//  @ 0xc0f512c  (thumb)

undefined4 FUN_0c0f512c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  
  func_0x0c06b0e8(6,0x2c648675,0x2c7439c5,0x2c64a0c9,param_1);
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfc);
  if (param_1 != 0) {
    func_0x0c068350(&uStack_118,0x100,0x2c77db45,0x2c647750,param_1);
    func_0x0c06b0e8(6,0x2c647760,0x2c7439c5,0x2c64a0c9,&uStack_118);
    iVar1 = func_0x0c434888(param_1);
    func_0x0c06b0e8(6,0x2c6486a2,0x2c7439c5,0x2c64a0c9,iVar1);
    if (iVar1 < 0x41) {
      func_0x0c4349c0(0x200bb470,0,0x40);
      iVar1 = 0x1f;
      while (iVar1 != -1) {
        bVar3 = *(byte *)(param_1 + iVar1);
        iVar5 = iVar1 >> 1;
        if (0x39 < bVar3) {
          bVar3 = bVar3 + 9;
        }
        uVar4 = (uint)*(byte *)(param_1 + -1 + iVar1);
        iVar1 = iVar1 + -2;
        if (0x39 < uVar4) {
          uVar4 = uVar4 + 9;
        }
        *(byte *)(iVar5 + 0x200bb470) = (byte)(uVar4 << 4) | bVar3 & 0xf;
      }
      func_0x0c06b008(0x2c6486e0,0x200bb470,0x10);
      iRam200a1434 = func_0x0c2fe30c(&uStack_118,3);
      func_0x0c06b0e8(6,0x2c6477c8,0x2c7439c5,0x2c64a0c9,iRam200a1434);
      if (-1 < iRam200a1434) {
        func_0x0c2fe1f4(iRam200a1434,extraout_r1,0,0,0);
        return 1;
      }
      uVar2 = 0x2c6477fb;
      iVar1 = iRam200a1434;
    }
    else {
      uVar2 = 0x2c6486bb;
    }
    func_0x0c06b0e8(6,uVar2,0x2c7439c5,0x2c64a0c9,iVar1);
  }
  return 0;
}


