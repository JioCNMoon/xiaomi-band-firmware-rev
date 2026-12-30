// FUN_0ca2cf98 @ 0xca2cf98  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca2cf98(int param_1,int param_2,int param_3)

{
  undefined1 unaff_r4;
  int unaff_r6;
  undefined2 unaff_r7;
  
  *(short *)(param_2 + 0x20) = (short)param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  if (param_1 != 0) {
    *(undefined1 *)(unaff_r6 + 9) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  return;
}


