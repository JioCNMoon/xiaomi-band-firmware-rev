// FUN_0c3cad58 @ 0xc3cad58  (thumb)

void FUN_0c3cad58(int *param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  int *piVar7;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  iVar3 = param_1[2];
  piVar5 = (int *)param_1[3];
  piVar7 = (int *)param_1[4];
  pcVar6 = *(code **)(*piVar7 + 8);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)FUN_0c9c1e5c(0x10);
    piStack_30 = piVar5;
    if (piVar5 == (int *)0x0) {
      (*pcVar6)(piVar7,&piStack_30);
      piVar4 = piStack_30;
      piVar7 = piStack_30;
    }
    else {
      piVar5[1] = iVar3;
      piVar5[2] = 0;
      piVar5[3] = param_2;
      *piVar5 = 0x2cda5b6c;
      (*pcVar6)(piVar7,&piStack_30);
      piVar7 = (int *)0x0;
      piVar5 = piVar7;
      piVar4 = piStack_30;
    }
    piStack_30 = piVar5;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
      piVar7 = piStack_30;
    }
  }
  else {
    piVar4 = piVar5 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piStack_30 = (int *)FUN_0c9c1e5c(0x10);
    if (piStack_30 != (int *)0x0) {
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      piStack_30[1] = iVar3;
      piStack_30[2] = (int)piVar5;
      *piStack_30 = 0x2cda5b6c;
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      piStack_30[3] = param_2;
      iVar3 = *piVar4;
      *piVar4 = iVar3 + -1;
      if (iVar3 == 0) {
        (**(code **)(*piVar5 + 8))(piVar5);
        FUN_0c9c1c5c(piVar5);
      }
    }
    (*pcVar6)(piVar7,&piStack_30);
    piVar7 = piStack_30;
    if (piStack_30 != (int *)0x0) {
      piStack_30 = (int *)0x0;
      (**(code **)(*piVar7 + 4))();
    }
    iVar3 = *piVar4;
    *piVar4 = iVar3 + -1;
    piVar7 = piStack_30;
    if (iVar3 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c9c1c5c(piVar5);
      piVar7 = piStack_30;
    }
  }
  piStack_30 = piVar7;
  uVar2 = FUN_0c396730();
  FUN_0c396708(&piStack_30,uVar2);
  piVar5 = piStack_30;
  iVar3 = *param_1;
  piVar7 = (int *)param_1[1];
  pcVar6 = *(code **)(*piStack_30 + 8);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)FUN_0c9c1e5c(0x14);
    piStack_34 = piVar7;
    if (piVar7 == (int *)0x0) {
      (*pcVar6)(piVar5,&piStack_34);
      piVar4 = piStack_34;
      piVar5 = piStack_34;
    }
    else {
      piVar7[1] = iVar3;
      piVar7[2] = 0;
      piVar7[3] = param_2;
      piVar7[4] = (int)param_1;
      *piVar7 = 0x2cda5b80;
      (*pcVar6)(piVar5,&piStack_34);
      piVar5 = (int *)0x0;
      piVar7 = piVar5;
      piVar4 = piStack_34;
    }
    piStack_34 = piVar7;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
      piVar5 = piStack_34;
    }
  }
  else {
    piVar4 = piVar7 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piStack_34 = (int *)FUN_0c9c1e5c(0x14);
    if (piStack_34 != (int *)0x0) {
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      piStack_34[1] = iVar3;
      piStack_34[2] = (int)piVar7;
      *piStack_34 = 0x2cda5b80;
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      piStack_34[3] = param_2;
      piStack_34[4] = (int)param_1;
      iVar3 = *piVar4;
      *piVar4 = iVar3 + -1;
      if (iVar3 == 0) {
        (**(code **)(*piVar7 + 8))(piVar7);
        FUN_0c9c1c5c(piVar7);
      }
    }
    (*pcVar6)(piVar5,&piStack_34);
    piVar5 = piStack_34;
    if (piStack_34 != (int *)0x0) {
      piStack_34 = (int *)0x0;
      (**(code **)(*piVar5 + 4))();
    }
    iVar3 = *piVar4;
    *piVar4 = iVar3 + -1;
    piVar5 = piStack_34;
    if (iVar3 == 0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      FUN_0c9c1c5c(piVar7);
      piVar5 = piStack_34;
    }
  }
  piStack_34 = piVar5;
  if ((piStack_2c != (int *)0x0) && (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)(*piStack_2c + 8))(piStack_2c);
    FUN_0c9c1c5c(piStack_2c);
    return;
  }
  return;
}


