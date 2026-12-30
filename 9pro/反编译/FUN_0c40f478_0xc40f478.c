// FUN_0c40f478 @ 0xc40f478  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c40f478(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r11;
  undefined1 in_pc;
  bool in_NG;
  bool in_CY;
  bool in_OV;
  undefined4 in_cr4;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_OV) {
    *param_4 = param_2;
    *(int *)((int)param_4 + 0xa9b) = unaff_r6;
    *(char *)(param_4 + 0x9c) = (char)unaff_r6;
    unaff_r6 = ((int)param_4 - 0x67bU >> 0x19) - (unaff_r11 + (uint)!in_CY);
  }
  if (in_NG != in_OV) {
    software_interrupt(0xe7d8);
  }
  if (in_CY) {
    coprocessor_loadlong(5,in_cr4,unaff_r6);
    coprocessor_loadlong(5,in_cr4,unaff_r6 + -0x154);
    *(int *)(param_1 + -0x537) = unaff_r11;
  }
  if (!in_OV) {
    *unaff_r5 = unaff_r4;
  }
  if (in_NG) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined1 *)(unaff_r8 + 0x8a0) = in_pc;
                    /* WARNING: Could not recover jumptable at 0x0c40f4a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


