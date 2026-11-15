/* tms_cityConfig_update @ 0xc97197c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tms_cityConfig_update(undefined4 param_1,int param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined1 *unaff_r4;
  
  uVar1 = *_DAT_0c9719c0;
  *unaff_r4 = param_3;
  *(undefined4 *)(unaff_r4 + 1) = uVar1;
  unaff_r4[5] = param_4;
  if (param_2 == 2) {
    func_0x0c15d9c8();
    return;
  }
  if (param_2 != 3) {
    if (param_2 != 1) {
      return;
    }
    func_0x0c15d9c8();
    return;
  }
  func_0x0c15d9c8();
  return;
}

