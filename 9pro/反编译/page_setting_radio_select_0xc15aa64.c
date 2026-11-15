// page_setting_radio_select @ 0xc15aa64  (thumb)

void page_setting_radio_select(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  uint unaff_r5;
  undefined4 *puVar2;
  int unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  while (uVar1 = *(undefined4 *)(unaff_r7 + 0x84), !(bool)in_ZR && in_NG == in_OV) {
    unaff_r9 = unaff_r9 + 1;
    *(undefined4 *)(unaff_r7 + 0x84) = uVar1;
    param_1 = FUN_0c14c0d0();
    in_OV = SBORROW4(unaff_r5,unaff_r9);
    in_NG = (int)(unaff_r5 - unaff_r9) < 0;
    in_ZR = unaff_r5 == unaff_r9;
  }
  puVar2 = (undefined4 *)(unaff_r4 + ~unaff_r5 * 8);
  *puVar2 = unaff_r8;
  puVar2[1] = uVar1;
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((uint)*(byte *)(unaff_r10 + 4) * 4 + 0x2c662160))
            (param_1,uVar1,(uint)*(byte *)(unaff_r10 + 4));
  return;
}


