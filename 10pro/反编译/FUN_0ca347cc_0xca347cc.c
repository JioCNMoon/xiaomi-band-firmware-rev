// FUN_0ca347cc @ 0xca347cc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca347cc(undefined4 param_1,int param_2)

{
  undefined2 unaff_r4;
  int unaff_r6;
  
  *(undefined2 *)((uint)*(byte *)(param_2 + 0x1e) + unaff_r6) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


