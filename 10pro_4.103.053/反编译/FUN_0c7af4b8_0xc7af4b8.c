// FUN_0c7af4b8 @ 0xc7af4b8  (thumb)

void FUN_0c7af4b8(void)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar8;
  undefined4 unaff_r6;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (*(char *)(iRam20112088 + 4) != '\0') {
    return;
  }
  puVar3 = (ushort *)func_0x0c597408();
  if (puVar3 == (ushort *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9abd4,0x2cc93848,0x2cde47c8);
    return;
  }
  uVar7 = *(uint *)(puVar3 + 4);
  uVar9 = (uint)((int)((ulonglong)uVar7 * 0x10624dd3 >> 0x20) << 10) >> 0x10;
  uVar10 = (uint)((int)((ulonglong)(uVar7 + uVar9 * -1000) * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  if (uVar7 < 1000) {
    puVar3[0] = 1;
    puVar3[1] = 0;
    puVar3[2] = 99;
    puVar3[3] = 1;
  }
  else {
    if (uVar7 < 5000) {
      uVar4 = (uint)((ulonglong)((uVar7 * 6) / 10 + 0x32) * 0x51eb851f >> 0x20);
      uVar7 = (uint)((ulonglong)((uVar7 * 0xe) / 10 + 0x32) * 0x51eb851f >> 0x20);
    }
    else {
      uVar4 = (uint)((ulonglong)((uVar7 * 7) / 10 + 0x32) * 0x51eb851f >> 0x20);
      uVar7 = (uint)((ulonglong)((uVar7 * 0xd) / 10 + 0x32) * 0x51eb851f >> 0x20);
    }
    puVar3[1] = (ushort)((uint)((int)((ulonglong)((uVar4 >> 5) * 100) * 0x10624dd3 >> 0x20) << 10)
                        >> 0x10);
    *puVar3 = (ushort)(((uVar7 >> 5) * 100) / 1000);
  }
  FUN_0c7af370(uVar9,puVar3);
  uVar7 = (uint)puVar3[3];
  uVar4 = (uint)puVar3[1];
  if (uVar10 < uVar7) {
    uVar10 = 0;
  }
  else {
    uVar10 = uVar10 - uVar7 & 0xffff;
  }
  if (uVar4 != *puVar3) {
    FUN_0c8a1688(*(undefined4 *)(puVar3 + 8),uVar4,(uint)*puVar3,1);
    FUN_0c8a18d4(*(undefined4 *)(puVar3 + 8),uVar9 - uVar4 & 0xffff);
    uVar7 = (uint)puVar3[3];
  }
  FUN_0c8a1688(*(undefined4 *)(puVar3 + 10),uVar7,puVar3[2],1);
  FUN_0c8a18d4(*(undefined4 *)(puVar3 + 10),uVar10);
  if (puVar3 == (ushort *)0x0) {
    return;
  }
  if (*(int *)(puVar3 + 0xe) == 0) {
    return;
  }
  uVar7 = (uint)*puVar3;
  if (puVar3[1] != uVar7) {
    FUN_0c8a1664(*(undefined4 *)(puVar3 + 8));
    uVar1 = FUN_0ca4803c();
    uVar7 = (uint)uVar1;
  }
  FUN_0c8a1664(*(undefined4 *)(puVar3 + 10));
  uVar1 = FUN_0ca4803c();
  uVar9 = *(uint *)(puVar3 + 4) / 10;
  if (uVar9 == (uVar7 * 1000 + (uint)uVar1 * 10) / 10) {
    func_0x0c596678(*(undefined4 *)(puVar3 + 0xe),0x80,*(uint *)(puVar3 + 4) * -0x33333333);
    iVar5 = 0x2cc9ac3c;
    iVar2 = *(int *)(puVar3 + 0xe);
  }
  else {
    func_0x0c595f40();
    iVar5 = 0x2cc9ac10;
    iVar2 = *(int *)(puVar3 + 0xe);
  }
  iVar11 = *(int *)(iVar2 + 0x38);
  if (iVar5 == 0) {
    if (iVar11 != 0) {
      func_0x0c597748(iVar11);
      *(undefined4 *)(iVar2 + 0x38) = 0;
    }
    return;
  }
  if (iVar11 == 0) {
    uVar8 = func_0x0c5965a8();
    *(undefined4 *)(iVar2 + 0x38) = uVar8;
    func_0x0c5964b8(uVar8,2);
    func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x38),0x10);
    func_0x0c597290(*(undefined4 *)(iVar2 + 0x38),9,0,0);
    iVar11 = *(int *)(iVar2 + 0x38);
  }
  func_0x0c5963e8(iVar11,iVar5);
  bVar6 = *(byte *)(iVar2 + 0x60);
  if ((bVar6 & 8) == 0) {
    uVar8 = 0xfffffffc;
  }
  else {
    uVar8 = 4;
  }
  if (*(int *)(iVar2 + 0x34) == 0) {
    iVar5 = *(int *)(iVar2 + 0x38);
    if (iVar5 == 0) {
      return;
    }
    if (*(char *)(iVar2 + 0x40) != '\x01') {
      uVar8 = 0;
      goto LAB_0c596300;
    }
  }
  else {
    if (*(char *)(iVar2 + 0x40) != '\x01') {
      func_0x0c596ca0(*(int *)(iVar2 + 0x34),3);
      func_0x0c597290(*(undefined4 *)(iVar2 + 0x34),9,0,0,uVar9,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                      in_lr);
      iVar5 = *(int *)(iVar2 + 0x38);
      if (iVar5 == 0) {
        return;
      }
      uVar8 = 0;
      goto LAB_0c596300;
    }
    func_0x0c596ca0();
    func_0x0c597290(*(undefined4 *)(iVar2 + 0x34),9,0,uVar8,uVar9,unaff_r4,unaff_r5,unaff_r6,
                    unaff_r7,in_lr);
    iVar5 = *(int *)(iVar2 + 0x38);
    if (iVar5 == 0) {
      return;
    }
    bVar6 = *(byte *)(iVar2 + 0x60);
  }
  if ((bVar6 & 0x18) == 0x18) {
    uVar8 = 0x708;
  }
  else {
    uVar8 = 0;
  }
LAB_0c596300:
  (*(code *)0x1c0733f5)(iVar5,uVar8);
  return;
}


