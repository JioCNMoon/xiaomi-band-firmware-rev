// FUN_0c4a8660 @ 0xc4a8660  (thumb)

void FUN_0c4a8660(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined2 auStack_88 [2];
  uint uStack_84;
  undefined2 uStack_7a;
  undefined4 auStack_78 [9];
  undefined2 auStack_54 [24];
  
  iVar4 = 0;
  uStack_7a = 0;
  uStack_84 = func_0x0c434c18();
  if (uStack_84 < 3) {
    iVar9 = 6;
  }
  else {
    iVar9 = 8;
  }
  iVar5 = 0x2c7aabec;
  if (uStack_84 >= 3) {
    iVar5 = 0x2c7aac04;
  }
  iVar1 = -(iVar9 * 2 + 7U & 0x38);
  puVar6 = auStack_54;
  do {
    func_0x0c434750(*(ushort *)(iVar4 * 4 + 0x2c7aac24) & 0xfff | 0x2000,&uStack_7a);
    iVar4 = iVar4 + 1;
    *puVar6 = uStack_7a;
    puVar6 = puVar6 + 1;
  } while (iVar4 != 0x15);
  iVar4 = 0;
  puVar7 = (ushort *)0x2c7aac24;
  do {
    iVar4 = iVar4 + 1;
    func_0x0c434ca0(*puVar7 & 0xfff | 0x2000,puVar7[1]);
    puVar7 = puVar7 + 2;
  } while (iVar4 != 0x15);
  iVar4 = 0;
  do {
    iVar8 = iVar4;
    func_0x0c434750(*(ushort *)(iVar5 + iVar8 * 4) & 0xfff | 0x2000,&uStack_7a);
    *(undefined2 *)((int)auStack_88 + iVar8 * 2 + iVar1) = uStack_7a;
    iVar4 = iVar8 + 1;
  } while (iVar9 != iVar8 + 1);
  iVar4 = 0;
  do {
    func_0x0c434ca0(*(ushort *)(iVar5 + iVar4 * 4) & 0xfff | 0x2000,
                    *(undefined2 *)(iVar5 + 2 + iVar4 * 4));
    bVar10 = iVar8 != iVar4;
    iVar4 = iVar4 + 1;
  } while (bVar10);
  iVar4 = 0;
  puVar2 = (undefined4 *)0x2c7aabc8;
  puVar3 = auStack_78;
  do {
    iVar4 = iVar4 + 1;
    *puVar3 = *(undefined4 *)*puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar4 != 9);
  FUN_0c4a4d60();
  iVar4 = 0;
  puVar6 = auStack_54;
  do {
    iVar9 = iVar4 * 4;
    iVar4 = iVar4 + 1;
    func_0x0c434ca0(*(ushort *)(iVar9 + 0x2c7aac24) & 0xfff | 0x2000,*puVar6);
    puVar6 = puVar6 + 1;
  } while (iVar4 != 0x15);
  iVar4 = 0;
  puVar2 = (undefined4 *)0x2c7aabc8;
  puVar3 = auStack_78;
  do {
    iVar4 = iVar4 + 1;
    *(undefined4 *)*puVar2 = *puVar3;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar4 != 9);
  iVar4 = 0;
  if (uStack_84 < 3) {
    do {
      func_0x0c434ca0(*(ushort *)(iVar4 * 4 + 0x2c7aabec) & 0xfff | 0x2000,
                      *(undefined2 *)((int)auStack_88 + iVar4 * 2 + iVar1));
      bVar10 = iVar8 != iVar4;
      iVar4 = iVar4 + 1;
    } while (bVar10);
  }
  else {
    do {
      func_0x0c434ca0(*(ushort *)(iVar4 * 4 + 0x2c7aac04) & 0xfff | 0x2000,
                      *(undefined2 *)((int)auStack_88 + iVar4 * 2 + iVar1));
      bVar10 = iVar8 != iVar4;
      iVar4 = iVar4 + 1;
    } while (bVar10);
  }
  return;
}


