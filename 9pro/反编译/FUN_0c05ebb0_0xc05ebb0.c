//  @ 0xc05ebb0  (thumb)

int FUN_0c05ebb0(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  
  if (param_1 < 0) {
    uVar2 = 0x2c5e143d;
  }
  else {
    uVar3 = unaff_r5 | unaff_r6 & *(byte *)(unaff_r7 + 7);
    uVar2 = *(undefined4 *)(iRam200b3a28 + 0x28);
    *(ushort *)(unaff_r7 + 0x10) = (ushort)*(byte *)(iRam200b3a28 + 0x24);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
    uVar1 = (undefined1)uVar3;
    *(undefined1 *)(unaff_r7 + 7) = uVar1;
    *(undefined1 *)(unaff_r7 + 0x12) = 7;
    func_0x0c4785a4(uVar3,unaff_r7 + 0x14,2);
    func_0x0c06b0e8(6,0x2c5e1476);
    uVar2 = *(undefined4 *)(iRam200b3a28 + 0x20);
    *(undefined1 *)(unaff_r7 + 9) = uVar1;
    *(undefined1 *)(unaff_r7 + 8) = unaff_r8;
    param_1 = func_0x0c03ae20(uVar2,unaff_r7 + 0xc,unaff_r7 + 8,2);
    if (-1 < param_1) {
      return param_1;
    }
    uVar2 = 0x2c5e14a9;
  }
  func_0x0c06b0e8(1,uVar2,param_1);
  return param_1;
}


