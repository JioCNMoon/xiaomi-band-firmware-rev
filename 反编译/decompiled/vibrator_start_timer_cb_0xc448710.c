/* vibrator_start_timer_cb @ 0xc448710 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vibrator_start_timer_cb
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  *(char *)(unaff_r7 + 0xf) = (char)unaff_r7;
  *(undefined4 *)(unaff_r7 + 0x38) = param_3;
  uVar1 = _DAT_0c448750;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x34) = param_2;
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  *(undefined2 *)(unaff_r7 + 0x4c) = param_4;
  func_0x0c4c7d34(unaff_r7 + 8);
  func_0x0c4c8444(*unaff_r6,uRam0c448754);
  return;
}

