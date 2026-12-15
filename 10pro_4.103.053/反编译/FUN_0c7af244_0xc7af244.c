// FUN_0c7af244 @ 0xc7af244  (thumb)

void FUN_0c7af244(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  
  if (param_1 == (ushort *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0xe) == 0) {
    return;
  }
  uVar6 = (uint)*param_1;
  if (param_1[1] != uVar6) {
    FUN_0c8a1664(*(undefined4 *)(param_1 + 8));
    uVar1 = FUN_0ca4803c();
    uVar6 = (uint)uVar1;
  }
  FUN_0c8a1664(*(undefined4 *)(param_1 + 10));
  uVar1 = FUN_0ca4803c();
  uVar5 = *(uint *)(param_1 + 4) / 10;
  if (uVar5 == (uVar6 * 1000 + (uint)uVar1 * 10) / 10) {
    func_0x0c596678(*(undefined4 *)(param_1 + 0xe),0x80,*(uint *)(param_1 + 4) * -0x33333333);
    iVar3 = 0x2cc9ac3c;
    iVar2 = *(int *)(param_1 + 0xe);
  }
  else {
    func_0x0c595f40();
    iVar3 = 0x2cc9ac10;
    iVar2 = *(int *)(param_1 + 0xe);
  }
  iVar8 = *(int *)(iVar2 + 0x38);
  if (iVar3 == 0) {
    if (iVar8 != 0) {
      func_0x0c597748(iVar8);
      *(undefined4 *)(iVar2 + 0x38) = 0;
    }
    return;
  }
  if (iVar8 == 0) {
    uVar7 = func_0x0c5965a8();
    *(undefined4 *)(iVar2 + 0x38) = uVar7;
    func_0x0c5964b8(uVar7,2);
    func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x38),0x10);
    func_0x0c597290(*(undefined4 *)(iVar2 + 0x38),9,0,0);
    iVar8 = *(int *)(iVar2 + 0x38);
  }
  func_0x0c5963e8(iVar8,iVar3);
  bVar4 = *(byte *)(iVar2 + 0x60);
  if ((bVar4 & 8) == 0) {
    uVar7 = 0xfffffffc;
  }
  else {
    uVar7 = 4;
  }
  if (*(int *)(iVar2 + 0x34) == 0) {
    iVar3 = *(int *)(iVar2 + 0x38);
    if (iVar3 == 0) {
      return;
    }
    if (*(char *)(iVar2 + 0x40) != '\x01') {
      uVar7 = 0;
      goto LAB_0c596300;
    }
  }
  else {
    if (*(char *)(iVar2 + 0x40) != '\x01') {
      func_0x0c596ca0(*(int *)(iVar2 + 0x34),3);
      func_0x0c597290(*(undefined4 *)(iVar2 + 0x34),9,0,0,uVar5,unaff_r4,unaff_r5);
      iVar3 = *(int *)(iVar2 + 0x38);
      if (iVar3 == 0) {
        return;
      }
      uVar7 = 0;
      goto LAB_0c596300;
    }
    func_0x0c596ca0();
    func_0x0c597290(*(undefined4 *)(iVar2 + 0x34),9,0,uVar7,uVar5,unaff_r4,unaff_r5);
    iVar3 = *(int *)(iVar2 + 0x38);
    if (iVar3 == 0) {
      return;
    }
    bVar4 = *(byte *)(iVar2 + 0x60);
  }
  if ((bVar4 & 0x18) == 0x18) {
    uVar7 = 0x708;
  }
  else {
    uVar7 = 0;
  }
LAB_0c596300:
  (*(code *)0x1c0733f5)(iVar3,uVar7);
  return;
}


