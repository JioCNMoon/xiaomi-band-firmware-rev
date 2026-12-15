// FUN_0ca1dc84 @ 0xca1dc84  (thumb)

int FUN_0ca1dc84(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  int *piVar10;
  int *unaff_r4;
  code *pcVar11;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 uVar12;
  int unaff_r11;
  int *piVar13;
  char cVar14;
  undefined8 uVar15;
  int iStack_48;
  int *piStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  piVar8 = *(int **)(param_1 + 0x14);
  if (piVar8 != (int *)0x0) {
    pcVar11 = *(code **)(*(int *)(*piVar8 + 4) + 4);
    if (pcVar11 != (code *)0x0) {
      iVar3 = (*pcVar11)();
      *(undefined4 *)(param_1 + 0x14) = 0;
      return iVar3;
    }
    FUN_0ca57f88(piVar8);
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
  }
  uVar15 = FUN_0ca3dfe4(0x2ccf910c,0x1fc);
  iVar3 = iRam200b9260;
  piVar13 = (int *)((ulonglong)uVar15 >> 0x20);
  uStack_38 = param_4;
  if ((((int)uVar15 == 0) || (unaff_r5 = piVar8, piVar8 == (int *)0x0)) ||
     (unaff_r6 = piVar13, piVar13 == (int *)0x0)) {
    FUN_0ca3dfe4(0x2ccf910c,0x2dd,0);
LAB_0ca1ddda:
    pcVar11 = *(code **)(*(int *)(unaff_r11 + 4) + 0x14);
    cVar14 = '\0';
    if (pcVar11 == (code *)0x0) {
      FUN_0ca3dfe4(0x2ccf910c,0x327);
    }
    else {
      iVar3 = (*pcVar11)(unaff_r6,unaff_r5);
      if (iVar3 != 0) {
        return iVar3;
      }
      cVar14 = '\0';
      if (*unaff_r5 != 0) {
        *(int *)(*unaff_r5 + 0x10) = unaff_r11;
        return 0;
      }
    }
    FUN_0ca3dfe4(0x2ccf910c,0x32e);
  }
  else {
    if ((char)*piVar13 == '\0') {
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
          piVar13 = (int *)(iVar4 + 0x1c) + iVar3;
          do {
            piVar10 = (int *)(iVar4 + 0x1c);
            if (0 < iVar3) {
              do {
                iVar5 = *piVar10;
                piVar1 = piVar10 + 1;
                if (*piVar1 < iVar5) {
                  *piVar10 = *piVar1;
                  *piVar1 = iVar5;
                }
                piVar10 = piVar1;
              } while (piVar1 != piVar13);
            }
            piVar13 = piVar13 + -1;
            iVar3 = iVar3 + -1;
          } while (piVar13 != (int *)(iVar4 + 0x18));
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
    iVar3 = func_0x0cbbb1f8(piVar13);
    unaff_r4 = (int *)0x0;
    do {
      uVar12 = *(undefined4 *)((int)unaff_r4 * 0x20 + 0x2ce26a70);
      unaff_r11 = (int)unaff_r4 * 0x20 + 0x2ce26a70;
      iVar4 = FUN_0ca42f3c(uVar12,piVar13,0);
      if (iVar4 == 0) goto LAB_0ca1ddda;
      iVar4 = FUN_0ca4eea8(uVar12,piVar13,iVar3);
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
      iVar4 = FUN_0ca42f3c(*unaff_r4,piVar13,0);
      cVar14 = '\0';
      if (iVar4 == 0) break;
      iVar4 = FUN_0ca4eea8(*unaff_r4,piVar13,iVar3);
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
    iVar3 = (**(code **)(piVar10[-5] + 0x14))(piVar13,piVar8);
    cVar14 = '\0';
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
  if (cVar14 != '\0') {
    iVar3 = *unaff_r6;
    puVar9 = (undefined4 *)unaff_r6[1];
    piVar8 = unaff_r5 + 6;
    unaff_r5[6] = 0xb;
    unaff_r5[7] = (int)puVar9;
    if (iVar3 != 0) {
      *puVar9 = piVar8;
      unaff_r6[1] = (int)piVar8;
      return 0;
    }
    *unaff_r6 = (int)piVar8;
    unaff_r6[1] = (int)piVar8;
    return 0;
  }
  FUN_0ca3dfe4(0x2ccf922c,0xb9);
  uVar12 = 0xca1e17b;
  FUN_0ca3dfe4(0x2ccf922c,0xdb,0);
  iVar3 = *unaff_r4;
  iVar4 = unaff_r4[6];
  iStack_40 = unaff_r4[8];
  piStack_44 = unaff_r4 + 9;
  piVar8 = &iStack_48;
  uVar6 = *(uint *)(iVar3 + 0x14);
  iStack_48 = iVar4;
  uStack_3c = uVar12;
  if (uVar6 != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(iVar3 + 0x14) = 0;
    return 0;
  }
  uVar12 = 0xca1e1a7;
  iVar5 = FUN_0ca3dfe4(0x2ccf922c,0x9f);
  if ((uVar6 & 3) != 1) {
    FUN_0ca4ef40(0xa03,0,0x2ccf74bc,0x2ce26d4c,iVar4,iVar3,piVar8,uVar12);
    return -0xd;
  }
  iVar7 = FUN_0ca58054(0x18);
  if (iVar7 != 0) {
    *(int *)(iVar5 + 0x14) = iVar7;
    return 0;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf74e0,0x2ce26d4c,iVar4,iVar3,piVar8,uVar12);
  return -0xc;
}


