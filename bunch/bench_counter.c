#include <push_swap.h>

static void print_swap_counts(t_bench *bench)
{
    print_str("[bench] sa: ");
    print_number(bench->sa);
    print_char('\n');
    print_str("[bench] sb: ");
    print_number(bench->sb);
    print_char('\n');
    print_str("[bench] ss: ");
    print_number(bench->ss);
    print_char('\n');
}

static void print_push_counts(t_bench *bench)
{
    print_str("[bench] pa: ");
    print_number(bench->pa);
    print_char('\n');
    print_str("[bench] pb: ");
    print_number(bench->pb);
    print_char('\n');
}
static void print_rotate_counts(t_bench *bench)
{
    print_str("[bench] ra: ");
    print_number(bench->ra);
    print_char('\n');
    print_str("[bench] rb: ");
    print_number(bench->rb);
    print_char('\n');
    print_str("[bench] rr: ");
    print_number(bench->rr);
    print_char('\n');
    print_str("[bench] rra: ");
    print_number(bench->rra);
    print_char('\n');
    print_str("[bench] rrb: ");
    print_number(bench->rrb);
    print_char('\n');
    print_str("[bench] rrr: ");
    print_number(bench->rrr);
    print_char('\n');
}

void print_bench_counts(t_bench *bench)
{
    print_swap_counts(bench);
    print_push_counts(bench);
    print_rotate_counts(bench);
}
