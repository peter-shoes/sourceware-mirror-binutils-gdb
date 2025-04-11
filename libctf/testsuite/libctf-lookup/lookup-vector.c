// int foo __attribute__((vector_size (16))) __attribute__((used));
// int foo[4]
typedef double __v2df __attribute__((vector_size (16)));
__v2df foo;
// _Float32 bar __attribute__((used));
//typedef int V __attribute__((vector_size (64)));
//V jing __attribute__((used));
