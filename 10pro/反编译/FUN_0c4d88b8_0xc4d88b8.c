// FUN_0c4d88b8 @ 0xc4d88b8  (thumb)

void FUN_0c4d88b8(undefined4 param_1,int param_2,int param_3)

{
  undefined3 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  bool bVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined1 auStack_58 [64];
  
  bVar6 = *(byte *)(param_2 + 0xe);
  if (bVar6 == 0) {
    FUN_0c4d7f4c();
    return;
  }
  func_0x0c4c8980(auStack_58,0,0x40);
  if (0xdb < bVar6) {
    bVar6 = 0xdc;
  }
  FUN_0c12a8bc(auStack_58,0x40,0x2cb75ab0,bVar6);
  FUN_0c5129a0(param_1);
  iVar2 = func_0x0c4c7bb0();
  if ((iVar2 != 0) && (iVar2 = func_0x0c4c9518(auStack_58,iVar2), iVar2 == 0)) {
    return;
  }
  FUN_0c513514(param_1,auStack_58);
  bVar6 = *(byte *)(param_2 + 0xf);
  if (4 < bVar6) {
    bVar6 = 5;
  }
  lVar8 = FUN_0c4ba58c(2);
  if (lVar8 != 0) {
    uVar9 = FUN_0c4ba58c(2);
    uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
    bVar7 = 10 < (uint)uVar9;
    if (uVar5 == 0 && bVar7 <= uVar5) {
      uVar3 = FUN_0c4c3ef8(bVar6,uVar5 - !bVar7);
      goto LAB_0c4d8938;
    }
  }
  uVar3 = FUN_0c4c3ed0(bVar6);
LAB_0c4d8938:
  if (param_3 == 0xb) {
    FUN_0c513528(param_1,uVar3);
    iVar2 = FUN_0c5129bc(param_1);
    if (iVar2 != 0) {
      uVar1 = FUN_0c4c3cb0(bVar6);
      func_0x0c4c8a70(iVar2,uVar1,0);
    }
  }
  else if (param_3 == 0xd) {
    func_0x0c4c9520(auStack_58,0,0x40);
    uVar4 = FUN_0c125c38(0x2cbb8aa8);
    FUN_0c12a8bc(auStack_58,0x40,uVar4,uVar3);
    iVar2 = FUN_0c513548(param_1);
    if (iVar2 != 0) {
      uVar3 = func_0x0c4c7bb0();
      iVar2 = func_0x0c4c9518(uVar3,auStack_58);
      if (iVar2 != 0) {
        FUN_0c513528(param_1,auStack_58);
      }
    }
  }
  else {
    uVar3 = FUN_0c125c38(0x2cbb8abc);
    FUN_0c513528(param_1,uVar3);
  }
  return;
}


