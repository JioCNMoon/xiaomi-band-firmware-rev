// FUN_0c50a6c8 @ 0xc50a6c8  (thumb)

void FUN_0c50a6c8(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  int iVar7;
  int *piStack_2c;
  int *piStack_28;
  int *piStack_24;
  
  uVar3 = FUN_0c396730();
  FUN_0c396708(&piStack_28,uVar3);
  piVar5 = *(int **)(param_1 + 8);
  iVar7 = *(int *)(param_1 + 4);
  pcVar6 = *(code **)(*piStack_28 + 8);
  if (piVar5 == (int *)0x0) {
    piStack_2c = (int *)FUN_0c9c1e5c(0xc);
    if (piStack_2c != (int *)0x0) {
      piStack_2c[2] = 0;
      *piStack_2c = 0x2cdb9d7c;
      piStack_2c[1] = iVar7;
    }
    (*pcVar6)(piStack_28,&piStack_2c);
    piVar5 = piStack_2c;
    if (piStack_2c != (int *)0x0) {
      piStack_2c = (int *)0x0;
      (**(code **)(*piVar5 + 4))();
    }
  }
  else {
    piVar4 = piVar5 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piStack_2c = (int *)FUN_0c9c1e5c(0xc);
    if (piStack_2c != (int *)0x0) {
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      piStack_2c[1] = iVar7;
      piStack_2c[2] = (int)piVar5;
      *piStack_2c = 0x2cdb9d7c;
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      iVar7 = *piVar4;
      *piVar4 = iVar7 + -1;
      if (iVar7 == 0) {
        (**(code **)(*piVar5 + 8))(piVar5);
        FUN_0c9c1c5c(piVar5);
      }
    }
    (*pcVar6)(piStack_28,&piStack_2c);
    piVar2 = piStack_2c;
    if (piStack_2c != (int *)0x0) {
      piStack_2c = (int *)0x0;
      (**(code **)(*piVar2 + 4))();
    }
    iVar7 = *piVar4;
    *piVar4 = iVar7 + -1;
    if (iVar7 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c9c1c5c(piVar5);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)(*piStack_24 + 8))(piStack_24);
    FUN_0c9c1c5c(piStack_24);
    return;
  }
  return;
}


