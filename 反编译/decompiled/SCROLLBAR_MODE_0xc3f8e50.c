/* SCROLLBAR_MODE @ 0xc3f8e50 */

/* WARNING: Control flow encountered bad instruction data */

void SCROLLBAR_MODE(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int unaff_r4;
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(param_4 + 0xc) = param_1;
  *(int *)(unaff_r6 + 0xc) = unaff_r4;
  param_2[4] = unaff_r4;
  *(undefined4 *)(unaff_r4 + 0x10) = param_1;
  iVar1 = *(int *)(unaff_r6 + 0x3c);
  *(int *)(unaff_r5 + 0x10) = iVar1;
  *(undefined4 *)(unaff_r7 + 0x10) = param_1;
  param_2[5] = iVar1;
  *(undefined4 *)(param_4 + 0x14) = param_1;
  *(char *)(param_4 + 0x1c) = (char)iVar1;
  *param_2 = unaff_r6;
  *(int *)(param_3 + 0x18) = (int)*(short *)(unaff_r6 + unaff_r7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

