//  @ 0xc3fe554  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3fe554(undefined2 *param_1)

{
  *(char *)param_1 = (char)param_1;
  *param_1 = (short)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


