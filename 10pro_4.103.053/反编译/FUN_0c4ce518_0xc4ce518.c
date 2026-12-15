// FUN_0c4ce518 @ 0xc4ce518  (thumb)

void FUN_0c4ce518(int param_1)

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
  
  iVar2 = FUN_0c4d4674();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc20230,0x2cc20220,0x162,0x2cc20220);
    return;
  }
  iVar7 = iVar2 + 0x58;
  iVar2 = iVar2 + 0x100;
  if ((int)((uint)*(byte *)(param_1 + 0x54) << 0x1f) < 0) {
    iVar4 = *(int *)(param_1 + 0x5c);
  }
  else {
    iVar4 = param_1 + 0x55;
  }
  FUN_0c516f10(auStack_2c,iVar7);
  FUN_0c4ccbe0(&piStack_3c,iVar2,auStack_2c);
  if (piStack_3c == (int *)0x0) {
    piVar6 = (int *)FUN_0c9c1e5c(0x18);
    if (piVar6 != (int *)0x0) {
      piVar6[1] = 0;
      piVar6[2] = 0;
      *piVar6 = 0x2cdb408c;
      iVar4 = ps_record_2(0x50,1,0x2cdb408c,0,iVar4);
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
      FUN_0c9c1c5c(piVar5);
      piVar6 = piStack_38;
    }
    piStack_38 = piVar6;
    piVar5 = piStack_38;
    piVar6 = piStack_3c;
    FUN_0c51607c(iVar7,piStack_3c);
    FUN_0c516ca0(iVar7,piVar6,*(undefined4 *)(param_1 + 0x80));
    if ((int)((uint)*(byte *)(param_1 + 0x54) << 0x1f) < 0) {
      iVar4 = *(int *)(param_1 + 0x5c);
    }
    else {
      iVar4 = param_1 + 0x55;
    }
    FUN_0c516d30(iVar7,piVar6,iVar4);
    piStack_34 = piVar6;
    piStack_30 = piVar5;
    if (piVar5 == (int *)0x0) {
      FUN_0c4cb65c(iVar2,auStack_2c,&piStack_34);
    }
    else {
      piVar6 = piVar5 + 1;
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
      FUN_0c4cb65c(iVar2,auStack_2c,&piStack_34);
      if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piVar5 + 8))(piVar5);
        FUN_0c9c1c5c(piVar5);
      }
    }
  }
  piVar6 = piStack_38;
  if (piStack_38 == (int *)0x0) {
    piVar6 = *(int **)(param_1 + 0x6c);
    *(int **)(param_1 + 0x68) = piStack_3c;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    if (piVar6 == (int *)0x0) {
      *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xffffefff | 0x2000;
      goto LAB_0c4ce5f4;
    }
    iVar2 = piVar6[1];
    piVar6[1] = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      FUN_0c9c1c5c(piVar6);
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
    piVar3 = *(int **)(param_1 + 0x6c);
    *(int **)(param_1 + 0x68) = piStack_3c;
    *(int **)(param_1 + 0x6c) = piStack_38;
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar3 + 8))();
      FUN_0c9c1c5c(piVar3);
    }
    iVar2 = *piVar5;
    *piVar5 = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      FUN_0c9c1c5c(piVar6);
    }
  }
  piVar6 = piStack_38;
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xffffefff | 0x2000;
  if ((piStack_38 != (int *)0x0) && (iVar2 = piStack_38[1], piStack_38[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)(*piStack_38 + 8))(piStack_38);
    FUN_0c9c1c5c(piVar6);
  }
LAB_0c4ce5f4:
  if (-1 < (int)(auStack_2c[0] << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(uStack_24,auStack_2c[0] & 0xfffffffe);
  return;
}


