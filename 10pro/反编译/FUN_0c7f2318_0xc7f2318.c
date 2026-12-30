// FUN_0c7f2318 @ 0xc7f2318  (thumb)

void FUN_0c7f2318(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  uint auStack_2c [2];
  undefined4 uStack_24;
  
  iVar2 = FUN_0c7f833c();
  if (iVar2 == 0) {
    FUN_0c85475c(3,0x2cc98be4,0x2cc98bd4,0x15b,0x2cc98bd4);
    return;
  }
  iVar7 = iVar2 + 0x4c;
  iVar2 = iVar2 + 0xf4;
  if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
    iVar4 = *(int *)(param_1 + 0x50);
  }
  else {
    iVar4 = param_1 + 0x49;
  }
  FUN_0c84286c(auStack_2c,iVar7);
  FUN_0c7f11bc(&piStack_3c,iVar2,auStack_2c);
  if (piStack_3c == (int *)0x0) {
    piVar6 = (int *)FUN_0c689664(0x18);
    if (piVar6 != (int *)0x0) {
      piVar6[1] = 0;
      piVar6[2] = 0;
      *piVar6 = 0x2cda6e88;
      iVar4 = async_complete_screen_state_change(0x50,1,0x2cda6e88,0,iVar4);
      piVar6[3] = iVar4;
      *(undefined2 *)(piVar6 + 5) = 0;
      piVar6[4] = 10;
    }
    piVar5 = piStack_38;
    piStack_3c = piVar6 + 3;
    if ((piStack_38 != (int *)0x0) &&
       (iVar4 = piStack_38[1], piStack_38[1] = iVar4 + -1, iVar4 == 0)) {
      iVar4 = *piStack_38;
      piStack_38 = piVar6;
      (**(code **)(iVar4 + 8))();
      FUN_0c15ca60(piVar5);
      piVar6 = piStack_38;
    }
    piStack_38 = piVar6;
    piVar5 = piStack_38;
    piVar6 = piStack_3c;
    FUN_0c8419f4(iVar7,piStack_3c);
    FUN_0c842610(iVar7,piVar6,*(undefined4 *)(param_1 + 0x74));
    if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
      iVar4 = *(int *)(param_1 + 0x50);
    }
    else {
      iVar4 = param_1 + 0x49;
    }
    FUN_0c842690(iVar7,piVar6,iVar4);
    piStack_34 = piVar6;
    piStack_30 = piVar5;
    if (piVar5 == (int *)0x0) {
      FUN_0c7efc3c(iVar2,auStack_2c,&piStack_34);
    }
    else {
      piVar6 = piVar5 + 1;
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
      FUN_0c7efc3c(iVar2,auStack_2c,&piStack_34);
      if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piVar5 + 8))(piVar5);
        FUN_0c15ca60(piVar5);
      }
    }
  }
  piVar6 = piStack_38;
  if (piStack_38 == (int *)0x0) {
    piVar6 = *(int **)(param_1 + 0x60);
    *(int **)(param_1 + 0x5c) = piStack_3c;
    *(undefined4 *)(param_1 + 0x60) = 0;
    if (piVar6 == (int *)0x0) {
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xffffefff | 0x2000;
      goto LAB_0c7f23f2;
    }
    iVar2 = piVar6[1];
    piVar6[1] = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      FUN_0c15ca60(piVar6);
    }
  }
  else {
    piVar5 = piStack_38 + 1;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    piVar3 = *(int **)(param_1 + 0x60);
    *(int **)(param_1 + 0x5c) = piStack_3c;
    *(int **)(param_1 + 0x60) = piStack_38;
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar3 + 8))();
      FUN_0c15ca60(piVar3);
    }
    iVar2 = *piVar5;
    *piVar5 = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      FUN_0c15ca60(piVar6);
    }
  }
  piVar6 = piStack_38;
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xffffefff | 0x2000;
  if ((piStack_38 != (int *)0x0) && (iVar2 = piStack_38[1], piStack_38[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)(*piStack_38 + 8))(piStack_38);
    FUN_0c15ca60(piVar6);
  }
LAB_0c7f23f2:
  if (-1 < (int)(auStack_2c[0] << 0x1f)) {
    return;
  }
  FUN_0c688864(uStack_24,auStack_2c[0] & 0xfffffffe);
  return;
}


