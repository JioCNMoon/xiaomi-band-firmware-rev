// FUN_0c0f512c @ 0xc0f512c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0f512c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  
  FUN_0c06b0e8(6,0x2c648675,0x2c7439c5,0x2c64a0c9,param_1);
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfc);
  if (param_1 != 0) {
    FUN_0c068350(&uStack_118,0x100,0x2c77db45,0x2c647750,param_1);
    FUN_0c06b0e8(6,0x2c647760,0x2c7439c5,0x2c64a0c9,&uStack_118);
    iVar1 = func_0x0c434888(param_1);
    FUN_0c06b0e8(6,0x2c6486a2,0x2c7439c5,0x2c64a0c9,iVar1);
    if (iVar1 < 0x41) {
      func_0x0c4349c0(_FUN_0c0f5244,0,0x40);
      iVar1 = _FUN_0c0f5244;
      iVar3 = 0x1f;
      while (iVar3 != -1) {
        bVar4 = *(byte *)(param_1 + iVar3);
        iVar6 = iVar3 >> 1;
        if (0x39 < bVar4) {
          bVar4 = bVar4 + 9;
        }
        uVar5 = (uint)*(byte *)(param_1 + -1 + iVar3);
        iVar3 = iVar3 + -2;
        if (0x39 < uVar5) {
          uVar5 = uVar5 + 9;
        }
        *(byte *)(iVar1 + iVar6) = (byte)(uVar5 << 4) | bVar4 & 0xf;
      }
      local_port(0x2c6486e0,_FUN_0c0f5244,0x10);
      iRam200a1434 = clearExcept(&uStack_118,3);
      FUN_0c06b0e8(6,0x2c6477c8,0x2c7439c5,0x2c64a0c9,iRam200a1434);
      if (-1 < iRam200a1434) {
        FUN_0c2fe1f4(iRam200a1434,extraout_r1,0,0,0);
        return 1;
      }
      uVar2 = 0x2c6477fb;
      iVar1 = iRam200a1434;
    }
    else {
      uVar2 = 0x2c6486bb;
    }
    FUN_0c06b0e8(6,uVar2,0x2c7439c5,0x2c64a0c9,iVar1);
  }
  return 0;
}


