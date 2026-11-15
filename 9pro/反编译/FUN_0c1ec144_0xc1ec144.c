//  @ 0xc1ec144  (thumb)

undefined4 FUN_0c1ec144(void)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r7;
  undefined4 uVar3;
  int unaff_r11;
  
  iVar1 = support_dark_mode((uint)(*(int *)(unaff_r11 + 0x14) << 0xb) >> 0x15,
                            ((uint)*(ushort *)(unaff_r11 + 0x16) << 0x10) >> 0x15,
                            *(byte *)(unaff_r11 + 0x14) & 0x1f);
  if (iVar1 == 0) {
    func_0x0c1d97ec(3,0x2c6850b7,0x21a,0x2c689363);
    func_0x0c4744c8(unaff_r7 + 0x1c);
  }
  else {
    uVar3 = *(undefined4 *)(iVar1 + 8);
    func_0x0c1d7cfe(unaff_r7 + 0x1c,4);
    iVar2 = FUN_0c1dbd46(unaff_r7 + 0x1c,uVar3,*(undefined4 *)(iVar1 + 4));
    func_0x0c4744c8(unaff_r7 + 0x1c);
    if (iVar2 == 0) {
      *(undefined4 *)(unaff_r11 + 0x18) = uVar3;
      *(undefined4 *)(unaff_r11 + 0x24) = 0x7615600d;
      FUN_0c1e9be0(iVar1);
      func_0x0c1d8498(iVar1);
      unaff_r4 = 1;
    }
    else {
      FUN_0c1e8abc(uVar3);
      func_0x0c1d8498(iVar1);
      func_0x0c1d97ec(3,0x2c6850b7,0x226,0x2c689363);
    }
  }
  return unaff_r4;
}


