// FUN_0c37b6b8 @ 0xc37b6b8  (thumb)

void FUN_0c37b6b8(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  
  if (*(code **)(*param_1 + 0x38) == (code *)&UNK_0c43b051) {
    if (param_2 == 0x1f) {
      piVar2 = param_1 + 6;
    }
    else {
      if (param_2 != 0x20) {
        FUN_0c130d20(3,0x2cb7377c,0x2cb73764,param_2);
        return;
      }
      piVar2 = param_1 + 0x12;
    }
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 0x38))();
    if (piVar2 == (int *)0x0) {
      return;
    }
  }
  iVar1 = FUN_0c372408(param_1,piVar2);
  iVar5 = iVar1;
  FUN_0c130d20(6,0x2cb739a8,0x2cb73764,param_2,iVar1);
  if (iVar1 - 2U < 3) {
    FUN_0c130d20(3,0x2cb739c0,0x2cb73764,param_2,iVar1);
    FUN_0c3723b8(param_1,param_2);
    return;
  }
  if (iVar1 == 7) {
    if (param_2 == 0x1f) {
      pcVar4 = *(code **)(*param_1 + 0x5c);
      uVar3 = FUN_0c3725a0(param_1);
      iVar1 = (*pcVar4)(param_1,0x1f,piVar2,uVar3);
      if (-1 < iVar1) {
        return;
      }
    }
    else {
      if (param_2 != 0x20) goto LAB_0c37b750;
      pcVar4 = *(code **)(*param_1 + 0x5c);
      uVar3 = FUN_0c3725a0(param_1);
      iVar1 = (*pcVar4)(param_1,0x20,piVar2,uVar3);
      if (-1 < iVar1) {
        EVENT_MIWEAR_BOND_RESTART(param_1,piVar2[10]);
        return;
      }
    }
    (**(code **)(*param_1 + 0x3c))(param_1,piVar2);
    if (iVar1 == -1) {
LAB_0c37b750:
      FUN_0c130d20(6,0x2cb739d8,0x2cb73764,param_2,iVar5);
      return;
    }
  }
  else if ((iVar1 == 6) && (param_2 - 0x1fU < 2)) {
    (**(code **)(*param_1 + 0x3c))(param_1,piVar2);
    piVar2[8] = 0x18;
    piVar2[9] = 0;
  }
  return;
}


