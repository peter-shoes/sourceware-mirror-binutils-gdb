#define __t __attribute__((btf_type_tag("ttag")))
#define __d __attribute__((btf_decl_tag("dtag")))

/* Establish an un-tagged base type.  */
int base_int;

/* Apply type & decl tags to that base type.  */
int i_tt __t;
int i_dt __d;

/* Apply type & decl tags to a new type.  */
float f_tt __t;
float f_dt __d;

/* Apply type & decl tags to a struct.  */
typedef struct __t s_tt
  {
    int a;
    char b;
    long c;
  }s_tt_t;
s_tt_t s_tt_inst;

struct s_dt
  {
    int d;
    char e;
    long f;
  };
struct s_dt __d s_dt_inst;

/* Apply type & decl tags to a union.  */
union __t u_tt
  {
    int g;
    char h;
  };
union u_tt u_tt_inst;

union u_dt
  {
    int i;
    char j;
  };
union u_dt __d u_dt_inst;

/* Apply type & decl tags to an enum.  */
enum __t e_tt {K, L, M};
enum e_tt e_tt_inst;

enum e_dt {N, O, P};
enum e_dt __d e_dt_inst;

