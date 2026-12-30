// FUN_0c23c75c @ 0xc23c75c  (thumb)

undefined4 FUN_0c23c75c(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar4 = *param_1;
  iVar5 = *param_2;
  iVar6 = *(int *)(iVar5 + 0xc);
  if (*(int *)(iVar4 + 0xc) == 0) {
    if ((iVar6 != 0) && (iVar6 = func_0x0c4c85b0(iVar6), iVar6 != 0)) {
      return 1;
    }
  }
  else {
    uVar1 = func_0x0c4c85b0();
    if (iVar6 == 0) {
      if (uVar1 != 0) {
        return 0xffffffff;
      }
    }
    else {
      uVar2 = func_0x0c4c85b0(iVar6);
      bVar7 = uVar2 <= uVar1;
      if (uVar1 != uVar2) goto LAB_0c23c784;
    }
  }
  iVar6 = *(int *)(iVar5 + 0x14);
  if (*(int *)(iVar4 + 0x14) == 0) {
    if ((iVar6 != 0) && (iVar6 = func_0x0c4c85b0(iVar6), iVar6 != 0)) {
      return 1;
    }
  }
  else {
    uVar1 = func_0x0c4c85b0();
    if (iVar6 == 0) {
      if (uVar1 != 0) {
        return 0xffffffff;
      }
    }
    else {
      uVar2 = func_0x0c4c85b0(iVar6);
      bVar7 = uVar2 <= uVar1;
      if (uVar1 != uVar2) goto LAB_0c23c784;
    }
  }
  iVar6 = *(int *)(iVar5 + 4);
  if (*(int *)(iVar4 + 4) == 0) {
    if ((iVar6 != 0) && (iVar6 = func_0x0c4c85b0(iVar6), iVar6 != 0)) {
      return 1;
    }
  }
  else {
    uVar1 = func_0x0c4c85b0();
    if (iVar6 == 0) {
      if (uVar1 != 0) {
        return 0xffffffff;
      }
    }
    else {
      uVar2 = func_0x0c4c85b0(iVar6);
      bVar7 = uVar2 <= uVar1;
      if (uVar1 != uVar2) {
LAB_0c23c784:
        if (!bVar7) {
          return 1;
        }
        return 0xffffffff;
      }
    }
  }
  if (*(int *)(iVar4 + 0x24) < *(int *)(iVar5 + 0x24)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


