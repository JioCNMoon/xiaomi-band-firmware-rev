// elasticInOut @ 0xc2249a8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void elasticInOut(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  ushort uStack_168;
  int iStack_164;
  
  func_0x0c4349c0(auStack_178,0,0x150);
  auStack_178[0] = 0x41d02;
  uStack_170 = 10;
  iVar2 = FUN_0c2e6b90();
  iVar5 = iRam200a4038;
  if (iVar2 == 2) {
    for (; iVar5 != 0; iVar5 = *(int *)(iRam200a4034 + iVar5 + 4)) {
      iVar2 = func_0x0c434c78(iVar5,0x2c69d4e3);
      if (iVar2 == 0) {
        FUN_0c1d7ece(0x200a4034,iVar5);
      }
      iVar2 = func_0x0c434c78(iVar5,0x2c69d4f6);
      if (iVar2 == 0) {
        FUN_0c1d7ece(0x200a4034,iVar5);
      }
      iVar2 = func_0x0c434c78(iVar5,0x2c69d507);
      if (iVar2 == 0) {
        FUN_0c1d7ece(0x200a4034,iVar5);
      }
      iVar2 = func_0x0c434c78(iVar5,0x2c69d519);
      if (iVar2 == 0) {
        FUN_0c1d7ece(0x200a4034,iVar5);
      }
      iVar2 = func_0x0c434c78(iVar5,0x2c69d52b);
      if (iVar2 == 0) {
        FUN_0c1d7ece(0x200a4034,iVar5);
      }
      iVar2 = func_0x0c434c78(iVar5,0x2c69d53f);
      if (iVar2 == 0) {
        FUN_0c1d7ece(0x200a4034,iVar5);
      }
      iVar2 = func_0x0c434c78(iVar5,_FUN_0c224b80);
      if (iVar2 == 0) {
        FUN_0c1d7ece(0x200a4034,iVar5);
      }
      iVar2 = func_0x0c434c78(iVar5,0x2c69d560);
      if (iVar2 == 0) {
        FUN_0c1d7ece(0x200a4034,iVar5);
      }
      iVar2 = func_0x0c434c78(iVar5,0x2c69d57b);
      if (iVar2 == 0) {
        FUN_0c1d7ece(0x200a4034,iVar5);
      }
    }
  }
  uStack_168 = FUN_0c1d7f7a(0x200a4034);
  iStack_164 = FUN_0c07112c((uint)uStack_168 << 4);
  if (iStack_164 == 0) {
    FUN_0c06b0e8(3,0x2c69ca09,0x2c69c996,0x2c69e235);
  }
  else {
    iVar2 = 0;
    for (iVar5 = iRam200a4038; iVar5 != 0; iVar5 = *(int *)(iRam200a4034 + iVar5 + 4)) {
      iVar3 = (**(code **)(iRam200a1de8 + 0xc))(iVar5);
      if (iVar3 == 0) {
        FUN_0c06b0e8(3,0x2c69d592,0x2c69c996,0x2c69e235,iVar5);
        goto LAB_0c2249f0;
      }
      *(undefined4 *)(iStack_164 + iVar2) = *(undefined4 *)(iVar3 + 8);
      iVar6 = iStack_164 + iVar2;
      uVar4 = (**(code **)(iVar3 + 0x1c))();
      *(undefined4 *)(iVar6 + 4) = uVar4;
      *(undefined1 *)(iStack_164 + iVar2 + 8) = 1;
      *(byte *)(iStack_164 + iVar2 + 9) = (byte)(((uint)*(byte *)(iVar5 + 0x80) << 0x1f) >> 0x1f);
      *(undefined1 *)(iStack_164 + iVar2 + 10) = 1;
      bVar1 = *(byte *)(iVar3 + 0x12);
      bVar7 = (bVar1 & 1) != 0;
      if (bVar7) {
        *(undefined1 *)(iStack_164 + iVar2 + 0xb) = 1;
      }
      if (!bVar7) {
        *(byte *)(iStack_164 + iVar2 + 0xb) = bVar1 & 1;
      }
      uVar4 = 0x2c6a7faa;
      if ((*(byte *)(iVar5 + 0x80) & 1) == 0) {
        uVar4 = 0x2c6a9baa;
      }
      FUN_0c06b0e8(6,0x2c69d5ab,0x2c69c996,0x2c69e235,iVar5,uVar4);
      iVar2 = iVar2 + 0x10;
    }
    FUN_0c44f53e(auStack_178);
  }
LAB_0c2249f0:
  if (iStack_164 != 0) {
    FUN_0c070790();
  }
  return;
}


