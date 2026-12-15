// FUN_0ca641a4 @ 0xca641a4  (thumb)

void FUN_0ca641a4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined1 auStack_118 [256];
  undefined4 uStack_18;
  
  uVar5 = 0;
  bVar10 = (bool)isCurrentModePrivileged();
  if (bVar10) {
    uVar5 = getCurrentExceptionNumber();
    uVar5 = uVar5 & 0x1f;
  }
  uStack_18 = param_4;
  if (uVar5 == 0) {
    if (iRam200b8060 == param_2) goto LAB_0ca6420a;
LAB_0ca641ba:
    if (*(uint **)(param_2 + 0xcc) == (uint *)0x0) {
      uVar5 = getProcessStackPointer();
    }
    else {
      uVar5 = **(uint **)(param_2 + 0xcc);
    }
    if ((*(uint *)(param_2 + 0x78) < uVar5) &&
       (uVar3 = *(uint *)(param_2 + 0x78) + *(int *)(param_2 + 0x70), uVar5 < uVar3))
    goto FUN_0ca64110;
    iVar1 = FUN_0c9e79a0(param_2);
    iVar9 = *(int *)(param_2 + 0x78);
    iVar2 = *(int *)(param_2 + 0x70);
    uVar3 = iVar9 + iVar2;
    uVar5 = uVar3 - iVar1;
    if (uVar5 != 0) goto FUN_0ca64110;
  }
  else {
    if (iRam200b9284 != param_2) goto LAB_0ca641ba;
LAB_0ca6420a:
    iVar2 = *(int *)(param_2 + 0x70);
    iVar9 = *(int *)(param_2 + 0x78);
  }
  uVar5 = *(uint *)(param_2 + 0x74);
  uVar3 = iVar9 + iVar2;
FUN_0ca64110:
  FUN_0ca63b1c(param_1,uVar5 & 0xffffffc0,(uVar3 + 0x3f) - (uVar5 & 0xffffffc0) & 0xffffffc0);
  uVar3 = *(uint *)(param_1 + 0x18);
  uVar6 = uVar3 + 0x3ff;
  uVar8 = *(int *)(param_1 + 0x1c) + (uint)(0xfffffc00 < uVar3);
  uVar5 = uVar8 & 0x80000000;
  uVar4 = uVar6 & 0x3ff;
  if ((int)uVar5 < 0) {
    uVar5 = ~(~((uVar4 - 1) * 0x400000) >> 0x16);
    uVar4 = uVar5 + 1;
    uVar5 = -(uint)(uVar5 != 0xffffffff);
  }
  uVar7 = (uVar6 - uVar4) - uVar3;
  iVar2 = (((uVar8 - uVar5) - (uint)(uVar6 < uVar4)) - *(int *)(param_1 + 0x1c)) -
          (uint)(uVar6 - uVar4 < uVar3);
  func_0x0cbbb510(auStack_118,0,0x100);
  if ((int)(uint)(uVar7 == 0) <= iVar2) {
    do {
      uVar5 = uVar7;
      if ((int)(uint)(uVar7 < 0x101) <= iVar2) {
        uVar5 = 0x100;
      }
      uVar5 = FUN_0ca63b1c(param_1,auStack_118,uVar5);
      if ((int)uVar5 >> 0x1f < (int)(uint)(uVar5 == 0)) {
        return;
      }
      bVar10 = uVar7 < uVar5;
      uVar7 = uVar7 - uVar5;
      iVar2 = (iVar2 - ((int)uVar5 >> 0x1f)) - (uint)bVar10;
    } while ((int)(uint)(uVar7 == 0) <= iVar2);
  }
  return;
}


