// FUN_0c40f494 @ 0xc40f494  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c40f494(int param_1)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined1 in_pc;
  bool in_NG;
  bool in_CY;
  bool in_OV;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_CY) {
    *(undefined4 *)(param_1 + -0x537) = unaff_r11;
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


