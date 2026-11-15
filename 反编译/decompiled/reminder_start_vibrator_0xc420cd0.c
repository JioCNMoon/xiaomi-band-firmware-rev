/* reminder_start_vibrator @ 0xc420cd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void reminder_start_vibrator(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  
  func_0x0c130d74(param_1,_DAT_0c420d20,_DAT_0c420d1c,_DAT_0c420d10);
  uVar1 = func_0x0c9b2aa8(_DAT_0c420d14);
  *unaff_r4 = uVar1;
  func_0x0c9b2e0c(uVar1,2);
  func_0x0c9b2cc4(*unaff_r4,30000);
  func_0x0c9b2d10(*unaff_r4,2);
  func_0x0c9b2d64(*unaff_r4,2);
  func_0x0c9b2e70(*unaff_r4,0xcc);
  return;
}

