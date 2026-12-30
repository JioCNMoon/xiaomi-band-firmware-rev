// FUN_0c3cd5fe @ 0xc3cd5fe  (thumb)

void FUN_0c3cd5fe(undefined4 param_1,int param_2,int param_3)

{
  undefined4 unaff_r6;
  int unaff_r7;
  uint unaff_r11;
  int in_r12;
  uint uVar1;
  uint in_lr;
  
  uVar1 = (param_2 >> 0x12) - in_r12;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r6;
  *(uint *)(unaff_r7 + 0xc) =
       ((param_3 +
        ((((in_lr | unaff_r11 >> 0x1b) - param_3) - (uint)(unaff_r11 * 0x20 < unaff_r11)) * 4 |
        unaff_r11 * 0x1f >> 0x1e) + (uint)CARRY4(unaff_r11 * 0x7c,unaff_r11)) * 8 |
       unaff_r11 * 0x7d >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(unaff_r11 * 1000,uVar1);
  FUN_0c141fe0(1,unaff_r7 + 0x10);
  LE_Set_Resolvable_Private_Address_Timeout();
  return;
}


