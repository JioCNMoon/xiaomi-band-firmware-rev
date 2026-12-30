// FUN_0c8031fc @ 0xc8031fc  (thumb)

int * FUN_0c8031fc(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  code *pcVar5;
  int *piVar6;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  undefined8 uVar7;
  
  *(undefined4 *)(unaff_r7 + 0xc) = param_2;
  iVar2 = FUN_0c7d62a8();
  *(int *)(unaff_r7 + 8) = iVar2;
  if ((iVar2 == 0) && (iVar2 = FUN_0c7d63b8(), iVar2 != 0)) {
    piVar3 = (int *)FUN_0c689664(0x38);
    iVar2 = *(int *)(unaff_r7 + 8);
    if (piVar3 != (int *)0x0) {
      piVar3[1] = iVar2;
      piVar3[2] = iVar2;
      *piVar3 = 0x2cda77b8;
      if (unaff_r8 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = unaff_r8 + 2;
      }
      piVar3[5] = (int)piVar6;
      piVar3[10] = 0;
      piVar3[7] = unaff_r5;
      piVar3[4] = 0x2cda78b0;
      piVar3[6] = 0x2cda78d0;
      piVar3[8] = (int)(piVar3 + 8);
      piVar3[9] = (int)(piVar3 + 8);
    }
    uVar7 = common_settings_ecb();
    *(undefined8 *)(piVar3 + 0xc) = uVar7;
    pcVar5 = *(code **)(piVar3[4] + 0x14);
    *(int **)(unaff_r7 + 8) = piVar3 + 4;
    (*pcVar5)();
    piVar6 = piVar3 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    unaff_r8[0xd] = *(int *)(unaff_r7 + 8);
    piVar4 = (int *)unaff_r8[0xe];
    unaff_r8[0xe] = (int)piVar3;
    if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
      iVar2 = *piVar4;
      *(int **)(unaff_r7 + 4) = piVar6;
      pcVar5 = *(code **)(iVar2 + 8);
      *(int **)(unaff_r7 + 8) = piVar4;
      (*pcVar5)();
      FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 8));
      piVar6 = *(int **)(unaff_r7 + 4);
    }
    iVar2 = *piVar6;
    *piVar6 = iVar2 + -1;
    if (iVar2 == 0) {
      iVar2 = *piVar3;
      *(int **)(unaff_r7 + 8) = piVar6;
      (**(code **)(iVar2 + 8))(piVar3);
      FUN_0c15ca60(piVar3);
      piVar6 = *(int **)(unaff_r7 + 8);
    }
    iVar2 = *piVar6;
    *piVar6 = iVar2 + -1;
joined_r0x0c80330c:
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_0c15ca60(piVar3);
    }
    FUN_0c7d63f8();
    FUN_0c7d63f8();
    piVar3 = (int *)unaff_r8[0xf];
    unaff_r8[0xf] = (int)unaff_r4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    (**(code **)(*unaff_r8 + 0x44))();
    return unaff_r8;
  }
  iVar2 = FUN_0c7d62a8(param_1,*(undefined4 *)(unaff_r7 + 0xc));
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_r7 + 8) = 0;
    iVar2 = FUN_0c7d63b8();
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_0c689664(0x38);
      if (piVar3 != (int *)0x0) {
        iVar2 = *(int *)(unaff_r7 + 8);
        piVar3[1] = iVar2;
        piVar3[2] = iVar2;
        *piVar3 = 0x2cda77b8;
        if (unaff_r8 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = unaff_r8 + 2;
        }
        piVar3[5] = (int)piVar6;
        piVar3[10] = 0;
        piVar3[7] = unaff_r5;
        piVar3[4] = 0x2cda78b0;
        piVar3[6] = 0x2cda78d0;
        piVar3[8] = (int)(piVar3 + 8);
        piVar3[9] = (int)(piVar3 + 8);
      }
      uVar7 = common_settings_ecb();
      *(undefined8 *)(piVar3 + 0xc) = uVar7;
      pcVar5 = *(code **)(piVar3[4] + 0x14);
      *(int **)(unaff_r7 + 8) = piVar3 + 4;
      (*pcVar5)();
      piVar6 = piVar3 + 1;
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
      unaff_r8[0xd] = *(int *)(unaff_r7 + 8);
      piVar4 = (int *)unaff_r8[0xe];
      unaff_r8[0xe] = (int)piVar3;
      if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
        iVar2 = *piVar4;
        *(int **)(unaff_r7 + 4) = piVar6;
        pcVar5 = *(code **)(iVar2 + 8);
        *(int **)(unaff_r7 + 8) = piVar4;
        (*pcVar5)();
        FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 8));
        piVar6 = *(int **)(unaff_r7 + 4);
      }
      iVar2 = *piVar6;
      *piVar6 = iVar2 + -1;
      if (iVar2 == 0) {
        iVar2 = *piVar3;
        *(int **)(unaff_r7 + 8) = piVar6;
        (**(code **)(iVar2 + 8))(piVar3);
        FUN_0c15ca60(piVar3);
        piVar6 = *(int **)(unaff_r7 + 8);
      }
      iVar2 = *piVar6;
      *piVar6 = iVar2 + -1;
      goto joined_r0x0c80330c;
    }
  }
  FUN_0c7d63f8();
  FUN_0c7d63f8();
  FUN_0c85475c(3,0x2cc9aa74,0x2cc9aa54,0x441);
  (**(code **)(*unaff_r4 + 4))();
  return (int *)0x0;
}


