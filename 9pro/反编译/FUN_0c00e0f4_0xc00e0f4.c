// FUN_0c00e0f4 @ 0xc00e0f4  (thumb)

void FUN_0c00e0f4(uint param_1,undefined4 param_2,undefined4 param_3,uint *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  uint unaff_r7;
  undefined4 *unaff_r8;
  uint unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  
  uVar1 = *param_4;
  if (unaff_r7 < uVar1) {
    uRam20082c62 = func_0x0c00e648((int)((ulonglong)uVar1 * (ulonglong)param_1),
                                   (int)((ulonglong)uVar1 * (ulonglong)param_1 >> 0x20));
  }
  else {
    uRam20082c62 = (undefined1)((param_1 * uVar1) / unaff_r9);
  }
  uRam20082c61 = 1;
  *unaff_r11 = 0;
  uRam20082c64 = 0;
  *unaff_r10 = 0;
  *unaff_r8 = param_6;
  FUN_0c009584();
  return;
}


