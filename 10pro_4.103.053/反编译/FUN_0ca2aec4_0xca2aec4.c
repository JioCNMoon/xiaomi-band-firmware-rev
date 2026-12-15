// FUN_0ca2aec4 @ 0xca2aec4  (thumb)

int FUN_0ca2aec4(int param_1,ushort *param_2,ushort *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStack_80 [32];
  uint uStack_60;
  int iStack_5c;
  
  if (2 < *param_2) {
    return -0x16;
  }
  uVar1 = param_2[1];
  if (uVar1 == 1) {
    uStack_60 = *(uint *)(param_1 + 8);
    iStack_5c = *(int *)(param_1 + 0xc);
  }
  else {
    if (uVar1 != 2) {
      if (uVar1 != 0) {
        return -0x16;
      }
      uVar5 = *(uint *)(param_2 + 4);
      iVar3 = *(int *)(param_2 + 6);
      goto LAB_0ca2af06;
    }
    iVar3 = FUN_0ca27830(param_1,auStack_80);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  uVar4 = *(uint *)(param_2 + 4);
  iVar3 = *(int *)(param_2 + 6);
  iVar2 = 0x7fffffff - iStack_5c;
  if ((int)((iVar2 - iVar3) - (uint)(~uStack_60 < uVar4)) < 0 !=
      (SBORROW4(iVar2,iVar3) != SBORROW4(iVar2 - iVar3,(uint)(~uStack_60 < uVar4)))) {
    return -0x4b;
  }
  uVar5 = uVar4 + uStack_60;
  iVar3 = iVar3 + iStack_5c + (uint)CARRY4(uVar4,uStack_60);
LAB_0ca2af06:
  if (iVar3 < 0) {
    return -0x16;
  }
  uVar4 = *(uint *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 10);
  if (iVar2 < (int)(uint)(uVar4 == 0)) {
    if (uVar4 == 0 && iVar2 == 0) {
      iVar6 = -1;
      iVar7 = 0x7fffffff;
    }
    else {
      iVar2 = iVar2 + iVar3 + (uint)CARRY4(uVar4,uVar5);
      if (iVar2 < 0) {
        return -0x16;
      }
      iVar6 = uVar5 - 1;
      iVar7 = iVar3 + -1 + (uint)(uVar5 != 0);
      iVar3 = iVar2;
      uVar5 = uVar4 + uVar5;
    }
  }
  else {
    iVar7 = iVar2 + -1 + (uint)(uVar4 != 0);
    iVar6 = 0x7fffffff - iVar3;
    bVar8 = ~uVar5 < uVar4 - 1;
    if ((int)((iVar6 - iVar7) - (uint)bVar8) < 0 !=
        (SBORROW4(iVar6,iVar7) != SBORROW4(iVar6 - iVar7,(uint)bVar8))) {
      return -0x4b;
    }
    iVar6 = uVar4 + uVar5 + -1;
    iVar7 = iVar2 + iVar3 + (uint)CARRY4(uVar4,uVar5) + -1 + (uint)(uVar4 + uVar5 != 0);
  }
  param_3[1] = 0;
  uVar1 = *param_2;
  *(int *)(param_3 + 6) = iVar3;
  *(int *)(param_3 + 8) = iVar6;
  *(uint *)(param_3 + 4) = uVar5;
  *param_3 = uVar1;
  *(int *)(param_3 + 10) = iVar7;
  return 0;
}


