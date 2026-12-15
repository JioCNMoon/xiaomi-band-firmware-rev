// FUN_0c3cafd0 @ 0xc3cafd0  (thumb)

void FUN_0c3cafd0(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  int *piVar9;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  
  uStack_20 = 0x2cc12d20;
  puStack_1c = (undefined1 *)0x2cc12e00;
  FUN_0c3c750c(1,0x2cc11cb8,0x2cc12e00,0x1ea);
  piVar3 = (int *)FUN_0c3cb908(param_1);
  if (piVar3 == (int *)0x0) {
    puStack_1c = &stack0xfffffff8;
    FUN_0ca4ef74(4,0x2cc12e18);
    return;
  }
  FUN_0c3cb8f8(param_1,0);
  piVar4 = (int *)*piVar3;
  iVar5 = piVar3[1];
  iVar6 = piVar4[2];
  piVar3 = (int *)piVar4[3];
  piVar9 = (int *)piVar4[4];
  pcVar8 = *(code **)(*piVar9 + 8);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_0c9c1e5c(0x10);
    piStack_30 = piVar3;
    if (piVar3 == (int *)0x0) {
      (*pcVar8)(piVar9,&piStack_30);
      piVar7 = piStack_30;
      piVar9 = piStack_30;
    }
    else {
      piVar3[1] = iVar6;
      piVar3[2] = 0;
      piVar3[3] = iVar5;
      *piVar3 = 0x2cda5b6c;
      (*pcVar8)(piVar9,&piStack_30);
      piVar9 = (int *)0x0;
      piVar3 = piVar9;
      piVar7 = piStack_30;
    }
    piStack_30 = piVar3;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))();
      piVar9 = piStack_30;
    }
  }
  else {
    piVar7 = piVar3 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    piStack_30 = (int *)FUN_0c9c1e5c(0x10);
    if (piStack_30 != (int *)0x0) {
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      piStack_30[1] = iVar6;
      piStack_30[2] = (int)piVar3;
      *piStack_30 = 0x2cda5b6c;
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      piStack_30[3] = iVar5;
      iVar6 = *piVar7;
      *piVar7 = iVar6 + -1;
      if (iVar6 == 0) {
        (**(code **)(*piVar3 + 8))(piVar3);
        FUN_0c9c1c5c(piVar3);
      }
    }
    (*pcVar8)(piVar9,&piStack_30);
    piVar9 = piStack_30;
    if (piStack_30 != (int *)0x0) {
      piStack_30 = (int *)0x0;
      (**(code **)(*piVar9 + 4))();
    }
    iVar6 = *piVar7;
    *piVar7 = iVar6 + -1;
    piVar9 = piStack_30;
    if (iVar6 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_0c9c1c5c(piVar3);
      piVar9 = piStack_30;
    }
  }
  piStack_30 = piVar9;
  uVar2 = FUN_0c396730();
  FUN_0c396708(&piStack_30,uVar2);
  piVar3 = piStack_30;
  iVar6 = *piVar4;
  piVar9 = (int *)piVar4[1];
  pcVar8 = *(code **)(*piStack_30 + 8);
  if (piVar9 == (int *)0x0) {
    piVar9 = (int *)FUN_0c9c1e5c(0x14);
    piStack_34 = piVar9;
    if (piVar9 == (int *)0x0) {
      (*pcVar8)(piVar3,&piStack_34);
      piVar4 = piStack_34;
      piVar3 = piStack_34;
    }
    else {
      piVar9[1] = iVar6;
      piVar9[2] = 0;
      piVar9[3] = iVar5;
      piVar9[4] = (int)piVar4;
      *piVar9 = 0x2cda5b80;
      (*pcVar8)(piVar3,&piStack_34);
      piVar3 = (int *)0x0;
      piVar9 = piVar3;
      piVar4 = piStack_34;
    }
    piStack_34 = piVar9;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
      piVar3 = piStack_34;
    }
  }
  else {
    piVar7 = piVar9 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    piStack_34 = (int *)FUN_0c9c1e5c(0x14);
    if (piStack_34 != (int *)0x0) {
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      piStack_34[1] = iVar6;
      piStack_34[2] = (int)piVar9;
      *piStack_34 = 0x2cda5b80;
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      piStack_34[3] = iVar5;
      piStack_34[4] = (int)piVar4;
      iVar5 = *piVar7;
      *piVar7 = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)(*piVar9 + 8))(piVar9);
        FUN_0c9c1c5c(piVar9);
      }
    }
    (*pcVar8)(piVar3,&piStack_34);
    piVar3 = piStack_34;
    if (piStack_34 != (int *)0x0) {
      piStack_34 = (int *)0x0;
      (**(code **)(*piVar3 + 4))();
    }
    iVar5 = *piVar7;
    *piVar7 = iVar5 + -1;
    piVar3 = piStack_34;
    if (iVar5 == 0) {
      (**(code **)(*piVar9 + 8))(piVar9);
      FUN_0c9c1c5c(piVar9);
      piVar3 = piStack_34;
    }
  }
  piStack_34 = piVar3;
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)(*piStack_2c + 8))(piStack_2c);
    FUN_0c9c1c5c(piStack_2c);
    return;
  }
  return;
}


