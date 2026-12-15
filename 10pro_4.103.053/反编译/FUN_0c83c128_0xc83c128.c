// FUN_0c83c128 @ 0xc83c128  (thumb)

void FUN_0c83c128(void)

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
  char *unaff_r6;
  int unaff_r7;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  
  iVar5 = **(int **)(unaff_r7 + 0x1c);
  *unaff_r6 = *(char *)(unaff_r4 + 0x1d);
  (*(code *)**(undefined4 **)(iVar5 + 0x60))();
  *(undefined2 *)(unaff_r6 + 0xcc) = *(undefined2 *)(unaff_r4 + 0x20);
  *(undefined2 *)(unaff_r6 + 0xce) = *(undefined2 *)(unaff_r4 + 0x28);
  *(undefined2 *)(unaff_r6 + 0xd0) = *(undefined2 *)(unaff_r4 + 0x30);
  *(undefined2 *)(unaff_r6 + 0xd2) = *(undefined2 *)(unaff_r4 + 0x38);
  uVar2 = FUN_0ca4803c(*(undefined4 *)(unaff_r4 + 0x34));
  *(undefined2 *)(unaff_r6 + 0xd4) = uVar2;
  *(undefined2 *)(unaff_r6 + 0xd6) = *(undefined2 *)(unaff_r4 + 0x40);
  *(undefined2 *)(unaff_r6 + 0xd8) = *(undefined2 *)(unaff_r4 + 0x48);
  FUN_0c83d578(unaff_r6 + 0xde,*(undefined4 *)(unaff_r4 + 0x44),0x10);
  if ((*(char *)(unaff_r4 + 0x54) != '\0') &&
     (*(undefined4 *)(unaff_r6 + 200) = *(undefined4 *)(unaff_r4 + 0x58), *unaff_r6 != '\0')) {
    FUN_0c83ba5c();
  }
  iVar5 = (**(code **)(*(int *)(**(int **)(unaff_r7 + 0x1c) + 0x60) + 0x34))();
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb4374,0x2ccbb310);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccb4398,0x2ccbb310);
  sVar1 = *(short *)(unaff_r4 + 0x4c);
  uVar7 = (uint)*(ushort *)(unaff_r6 + 0x88c);
  if (sVar1 == 0) {
    unaff_r6[0x88c] = '\0';
    unaff_r6[0x88d] = '\0';
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    uVar13 = 0;
  }
  else {
    *(uint *)(unaff_r7 + 4) = uVar7;
    *(int *)(unaff_r7 + 8) = iVar5;
    uVar13 = 0;
    iVar5 = 0;
    *(uint *)(unaff_r7 + 0x14) = (uint)(ushort)(sVar1 - 1);
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(char **)(unaff_r7 + 0x10) = unaff_r6;
    do {
      pcVar3 = *(char **)(*(int *)(unaff_r4 + 0x50) + iVar5 * 0x14 + 0x10);
      iVar9 = iVar5 * 0x14;
      if (pcVar3 == (char *)0x0) {
        unaff_r6 = *(char **)(unaff_r7 + 0x10);
        uVar7 = *(uint *)(unaff_r7 + 4);
        iVar5 = *(int *)(unaff_r7 + 8);
        FUN_0ca4ef40(6,0,0x2ccb43c0,0x2ccbb310);
        goto LAB_0c83c29e;
      }
      if ((*pcVar3 == '\0') || (iVar4 = FUN_0ca4edf8(pcVar3,0x2d), iVar4 == 0)) {
LAB_0c83c316:
        FUN_0ca4ef40(6,0,0x2ccb43fc,0x2ccbb310);
        iVar4 = FUN_0c83d544(0x2ccef414,*(undefined4 *)(*(int *)(unaff_r4 + 0x50) + iVar9 + 0x10));
        if (iVar4 != 0) {
          iVar11 = uVar13 * 0x660;
          iVar12 = iVar11 + 0x88e + *(int *)(unaff_r7 + 0x10);
          iVar4 = FUN_0c83d544(iVar12,*(undefined4 *)(*(int *)(unaff_r4 + 0x50) + iVar9 + 0x10));
          if (iVar4 != 0) {
            FUN_0c83d578(iVar12,*(undefined4 *)(*(int *)(unaff_r4 + 0x50) + iVar9 + 0x10),0x200);
            iVar4 = *(int *)(unaff_r7 + 0x10);
            FUN_0c83d578(iVar11 + 0xa8e + iVar4,
                         *(undefined4 *)(*(int *)(unaff_r4 + 0x50) + iVar5 * 0x14),0x20);
            FUN_0c83d578(iVar11 + 0xaae + iVar4,
                         *(undefined4 *)(*(int *)(unaff_r4 + 0x50) + iVar9 + 4),0x20);
            FUN_0c83d578(iVar11 + 0xace + iVar4,
                         *(undefined4 *)(*(int *)(unaff_r4 + 0x50) + iVar9 + 8),0x20);
            FUN_0c83d578(iVar11 + 0xaee + iVar4,
                         *(undefined4 *)(*(int *)(unaff_r4 + 0x50) + iVar9 + 0xc),0x400);
            *(undefined4 *)(unaff_r7 + 0xc) = 1;
          }
        }
        uVar13 = uVar13 + 1 & 0xffff;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x5c) = 0;
        uVar14 = FUN_0ca48584(iVar4 + 1,unaff_r7 + 0x5c,10);
        iVar11 = (int)((ulonglong)uVar14 >> 0x20);
        if ((iVar4 + 1 == *(int *)(unaff_r7 + 0x5c)) || (iVar11 < (int)(uint)((int)uVar14 == 0)))
        goto LAB_0c83c316;
        uVar14 = FUN_0ca9dcb8((int)uVar14,iVar11,1000,0);
        *(undefined8 *)(unaff_r7 + 0x20) = uVar14;
        uVar14 = FUN_0ca4fa14(0);
        *(undefined8 *)(unaff_r7 + 0x28) = uVar14;
        iVar4 = FUN_0ca52f8c(unaff_r7 + 0x20,unaff_r7 + 0x30);
        if ((((iVar4 != 0) && (iVar4 = FUN_0ca52f8c(unaff_r7 + 0x28,unaff_r7 + 0x5c), iVar4 != 0))
            && (*(int *)(unaff_r7 + 0x44) == *(int *)(unaff_r7 + 0x70))) &&
           ((*(int *)(unaff_r7 + 0x40) == *(int *)(unaff_r7 + 0x6c) &&
            (*(int *)(unaff_r7 + 0x3c) == *(int *)(unaff_r7 + 0x68))))) goto LAB_0c83c316;
        FUN_0ca4ef40(6,0,0x2ccb43dc,0x2ccbb310);
      }
    } while ((iVar5 != *(int *)(unaff_r7 + 0x14)) && (iVar5 = iVar5 + 1, iVar5 != 4));
    uVar7 = *(uint *)(unaff_r7 + 4);
    iVar5 = *(int *)(unaff_r7 + 8);
    unaff_r6 = *(char **)(unaff_r7 + 0x10);
LAB_0c83c29e:
    *(short *)(unaff_r6 + 0x88c) = (short)uVar13;
    if (3 < uVar13) goto LAB_0c83c2d4;
  }
  pcVar3 = unaff_r6 + uVar13 * 0x660 + 0x88e;
  uVar10 = uVar13;
  do {
    iVar9 = func_0x0c596e18(pcVar3,0,0x660);
    uVar10 = uVar10 + 1 & 0xffff;
    pcVar3 = (char *)(iVar9 + 0x660);
  } while (uVar10 != 4);
LAB_0c83c2d4:
  iVar9 = *(int *)(**(int **)(unaff_r7 + 0x1c) + 0x60);
  if (*(int *)(unaff_r7 + 0xc) == 0) {
    if (uVar7 != uVar13) {
      (**(code **)(iVar9 + 8))();
    }
  }
  else {
    (**(code **)(iVar9 + 8))();
    if (*(char *)(iVar5 + 9) != '\0') {
      piVar8 = *(int **)(unaff_r7 + 0x1c);
      (**(code **)(*(int *)(*piVar8 + 0x60) + 0x48))(unaff_r6);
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


