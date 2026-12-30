// FUN_0ca347b4 @ 0xca347b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca347b4(undefined2 param_1,int param_2,int param_3)

{
  undefined2 unaff_r4;
  int unaff_r6;
  
  *(undefined2 *)(param_3 + unaff_r6) = param_1;
  *(undefined2 *)(param_3 + unaff_r6) = unaff_r4;
  *(undefined2 *)((uint)*(byte *)(param_2 + 0x1e) + unaff_r6) = param_1;
  *(undefined2 *)((uint)*(byte *)(param_2 + 0x1e) + unaff_r6) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


