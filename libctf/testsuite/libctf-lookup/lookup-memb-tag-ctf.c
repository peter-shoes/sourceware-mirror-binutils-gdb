#define __d __attribute__((btf_decl_tag("dtag")))

/* Apply decl tags to specific members of a struct, union, and enum.  */
struct s_m_dt
  {
    int q;
    long r;
    float s __d;
  };
struct s_m_dt s_m_dt_inst;

// union u_m_dt
//   {
//     int t;
//     char __d u;
//   };
// union u_m_dt u_m_dt_inst;

// enum e_m_dt {V __d, W, X};
// enum e_m_dt e_m_dt_inst;

// /* Apply type & decl tags to a function.  */
// static int
// test_func (int __d arg1, int arg2)
// {
//   return arg1 + arg2;
// }

// void
// main ()
// {
//   int func_return = test_func (1, 2);
// }