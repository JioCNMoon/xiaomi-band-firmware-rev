/* JsElement @ 0xc004368 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void JsElement(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  
  uVar1 = _DAT_0c004388 & unaff_r5 << 0xd;
  unaff_r4[1] = unaff_r4[1] & 0xfe000fff | (unaff_r6 & 0x1fff) << 0xc | 1;
  *unaff_r4 = param_2 | uVar1 | 0x100;
  return;
}

