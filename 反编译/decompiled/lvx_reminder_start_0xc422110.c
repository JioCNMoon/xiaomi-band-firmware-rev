/* lvx_reminder_start @ 0xc422110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lvx_reminder_start(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0x40) = param_3;
  *(undefined4 *)(unaff_r4 + 0x44) = param_1;
  if (*_DAT_0c422128 != 0) {
    func_0x0c9b2c50();
    return;
  }
  return;
}

