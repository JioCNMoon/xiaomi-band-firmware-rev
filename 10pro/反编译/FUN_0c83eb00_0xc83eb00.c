// FUN_0c83eb00 @ 0xc83eb00  (thumb)

void FUN_0c83eb00(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  int *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int *piVar6;
  int unaff_r11;
  
  piVar6 = *(int **)(unaff_r9 + unaff_r11 * 8 + 4);
  iVar4 = *(int *)(unaff_r9 + unaff_r11 * 8);
  if (piVar6 == (int *)0x0) {
    if (iVar4 == 0) {
      FUN_0c85475c(2,0x2cca2efc,0x2cca2e98,0x11c);
      goto LAB_0c83ebf8;
    }
  }
  else {
    piVar3 = piVar6 + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    if (iVar4 == 0) {
      FUN_0c85475c(2,0x2cca2efc,0x2cca2e98,0x11c);
      iVar4 = *piVar3;
      *piVar3 = iVar4 + -1;
      if (iVar4 == 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        FUN_0c15ca60(piVar6);
      }
      goto LAB_0c83ebf8;
    }
  }
  FUN_0c8358e8();
  *unaff_r7 = 0x2cda9090;
  unaff_r7[1] = unaff_r4;
  unaff_r7[4] = (int)unaff_r7;
  FUN_0c83bcf8();
  piVar3 = (int *)unaff_r7[4];
  if (piVar3 == unaff_r7) {
    (**(code **)(*unaff_r7 + 0x10))();
  }
  else if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x14))();
  }
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)(*piVar6 + 8))(piVar6);
    FUN_0c15ca60(piVar6);
  }
  iVar4 = *(int *)(unaff_r4 + 0x28);
  if (iVar4 == *(int *)(unaff_r4 + 0x24)) {
    piVar6 = (int *)0x0;
LAB_0c83eb7e:
    FUN_0c85475c(1,0x2cca2f60,0x2cca2e98,300);
    iVar5 = *(int *)(*(int *)(unaff_r4 + 0xc) + 4);
    iVar4 = *(int *)(unaff_r4 + 0xc);
    while (iVar2 = iVar5, unaff_r4 + 8 != iVar4) {
      (**(code **)(*(int *)(iVar4 + -4) + 8))(iVar4 + -4,unaff_r4 + 4,0xe,0);
      iVar5 = *(int *)(iVar2 + 4);
      iVar4 = iVar2;
    }
  }
  else {
    iVar5 = *(int *)(iVar4 + -8);
    piVar6 = *(int **)(iVar4 + -4);
    if (piVar6 != (int *)0x0) {
      piVar3 = piVar6 + 1;
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
    if (iVar5 == 0) goto LAB_0c83eb7e;
    FUN_0c85475c(1,0x2cca2f34,0x2cca2e98,0x128);
    FUN_0c835744(iVar5);
  }
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)(*piVar6 + 8))(piVar6);
    FUN_0c15ca60(piVar6);
  }
  iVar5 = *(int *)(*(int *)(unaff_r4 + 0xc) + 4);
  iVar4 = *(int *)(unaff_r4 + 0xc);
  while (iVar2 = iVar5, iVar4 != unaff_r4 + 8) {
    (**(code **)(*(int *)(iVar4 + -4) + 8))(iVar4 + -4,unaff_r4 + 4,0x11,0);
    iVar5 = *(int *)(iVar2 + 4);
    iVar4 = iVar2;
  }
LAB_0c83ebf8:
  if ((unaff_r8 != (int *)0x0) && (iVar4 = unaff_r8[1], unaff_r8[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)(*unaff_r8 + 8))();
    FUN_0c15ca60();
    return;
  }
  return;
}


