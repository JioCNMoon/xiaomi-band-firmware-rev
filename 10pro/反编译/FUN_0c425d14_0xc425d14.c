// FUN_0c425d14 @ 0xc425d14  (thumb)

int FUN_0c425d14(void)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *unaff_r7;
  
  iVar3 = func_0x0c4c8df0();
  unaff_r7[6] = 0;
  unaff_r7[7] = 0;
  unaff_r7[8] = 0;
  uVar4 = func_0x0c4c7a40(iVar3 * 0x24);
  unaff_r7[7] = uVar4;
  puVar5 = (undefined4 *)func_0x0c4c9050();
  while (puVar5 != (undefined4 *)0x0) {
    uVar1 = *(ushort *)(unaff_r7 + 6);
    iVar3 = unaff_r7[7];
    *(undefined4 *)(iVar3 + (uint)uVar1 * 0x24) = *puVar5;
    iVar3 = iVar3 + (uint)uVar1 * 0x24;
    *(undefined4 *)(iVar3 + 4) = puVar5[1];
    sVar2 = *(short *)(unaff_r7 + 6);
    *(undefined4 *)(iVar3 + 8) = puVar5[2];
    *(undefined4 *)(iVar3 + 0xc) = puVar5[3];
    uVar4 = puVar5[4];
    *(short *)(unaff_r7 + 6) = sVar2 + 1;
    *(undefined4 *)(iVar3 + 0x10) = uVar4;
    *(undefined1 *)(iVar3 + 0x14) = *(undefined1 *)(puVar5 + 5);
    *(undefined4 *)(iVar3 + 0x18) = puVar5[6];
    *(undefined1 *)(iVar3 + 0x1c) = *(undefined1 *)(puVar5 + 7);
    *(undefined1 *)(iVar3 + 0x1d) = *(undefined1 *)((int)puVar5 + 0x1d);
    *(undefined4 *)(iVar3 + 0x20) = puVar5[8];
    puVar5 = (undefined4 *)func_0x0c4c8810();
  }
  iVar3 = func_0x0c4c7a40(0x19000);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb934a0,0x2cb9406c,0x2cd1dbd8);
  }
  else {
    FUN_0c70f540();
    unaff_r7[9] = *unaff_r7;
    unaff_r7[10] = unaff_r7[1];
    unaff_r7[0xb] = unaff_r7[2];
    unaff_r7[0xc] = unaff_r7[3];
    unaff_r7[0xd] = unaff_r7[4];
    iVar6 = FUN_0c70fc74(unaff_r7 + 9,0x2cd934bc,unaff_r7 + 6);
    if (iVar6 != 0) {
      iVar8 = unaff_r7[0xc];
      iVar7 = FUN_0c9fe7ac(0x2cb934e0,0x2cb934d8,iVar3,iVar8);
      if (iVar8 != iVar7) {
        FUN_0c130d20(3,0x2cb93500,0x2cb9406c,0x2cd1dbd8);
        return 0;
      }
      func_0x0c4c7aa8(iVar3);
      if (unaff_r7[7] != 0) {
        func_0x0c4c7aa8();
        return iVar6;
      }
      return iVar6;
    }
    FUN_0c130d20(3,0x2cb934bc,0x2cb9406c,0x2cd1dbd8);
    func_0x0c4c7aa8(iVar3);
  }
  if (unaff_r7[7] != 0) {
    func_0x0c4c7aa8();
  }
  return 0;
}


