// FUN_0c7af2d6 @ 0xc7af2d6  (thumb)

void FUN_0c7af2d6(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  
  *(undefined1 *)(iRam20112088 + 4) = param_3;
  puVar2 = (ushort *)func_0x0c597408();
  if ((puVar2 == (ushort *)0x0) || (*(int *)(puVar2 + 0xe) == 0)) {
    return;
  }
  uVar7 = (uint)*puVar2;
  if (puVar2[1] != uVar7) {
    FUN_0c8a1664(*(undefined4 *)(puVar2 + 8));
    uVar1 = FUN_0ca4803c();
    uVar7 = (uint)uVar1;
  }
  FUN_0c8a1664(*(undefined4 *)(puVar2 + 10));
  uVar1 = FUN_0ca4803c();
  uVar6 = *(uint *)(puVar2 + 4) / 10;
  if (uVar6 == (uVar7 * 1000 + (uint)uVar1 * 10) / 10) {
    func_0x0c596678(*(undefined4 *)(puVar2 + 0xe),0x80,*(uint *)(puVar2 + 4) * -0x33333333);
    iVar4 = 0x2cc9ac3c;
    iVar3 = *(int *)(puVar2 + 0xe);
  }
  else {
    func_0x0c595f40();
    iVar4 = 0x2cc9ac10;
    iVar3 = *(int *)(puVar2 + 0xe);
  }
  iVar9 = *(int *)(iVar3 + 0x38);
  if (iVar4 == 0) {
    if (iVar9 != 0) {
      func_0x0c597748(iVar9);
      *(undefined4 *)(iVar3 + 0x38) = 0;
    }
    return;
  }
  if (iVar9 == 0) {
    uVar8 = func_0x0c5965a8();
    *(undefined4 *)(iVar3 + 0x38) = uVar8;
    func_0x0c5964b8(uVar8,2);
    func_0x0c5964b8(*(undefined4 *)(iVar3 + 0x38),0x10);
    func_0x0c597290(*(undefined4 *)(iVar3 + 0x38),9,0,0);
    iVar9 = *(int *)(iVar3 + 0x38);
  }
  func_0x0c5963e8(iVar9,iVar4);
  bVar5 = *(byte *)(iVar3 + 0x60);
  if ((bVar5 & 8) == 0) {
    uVar8 = 0xfffffffc;
  }
  else {
    uVar8 = 4;
  }
  if (*(int *)(iVar3 + 0x34) == 0) {
    iVar4 = *(int *)(iVar3 + 0x38);
    if (iVar4 == 0) {
      return;
    }
    if (*(char *)(iVar3 + 0x40) != '\x01') {
      uVar8 = 0;
      goto LAB_0c596300;
    }
  }
  else {
    if (*(char *)(iVar3 + 0x40) != '\x01') {
      func_0x0c596ca0(*(int *)(iVar3 + 0x34),3);
      func_0x0c597290(*(undefined4 *)(iVar3 + 0x34),9,0,0,uVar6,unaff_r4,unaff_r5);
      iVar4 = *(int *)(iVar3 + 0x38);
      if (iVar4 == 0) {
        return;
      }
      uVar8 = 0;
      goto LAB_0c596300;
    }
    func_0x0c596ca0();
    func_0x0c597290(*(undefined4 *)(iVar3 + 0x34),9,0,uVar8,uVar6,unaff_r4,unaff_r5);
    iVar4 = *(int *)(iVar3 + 0x38);
    if (iVar4 == 0) {
      return;
    }
    bVar5 = *(byte *)(iVar3 + 0x60);
  }
  if ((bVar5 & 0x18) == 0x18) {
    uVar8 = 0x708;
  }
  else {
    uVar8 = 0;
  }
LAB_0c596300:
  (*(code *)0x1c0733f5)(iVar4,uVar8);
  return;
}


