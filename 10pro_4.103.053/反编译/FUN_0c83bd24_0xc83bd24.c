// FUN_0c83bd24 @ 0xc83bd24  (thumb)

void FUN_0c83bd24(void)

{
  short sVar1;
  undefined2 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int unaff_r4;
  uint uVar7;
  int *piVar8;
  int unaff_r7;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined8 uVar15;
  
  if (*(short *)(unaff_r4 + 8) != 1) {
    FUN_0ca4ef40(3,0,0x2ccb42f8,0x2ccbb310);
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x20115d50;
  if ((iRam20115d50 == 0) || (*(int *)(iRam20115d50 + 0x60) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310);
    return;
  }
  pcVar3 = (char *)(**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x30))
                             (*(undefined4 *)(unaff_r4 + 0x18));
  if (pcVar3 == (char *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x18) = 0x2cdeede8;
    FUN_0ca4ef40(6,0,0x2ccb4330,0x2ccbb310);
    pcVar3 = (char *)FUN_0c83bb5c();
    if (pcVar3 == (char *)0x0) {
      FUN_0ca4ef40(4,0,0x2ccb4350,0x2ccbb310);
      return;
    }
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x18) = 0x2cdeede8;
  }
  FUN_0c83d578(pcVar3 + 0xa4,*(undefined4 *)(unaff_r4 + 0x18),0x20);
  if ((*(char **)(unaff_r4 + 0x10) == (char *)0x0) || (**(char **)(unaff_r4 + 0x10) == '\0')) {
    if ((*(char **)(unaff_r4 + 0x14) != (char *)0x0) && (**(char **)(unaff_r4 + 0x14) != '\0')) {
LAB_0c83c0fa:
      pcVar9 = pcVar3 + 99;
      iVar4 = FUN_0c83d544(pcVar9);
      if (iVar4 != 0) {
        FUN_0c83d578(pcVar9,*(undefined4 *)(unaff_r4 + 0x14),0x40);
        goto LAB_0c83c114;
      }
      FUN_0c83d578(pcVar9,*(undefined4 *)(unaff_r4 + 0x14),0x40);
    }
  }
  else {
    iVar4 = FUN_0c83d544(pcVar3 + 0x22);
    FUN_0c83d578(pcVar3 + 0x22,*(undefined4 *)(unaff_r4 + 0x10),0x40);
    pcVar9 = *(char **)(unaff_r4 + 0x14);
    if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) {
      if (iVar4 == 0) goto LAB_0c83c11e;
    }
    else {
      if (iVar4 == 0) goto LAB_0c83c0fa;
      FUN_0c83d578(pcVar3 + 99,pcVar9,0x40);
    }
LAB_0c83c114:
    (**(code **)(*(int *)(**(int **)(unaff_r7 + 0x1c) + 0x60) + 8))();
  }
LAB_0c83c11e:
  FUN_0c83d578(pcVar3 + 1,*(undefined4 *)(unaff_r4 + 0xc),0x20);
  iVar4 = **(int **)(unaff_r7 + 0x1c);
  *pcVar3 = *(char *)(unaff_r4 + 0x1d);
  (*(code *)**(undefined4 **)(iVar4 + 0x60))(pcVar3);
  *(undefined2 *)(pcVar3 + 0xcc) = *(undefined2 *)(unaff_r4 + 0x20);
  *(undefined2 *)(pcVar3 + 0xce) = *(undefined2 *)(unaff_r4 + 0x28);
  *(undefined2 *)(pcVar3 + 0xd0) = *(undefined2 *)(unaff_r4 + 0x30);
  *(undefined2 *)(pcVar3 + 0xd2) = *(undefined2 *)(unaff_r4 + 0x38);
  uVar2 = FUN_0ca4803c(*(undefined4 *)(unaff_r4 + 0x34));
  *(undefined2 *)(pcVar3 + 0xd4) = uVar2;
  *(undefined2 *)(pcVar3 + 0xd6) = *(undefined2 *)(unaff_r4 + 0x40);
  *(undefined2 *)(pcVar3 + 0xd8) = *(undefined2 *)(unaff_r4 + 0x48);
  FUN_0c83d578(pcVar3 + 0xde,*(undefined4 *)(unaff_r4 + 0x44),0x10);
  if ((*(char *)(unaff_r4 + 0x54) != '\0') &&
     (*(undefined4 *)(pcVar3 + 200) = *(undefined4 *)(unaff_r4 + 0x58), *pcVar3 != '\0')) {
    FUN_0c83ba5c();
  }
  iVar4 = (**(code **)(*(int *)(**(int **)(unaff_r7 + 0x1c) + 0x60) + 0x34))();
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb4374,0x2ccbb310);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccb4398,0x2ccbb310);
  sVar1 = *(short *)(unaff_r4 + 0x4c);
  uVar7 = (uint)*(ushort *)(pcVar3 + 0x88c);
  if (sVar1 == 0) {
    pcVar3[0x88c] = '\0';
    pcVar3[0x88d] = '\0';
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    uVar14 = 0;
  }
  else {
    *(uint *)(unaff_r7 + 4) = uVar7;
    *(int *)(unaff_r7 + 8) = iVar4;
    uVar14 = 0;
    iVar4 = 0;
    *(uint *)(unaff_r7 + 0x14) = (uint)(ushort)(sVar1 - 1);
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(char **)(unaff_r7 + 0x10) = pcVar3;
    do {
      pcVar3 = *(char **)(*(int *)(unaff_r4 + 0x50) + iVar4 * 0x14 + 0x10);
      iVar10 = iVar4 * 0x14;
      if (pcVar3 == (char *)0x0) {
        pcVar3 = *(char **)(unaff_r7 + 0x10);
        uVar7 = *(uint *)(unaff_r7 + 4);
        iVar4 = *(int *)(unaff_r7 + 8);
        FUN_0ca4ef40(6,0,0x2ccb43c0,0x2ccbb310);
        goto LAB_0c83c29e;
      }
      if ((*pcVar3 == '\0') || (iVar5 = FUN_0ca4edf8(pcVar3,0x2d), iVar5 == 0)) {
LAB_0c83c316:
        FUN_0ca4ef40(6,0,0x2ccb43fc,0x2ccbb310);
        iVar5 = FUN_0c83d544(0x2ccef414,*(undefined4 *)(*(int *)(unaff_r4 + 0x50) + iVar10 + 0x10));
        if (iVar5 != 0) {
          iVar12 = uVar14 * 0x660;
          iVar13 = iVar12 + 0x88e + *(int *)(unaff_r7 + 0x10);
          iVar5 = FUN_0c83d544(iVar13,*(undefined4 *)(*(int *)(unaff_r4 + 0x50) + iVar10 + 0x10));
          if (iVar5 != 0) {
            FUN_0c83d578(iVar13,*(undefined4 *)(*(int *)(unaff_r4 + 0x50) + iVar10 + 0x10),0x200);
            iVar5 = *(int *)(unaff_r7 + 0x10);
            FUN_0c83d578(iVar12 + 0xa8e + iVar5,
                         *(undefined4 *)(*(int *)(unaff_r4 + 0x50) + iVar4 * 0x14),0x20);
            FUN_0c83d578(iVar12 + 0xaae + iVar5,
                         *(undefined4 *)(*(int *)(unaff_r4 + 0x50) + iVar10 + 4),0x20);
            FUN_0c83d578(iVar12 + 0xace + iVar5,
                         *(undefined4 *)(*(int *)(unaff_r4 + 0x50) + iVar10 + 8),0x20);
            FUN_0c83d578(iVar12 + 0xaee + iVar5,
                         *(undefined4 *)(*(int *)(unaff_r4 + 0x50) + iVar10 + 0xc),0x400);
            *(undefined4 *)(unaff_r7 + 0xc) = 1;
          }
        }
        uVar14 = uVar14 + 1 & 0xffff;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x5c) = 0;
        uVar15 = FUN_0ca48584(iVar5 + 1,unaff_r7 + 0x5c,10);
        iVar12 = (int)((ulonglong)uVar15 >> 0x20);
        if ((iVar5 + 1 == *(int *)(unaff_r7 + 0x5c)) || (iVar12 < (int)(uint)((int)uVar15 == 0)))
        goto LAB_0c83c316;
        uVar15 = FUN_0ca9dcb8((int)uVar15,iVar12,1000,0);
        *(undefined8 *)(unaff_r7 + 0x20) = uVar15;
        uVar15 = FUN_0ca4fa14(0);
        *(undefined8 *)(unaff_r7 + 0x28) = uVar15;
        iVar5 = FUN_0ca52f8c(unaff_r7 + 0x20,unaff_r7 + 0x30);
        if ((((iVar5 != 0) && (iVar5 = FUN_0ca52f8c(unaff_r7 + 0x28,unaff_r7 + 0x5c), iVar5 != 0))
            && (*(int *)(unaff_r7 + 0x44) == *(int *)(unaff_r7 + 0x70))) &&
           ((*(int *)(unaff_r7 + 0x40) == *(int *)(unaff_r7 + 0x6c) &&
            (*(int *)(unaff_r7 + 0x3c) == *(int *)(unaff_r7 + 0x68))))) goto LAB_0c83c316;
        FUN_0ca4ef40(6,0,0x2ccb43dc,0x2ccbb310);
      }
    } while ((iVar4 != *(int *)(unaff_r7 + 0x14)) && (iVar4 = iVar4 + 1, iVar4 != 4));
    uVar7 = *(uint *)(unaff_r7 + 4);
    iVar4 = *(int *)(unaff_r7 + 8);
    pcVar3 = *(char **)(unaff_r7 + 0x10);
LAB_0c83c29e:
    *(short *)(pcVar3 + 0x88c) = (short)uVar14;
    if (3 < uVar14) goto LAB_0c83c2d4;
  }
  pcVar9 = pcVar3 + uVar14 * 0x660 + 0x88e;
  uVar11 = uVar14;
  do {
    iVar10 = func_0x0c596e18(pcVar9,0,0x660);
    uVar11 = uVar11 + 1 & 0xffff;
    pcVar9 = (char *)(iVar10 + 0x660);
  } while (uVar11 != 4);
LAB_0c83c2d4:
  iVar10 = *(int *)(**(int **)(unaff_r7 + 0x1c) + 0x60);
  if (*(int *)(unaff_r7 + 0xc) == 0) {
    if (uVar7 != uVar14) {
      (**(code **)(iVar10 + 8))();
    }
  }
  else {
    (**(code **)(iVar10 + 8))();
    if (*(char *)(iVar4 + 9) != '\0') {
      piVar8 = *(int **)(unaff_r7 + 0x1c);
      (**(code **)(*(int *)(*piVar8 + 0x60) + 0x48))(pcVar3);
      pcVar6 = *(code **)(*piVar8 + 100);
      if (pcVar6 == (code *)0x0) {
        FUN_0ca4ef40(3,0,0x2ccb4424,0x2ccbb310);
      }
      else {
        (*pcVar6)();
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c83c2fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(**(int **)(unaff_r7 + 0x1c) + 0x60) + 0x38))(unaff_r4 + 0xc);
  return;
}


