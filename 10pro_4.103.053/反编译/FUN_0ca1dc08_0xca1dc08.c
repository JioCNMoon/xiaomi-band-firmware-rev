// FUN_0ca1dc08 @ 0xca1dc08  (thumb)

int FUN_0ca1dc08(int param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  code *UNRECOVERED_JUMPTABLE_00;
  int *piVar10;
  int *piVar11;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 uVar12;
  int unaff_r11;
  char cVar13;
  undefined8 uVar14;
  int iStack_60;
  int *piStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(**(int **)(param_1 + 0x14) + 4) + 0xc);
    if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0ca1dc14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar3 = (*UNRECOVERED_JUMPTABLE_00)();
      return iVar3;
    }
    return 0;
  }
  iVar3 = FUN_0ca3dfe4(0x2ccf910c,0x230,0);
  piVar10 = *(int **)(iVar3 + 0x14);
  if (piVar10 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0ca1dc3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar3 = (**(code **)(*(int *)(*piVar10 + 4) + 8))();
    return iVar3;
  }
  uVar14 = FUN_0ca3dfe4(0x2ccf910c,0x21b,0);
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  if (((int)uVar14 != 0) && (iVar3 != 0)) {
    if ((*(int *)(iVar3 + 0x10) != 0) &&
       (UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(*(int *)(iVar3 + 0x10) + 4) + 0x18),
       UNRECOVERED_JUMPTABLE_00 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0ca1dc6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar3 = (*UNRECOVERED_JUMPTABLE_00)();
      return iVar3;
    }
    FUN_0ca57f88(iVar3);
    return 0;
  }
  iVar3 = FUN_0ca3dfe4(0x2ccf910c,0x38e,0);
  piVar8 = *(int **)(iVar3 + 0x14);
  if (piVar8 != (int *)0x0) {
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(*piVar8 + 4) + 4);
    if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
      iVar4 = (*UNRECOVERED_JUMPTABLE_00)();
      *(undefined4 *)(iVar3 + 0x14) = 0;
      return iVar4;
    }
    FUN_0ca57f88(piVar8);
    *(undefined4 *)(iVar3 + 0x14) = 0;
    return 0;
  }
  uVar14 = FUN_0ca3dfe4(0x2ccf910c,0x1fc);
  iVar3 = iRam200b9260;
  piVar11 = (int *)((ulonglong)uVar14 >> 0x20);
  piStack_50 = piVar10;
  if ((((int)uVar14 == 0) || (unaff_r5 = piVar8, piVar8 == (int *)0x0)) ||
     (unaff_r6 = piVar11, piVar11 == (int *)0x0)) {
    FUN_0ca3dfe4(0x2ccf910c,0x2dd,0);
LAB_0ca1ddda:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(unaff_r11 + 4) + 0x14);
    cVar13 = '\0';
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
      FUN_0ca3dfe4(0x2ccf910c,0x327);
    }
    else {
      iVar3 = (*UNRECOVERED_JUMPTABLE_00)(unaff_r6,unaff_r5);
      if (iVar3 != 0) {
        return iVar3;
      }
      cVar13 = '\0';
      if (*unaff_r5 != 0) {
        *(int *)(*unaff_r5 + 0x10) = unaff_r11;
        return 0;
      }
    }
    FUN_0ca3dfe4(0x2ccf910c,0x32e);
  }
  else {
    if ((char)*piVar11 == '\0') {
      iVar4 = FUN_0ca58054((iRam200b9260 + 8) * 4);
      if (iVar4 != 0) {
        *(short *)(iVar4 + 0xc) = (short)iVar3;
        *(undefined2 *)(iVar4 + 10) = 0;
        FUN_0ca6709c(0xca1db29,iVar4);
        uVar2 = *(ushort *)(iVar4 + 10);
        *(undefined2 *)(iVar4 + 10) = 0;
        *(ushort *)(iVar4 + 0xc) = uVar2;
        if (uVar2 != 0) {
          iVar3 = uVar2 - 1;
          piVar10 = (int *)(iVar4 + 0x1c) + iVar3;
          do {
            piVar11 = (int *)(iVar4 + 0x1c);
            if (0 < iVar3) {
              do {
                iVar5 = *piVar11;
                piVar1 = piVar11 + 1;
                if (*piVar1 < iVar5) {
                  *piVar11 = *piVar1;
                  *piVar1 = iVar5;
                }
                piVar11 = piVar1;
              } while (piVar1 != piVar10);
            }
            piVar10 = piVar10 + -1;
            iVar3 = iVar3 + -1;
          } while (piVar10 != (int *)(iVar4 + 0x18));
        }
        *(undefined1 *)(iVar4 + 0x14) = 0;
        *(undefined4 *)(iVar4 + 0x18) = 0x2ccef414;
        *(undefined4 *)(iVar4 + 0x10) = 0;
        *piVar8 = iVar4;
        return 0;
      }
      FUN_0ca4ef40(0xa03,0,0x2ccf9158,0x2ce269cc);
      return -0xc;
    }
    iVar3 = func_0x0cbbb1f8(piVar11);
    unaff_r4 = (int *)0x0;
    do {
      uVar12 = *(undefined4 *)((int)unaff_r4 * 0x20 + 0x2ce26a70);
      unaff_r11 = (int)unaff_r4 * 0x20 + 0x2ce26a70;
      iVar4 = FUN_0ca42f3c(uVar12,piVar11,0);
      if (iVar4 == 0) goto LAB_0ca1ddda;
      iVar4 = FUN_0ca4eea8(uVar12,piVar11,iVar3);
      if (iVar4 == 0) {
        iVar4 = FUN_0ca58054(0x20);
        if (iVar4 == 0) {
          return -0xc;
        }
        *(short *)(iVar4 + 10) = (short)unaff_r4;
        *(short *)(iVar4 + 0x16) = (short)unaff_r4;
        *(char *)(iVar4 + 0x15) = (char)iVar3;
        *(undefined4 *)(iVar4 + 0x18) = 0x2ccef414;
        *(undefined1 *)(iVar4 + 0x14) = 0;
        *(undefined1 *)(iVar4 + 8) = 1;
        *piVar8 = iVar4;
        return 0;
      }
      unaff_r4 = (int *)((int)unaff_r4 + 1);
      piVar10 = piRam2012e160;
    } while (unaff_r4 != (int *)0x15);
    while( true ) {
      if ((piVar10 == (int *)0x0) || (unaff_r4 = piVar10 + -6, piVar10 == (int *)0x18)) {
        return -2;
      }
      iVar4 = FUN_0ca42f3c(*unaff_r4,piVar11,0);
      cVar13 = '\0';
      if (iVar4 == 0) break;
      iVar4 = FUN_0ca4eea8(*unaff_r4,piVar11,iVar3);
      if ((iVar4 == 0) && (*(char *)(*unaff_r4 + iVar3) == '/')) {
        iVar4 = FUN_0ca58054(0x20);
        if (iVar4 == 0) {
          return -0xc;
        }
        *(undefined4 *)(iVar4 + 0x18) = 0x2ccef414;
        *(char *)(iVar4 + 0x15) = (char)iVar3;
        *(undefined1 *)(iVar4 + 0x14) = 0;
        *(undefined1 *)(iVar4 + 8) = 1;
        *(undefined2 *)(iVar4 + 10) = 0x15;
        *(undefined2 *)(iVar4 + 0x16) = 0x15;
        *(int *)(iVar4 + 0x1c) = *unaff_r4;
        *piVar8 = iVar4;
        return 0;
      }
      piVar10 = (int *)*piVar10;
    }
    if (*(code **)(piVar10[-5] + 0x14) == (code *)0x0) goto LAB_0ca1de8e;
    iVar3 = (**(code **)(piVar10[-5] + 0x14))(piVar11,piVar8);
    cVar13 = '\0';
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*piVar8 != 0) {
      *(int **)(*piVar8 + 0x10) = unaff_r4;
      return 0;
    }
  }
  FUN_0ca3dfe4(0x2ccf910c,0x35b);
LAB_0ca1de8e:
  FUN_0ca3dfe4(0x2ccf910c,0x355);
  if (cVar13 != '\0') {
    iVar3 = *unaff_r6;
    puVar9 = (undefined4 *)unaff_r6[1];
    piVar10 = unaff_r5 + 6;
    unaff_r5[6] = 0xb;
    unaff_r5[7] = (int)puVar9;
    if (iVar3 != 0) {
      *puVar9 = piVar10;
      unaff_r6[1] = (int)piVar10;
      return 0;
    }
    *unaff_r6 = (int)piVar10;
    unaff_r6[1] = (int)piVar10;
    return 0;
  }
  FUN_0ca3dfe4(0x2ccf922c,0xb9);
  uVar12 = 0xca1e17b;
  FUN_0ca3dfe4(0x2ccf922c,0xdb,0);
  iVar3 = *unaff_r4;
  iVar4 = unaff_r4[6];
  iStack_58 = unaff_r4[8];
  piStack_5c = unaff_r4 + 9;
  piVar10 = &iStack_60;
  uVar6 = *(uint *)(iVar3 + 0x14);
  iStack_60 = iVar4;
  uStack_54 = uVar12;
  if (uVar6 != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(iVar3 + 0x14) = 0;
    return 0;
  }
  uVar12 = 0xca1e1a7;
  iVar5 = FUN_0ca3dfe4(0x2ccf922c,0x9f);
  if ((uVar6 & 3) != 1) {
    FUN_0ca4ef40(0xa03,0,0x2ccf74bc,0x2ce26d4c,iVar4,iVar3,piVar10,uVar12);
    return -0xd;
  }
  iVar7 = FUN_0ca58054(0x18);
  if (iVar7 != 0) {
    *(int *)(iVar5 + 0x14) = iVar7;
    return 0;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf74e0,0x2ce26d4c,iVar4,iVar3,piVar10,uVar12);
  return -0xc;
}


