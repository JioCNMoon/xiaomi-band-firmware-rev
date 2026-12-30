// FUN_0c3d02c0 @ 0xc3d02c0  (thumb)

void FUN_0c3d02c0(int param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 uVar9;
  
  uVar7 = *(uint *)(param_2 + 8);
  FUN_0c130d20(7,0x2cb7e098,0x2cb7e068,uVar7);
  if (*(char *)(param_1 + 0x25) == '\0') {
    uVar9 = FUN_0c131664();
    *(undefined8 *)(param_1 + 0x30) = uVar9;
    *(uint *)(param_1 + 0x28) = uVar7;
    *(uint *)(param_1 + 0x2c) = uVar7;
    *(undefined1 *)(param_1 + 0x25) = 1;
    FUN_0c130d20(6,0x2cb7e12c,0x2cb7e068,uVar7);
    return;
  }
  if (*(uint *)(param_1 + 0x2c) == uVar7) {
    return;
  }
  lVar8 = FUN_0c131664(0);
  iVar3 = (int)((ulonglong)lVar8 >> 0x20);
  uVar2 = (uint)lVar8;
  uVar6 = *(uint *)(param_1 + 0x28);
  uVar5 = *(uint *)(param_1 + 0x30);
  if (uVar6 <= uVar7) {
    iVar4 = *(int *)(param_1 + 0x34);
    if (((int)((iVar3 - iVar4) - (uint)(uVar2 < uVar5)) < 0 ==
         (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar2 < uVar5)))) &&
       (lVar1 = lVar8 - CONCAT44(iVar4,uVar5),
       (int)((ulonglong)lVar1 >> 0x20) < (int)(uint)((uint)lVar1 < 0x3d))) goto LAB_0c3d031e;
  }
  FUN_0c130d20(3,0x2cb7e0ac,0x2cb7e068,uVar6,*(undefined4 *)(param_1 + 0x2c),uVar7,uVar5,uVar2);
  uVar6 = *(uint *)(param_1 + 0x2c);
  *(uint *)(param_1 + 0x28) = uVar6;
LAB_0c3d031e:
  *(uint *)(param_1 + 0x2c) = uVar7;
  *(longlong *)(param_1 + 0x30) = lVar8;
  FUN_0c130d20(7,0x2cb7e0dc,0x2cb7e068,uVar6,uVar7);
  if (0x13 < (uint)(*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28))) {
    FUN_0c130d20(6,0x2cb7e110,0x2cb7e068,*(int *)(param_1 + 0x28),*(int *)(param_1 + 0x2c));
    FUN_0c3cfea0(param_1);
  }
  return;
}


