/* get_algo_id @ 0xc1abdf2 */

/* WARNING: Control flow encountered bad instruction data */

void get_algo_id(undefined4 param_1)

{
  undefined4 in_pc;
  
  VectorTableLookup(param_1,in_pc,4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

