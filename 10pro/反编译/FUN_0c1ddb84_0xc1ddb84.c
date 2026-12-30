// FUN_0c1ddb84 @ 0xc1ddb84  (thumb)

undefined4 FUN_0c1ddb84(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 *unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r8;
  *(uint *)(unaff_r7 + 0x14) =
       param_3 >> 8 & 0xff00 | param_3 >> 0x18 | param_3 << 0x18 | (param_3 & 0xff00) << 8;
  FUN_0c21a158();
  iVar2 = unaff_r11[0xf];
  iVar1 = iVar2 + 1;
  if ((int)unaff_r11[0x10] < iVar1) {
    iVar1 = FUN_0c1d05bc(*unaff_r11,unaff_r11 + 0xe,4,unaff_r11 + 0x10);
    if (iVar1 != 0) {
      *(byte *)(*(int *)(unaff_r7 + 0xc) + 5) = *(byte *)(*(int *)(unaff_r7 + 0xc) + 5) & 0xbf;
      return 0xffffffff;
    }
    iVar2 = unaff_r11[0xf];
    iVar1 = iVar2 + 1;
  }
  unaff_r11[0xf] = iVar1;
  *(undefined4 *)(unaff_r11[0xe] + iVar2 * 4) = *(undefined4 *)(unaff_r4 + 8);
  *(byte *)(*(int *)(unaff_r7 + 0xc) + 5) = *(byte *)(*(int *)(unaff_r7 + 0xc) + 5) & 0xbf;
  return 0;
}


