// FUN_0c169640 @ 0xc169640  (FUN_0c3a2658)

void FUN_0c169640(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined2 auStack_88 [2];
  uint uStack_84;
  undefined2 uStack_7a;
  undefined4 auStack_78 [9];
  undefined2 auStack_54 [24];
  
  uVar3 = func_0x0c4c7eb0();
  if (5 < uVar3) {
    func_0x0c16863c();
    FUN_0c1684e8();
  }
  FUN_0c1695c8();
  iVar5 = 0;
  uStack_7a = 0;
  uStack_84 = func_0x0c4c7eb0();
  if (uStack_84 < 3) {
    iVar10 = 6;
  }
  else {
    iVar10 = 8;
  }
  iVar6 = 0x2ccda1c4;
  if (uStack_84 < 3) {
    iVar6 = 0x2ccda1e4;
  }
  iVar1 = -(iVar10 * 2 + 7U & 0x38);
  puVar7 = auStack_54;
  do {
    func_0x0c4c9010(*(ushort *)(iVar5 * 4 + 0x2ccda1fc) & 0xfff | 0x2000,&uStack_7a);
    iVar5 = iVar5 + 1;
    *puVar7 = uStack_7a;
    puVar7 = puVar7 + 1;
  } while (iVar5 != 0x16);
  iVar5 = 0;
  puVar8 = (ushort *)0x2ccda1fc;
  do {
    iVar5 = iVar5 + 1;
    func_0x0c4c8878(*puVar8 & 0xfff | 0x2000,puVar8[1]);
    puVar8 = puVar8 + 2;
  } while (iVar5 != 0x16);
  iVar5 = 0;
  do {
    iVar9 = iVar5;
    func_0x0c4c9010(*(ushort *)(iVar6 + iVar9 * 4) & 0xfff | 0x2000,&uStack_7a);
    *(undefined2 *)((int)auStack_88 + iVar9 * 2 + iVar1) = uStack_7a;
    iVar5 = iVar9 + 1;
  } while (iVar10 != iVar9 + 1);
  iVar5 = 0;
  do {
    func_0x0c4c8878(*(ushort *)(iVar6 + iVar5 * 4) & 0xfff | 0x2000,
                    *(undefined2 *)(iVar6 + 2 + iVar5 * 4));
    bVar11 = iVar9 != iVar5;
    iVar5 = iVar5 + 1;
  } while (bVar11);
  iVar5 = 0;
  puVar2 = (undefined4 *)0x2ccda1a0;
  puVar4 = auStack_78;
  do {
    iVar5 = iVar5 + 1;
    *puVar4 = *(undefined4 *)*puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar5 != 9);
  func_0x0c168c0c();
  iVar5 = 0;
  puVar7 = auStack_54;
  do {
    iVar10 = iVar5 * 4;
    iVar5 = iVar5 + 1;
    func_0x0c4c8878(*(ushort *)(iVar10 + 0x2ccda1fc) & 0xfff | 0x2000,*puVar7);
    puVar7 = puVar7 + 1;
  } while (iVar5 != 0x16);
  iVar5 = 0;
  puVar2 = (undefined4 *)0x2ccda1a0;
  puVar4 = auStack_78;
  do {
    iVar5 = iVar5 + 1;
    *(undefined4 *)*puVar2 = *puVar4;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar5 != 9);
  iVar5 = 0;
  if (uStack_84 < 3) {
    do {
      func_0x0c4c8878(*(ushort *)(iVar5 * 4 + 0x2ccda1e4) & 0xfff | 0x2000,
                      *(undefined2 *)((int)auStack_88 + iVar5 * 2 + iVar1));
      bVar11 = iVar9 != iVar5;
      iVar5 = iVar5 + 1;
    } while (bVar11);
  }
  else {
    do {
      func_0x0c4c8878(*(ushort *)(iVar5 * 4 + 0x2ccda1c4) & 0xfff | 0x2000,
                      *(undefined2 *)((int)auStack_88 + iVar5 * 2 + iVar1));
      bVar11 = iVar9 != iVar5;
      iVar5 = iVar5 + 1;
    } while (bVar11);
  }
  return;
}


