// FUN_0c37e0bc @ 0xc37e0bc  (thumb)

void FUN_0c37e0bc(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  
  if (*(code **)(*param_1 + 0x38) == (code *)&UNK_0c43ddb1) {
    if (param_2 == 0x29) {
      piVar1 = param_1 + 6;
    }
    else if (param_2 == 0x2a) {
      piVar1 = param_1 + 0x1e;
    }
    else {
      if (param_2 != 0x2b) {
        return;
      }
      piVar1 = param_1 + 0x12;
    }
  }
  else {
    piVar1 = (int *)(**(code **)(*param_1 + 0x38))();
    if (piVar1 == (int *)0x0) {
      return;
    }
  }
  iVar2 = FUN_0c372408(param_1,piVar1);
  iVar5 = iVar2;
  FUN_0c130d20(6,0x2cb74510,0x2cb7450c,param_2,iVar2);
  if (iVar2 - 2U < 3) {
    FUN_0c130d20(3,0x2cb739c0,0x2cb7450c,param_2,iVar2);
    FUN_0c3723b8(param_1,param_2);
    return;
  }
  if (iVar2 == 7) {
    if (param_2 == 0x29) {
      pcVar4 = *(code **)(*param_1 + 0x5c);
      uVar3 = FUN_0c3725a0(param_1);
      iVar2 = (*pcVar4)(param_1,0x29,piVar1,uVar3);
      if (-1 < iVar2) {
        FUN_0c5fbc24(piVar1[10]);
        return;
      }
    }
    else if (param_2 == 0x2a) {
      pcVar4 = *(code **)(*param_1 + 0x5c);
      uVar3 = FUN_0c3725a0(param_1);
      iVar2 = (*pcVar4)(param_1,0x2a,piVar1,uVar3);
      if (-1 < iVar2) {
        FUN_0c5fbae8(piVar1[10]);
        return;
      }
    }
    else {
      if (param_2 != 0x2b) goto LAB_0c37e166;
      pcVar4 = *(code **)(*param_1 + 0x5c);
      uVar3 = FUN_0c3725a0(param_1);
      iVar2 = (*pcVar4)(param_1,0x2b,piVar1,uVar3);
      if (-1 < iVar2) {
        FUN_0c5fbb68(piVar1[10]);
        return;
      }
    }
    (**(code **)(*param_1 + 0x3c))(param_1,piVar1);
    if (iVar2 == -1) {
LAB_0c37e166:
      FUN_0c130d20(6,0x2cb7452c,0x2cb7450c,param_2,iVar5);
      return;
    }
  }
  else if ((iVar2 == 6) && (param_2 - 0x29U < 3)) {
    (**(code **)(*param_1 + 0x3c))(param_1,piVar1);
    piVar1[8] = 0x18;
    piVar1[9] = 0;
  }
  return;
}


