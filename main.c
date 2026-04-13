#include <cstr/split.h>
#include <stdio.h>
#include <string.h>
#include <assert.h>

#ifdef _WIN32
#include <malloc.h>
#else
#include <alloca.h>
#endif

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(
            stderr,
            "Error: invalid argc (argc=%d)!\n"
            "Usage: <this prog> <input string>\n",
            argc
        );
        return -1;
    }

    char *line_p = "        .fh_kvdatoff    = ALIGN_OFFSET(sizeof(KvFileHeader) + _this->kvcnt * sizeof(KvFileEntry), _this->mem_arena.mem_align),";//argv[1];
    uint_t line_len = (uint_t)strlen(line_p);
    printf("Input string:\n%s\n", line_p);

    //uint_t tokc = count_str_token_singdelim(line_p, line_len, ' ');
    //int ret = split_str_singdelim(line_p, line_len, ' ', tokc, tok_arr_p);
    char *delims = "\n";
    uint_t tokc = count_str_token_multidelim(line_p, line_len, delims);
    str_slice_t *tok_arr_p = (str_slice_t*)alloca(tokc * sizeof(str_slice_t));
    int ret = split_str_multidelim(line_p, line_len, delims, tokc, tok_arr_p);
    assert(ret >= 0);


    puts("Output tokens: ");
    for (uint_t i = 0; i < tokc; ++i) {
        if (!tok_arr_p[i].len) continue;
        printf("tok%.4u: \"%.*s\"\n", i, (int)tok_arr_p[i].len, line_p + tok_arr_p[i].off);
    }
    putchar('\n');

    return 0;
}