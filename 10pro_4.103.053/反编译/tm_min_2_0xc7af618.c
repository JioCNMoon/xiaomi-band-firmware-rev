// tm_min_2 @ 0xc7af618  (thumb)

void tm_min_2(void)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  undefined4 unaff_r4;
  uint uVar9;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar10;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  *(undefined1 *)(iRam20112088 + 4) = 0;
  puVar4 = (ushort *)func_0x0c597408();
  if (puVar4 == (ushort *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9abd4,0x2cc93848,0x2cde47b4);
    return;
  }
  if (puVar4[1] == *puVar4) {
    return;
  }
  FUN_0c8a1664(*(undefined4 *)(puVar4 + 8));
  uVar2 = FUN_0ca4803c();
  uVar5 = FUN_0c7af370(uVar2,puVar4);
  FUN_0c8a1664(*(undefined4 *)(puVar4 + 10));
  uVar2 = FUN_0ca4803c();
  *(undefined2 *)(iRam20112088 + 2) = uVar2;
  FUN_0c8a1688(*(undefined4 *)(puVar4 + 10),puVar4[3],puVar4[2],1);
  FUN_0c8a18d4(*(undefined4 *)(puVar4 + 10),uVar5);
  if (puVar4 == (ushort *)0x0) {
    return;
  }
  if (*(int *)(puVar4 + 0xe) == 0) {
    return;
  }
  uVar9 = (uint)*puVar4;
  if (puVar4[1] != uVar9) {
    FUN_0c8a1664(*(undefined4 *)(puVar4 + 8));
    uVar1 = FUN_0ca4803c();
    uVar9 = (uint)uVar1;
  }
  FUN_0c8a1664(*(undefined4 *)(puVar4 + 10));
  uVar1 = FUN_0ca4803c();
  uVar8 = *(uint *)(puVar4 + 4) / 10;
  if (uVar8 == (uVar9 * 1000 + (uint)uVar1 * 10) / 10) {
    func_0x0c596678(*(undefined4 *)(puVar4 + 0xe),0x80,*(uint *)(puVar4 + 4) * -0x33333333);
    iVar6 = 0x2cc9ac3c;
    iVar3 = *(int *)(puVar4 + 0xe);
  }
  else {
    func_0x0c595f40();
    iVar6 = 0x2cc9ac10;
    iVar3 = *(int *)(puVar4 + 0xe);
  }
  iVar10 = *(int *)(iVar3 + 0x38);
  if (iVar6 == 0) {
    if (iVar10 != 0) {
      func_0x0c597748(iVar10);
      *(undefined4 *)(iVar3 + 0x38) = 0;
    }
    return;
  }
  if (iVar10 == 0) {
    uVar5 = func_0x0c5965a8();
    *(undefined4 *)(iVar3 + 0x38) = uVar5;
    func_0x0c5964b8(uVar5,2);
    func_0x0c5964b8(*(undefined4 *)(iVar3 + 0x38),0x10);
    func_0x0c597290(*(undefined4 *)(iVar3 + 0x38),9,0,0);
    iVar10 = *(int *)(iVar3 + 0x38);
  }
  func_0x0c5963e8(iVar10,iVar6);
  bVar7 = *(byte *)(iVar3 + 0x60);
  if ((bVar7 & 8) == 0) {
    uVar5 = 0xfffffffc;
  }
  else {
    uVar5 = 4;
  }
  if (*(int *)(iVar3 + 0x34) == 0) {
    iVar6 = *(int *)(iVar3 + 0x38);
    if (iVar6 == 0) {
      return;
    }
    if (*(char *)(iVar3 + 0x40) != '\x01') {
      uVar5 = 0;
      goto LAB_0c596300;
    }
  }
  else {
    if (*(char *)(iVar3 + 0x40) != '\x01') {
      func_0x0c596ca0(*(int *)(iVar3 + 0x34),3);
      func_0x0c597290(*(undefined4 *)(iVar3 + 0x34),9,0,0,uVar8,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                      in_lr);
      iVar6 = *(int *)(iVar3 + 0x38);
      if (iVar6 == 0) {
        return;
      }
      uVar5 = 0;
      goto LAB_0c596300;
    }
    func_0x0c596ca0();
    func_0x0c597290(*(undefined4 *)(iVar3 + 0x34),9,0,uVar5,uVar8,unaff_r4,unaff_r5,unaff_r6,
                    unaff_r7,in_lr);
    iVar6 = *(int *)(iVar3 + 0x38);
    if (iVar6 == 0) {
      return;
    }
    bVar7 = *(byte *)(iVar3 + 0x60);
  }
  if ((bVar7 & 0x18) == 0x18) {
    uVar5 = 0x708;
  }
  else {
    uVar5 = 0;
  }
LAB_0c596300:
  (*(code *)0x1c0733f5)(iVar6,uVar5);
  return;
}


