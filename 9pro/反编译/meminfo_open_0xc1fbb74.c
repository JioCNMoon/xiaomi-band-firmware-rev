// meminfo_open @ 0xc1fbb74  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void meminfo_open(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 unaff_r4;
  
  *(undefined2 *)(param_3 + 0xc) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


