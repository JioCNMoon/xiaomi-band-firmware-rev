// nandflash_start_rx_dma @ 0xca1dc51  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nandflash_start_rx_dma(int param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *extraout_r2;
  undefined4 *puVar7;
  uint extraout_r2_00;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar8;
  undefined4 extraout_r3;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 uVar9;
  int unaff_r11;
  char cVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  int iStack_50;
  int *piStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if ((*(int *)(param_2 + 0x10) == 0) ||
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(param_2 + 0x10) + 4) + 0x18),
       UNRECOVERED_JUMPTABLE == (code *)0x0)) {
      func_0x0ca57f88(param_2);
      return 0;
    }
                    /* WARNING: Could not recover jumptable at 0x0ca1dc6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar3 = (*UNRECOVERED_JUMPTABLE)();
    return iVar3;
  }
  iVar3 = func_0x0ca3dfe4(0x2ccf910c,0x38e,0);
  piVar6 = *(int **)(iVar3 + 0x14);
  if (piVar6 != (int *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*piVar6 + 4) + 4);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      func_0x0ca57f88(piVar6);
      *(undefined4 *)(iVar3 + 0x14) = 0;
      return 0;
    }
    iVar4 = (*UNRECOVERED_JUMPTABLE)();
    *(undefined4 *)(iVar3 + 0x14) = 0;
    return iVar4;
  }
  uVar11 = func_0x0ca3dfe4(0x2ccf910c,0x1fc);
  iVar3 = iRam200b9260;
  piVar6 = (int *)((ulonglong)uVar11 >> 0x20);
  if ((((int)uVar11 == 0) || (unaff_r5 = extraout_r2, extraout_r2 == (int *)0x0)) ||
     (unaff_r6 = piVar6, piVar6 == (int *)0x0)) {
    func_0x0ca3dfe4(_DAT_0ca1dea8,0x2dd,0);
LAB_0ca1ddda:
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(unaff_r11 + 4) + 0x14);
    cVar10 = '\0';
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      func_0x0ca3dfe4(_DAT_0ca1dea8,0x327);
    }
    else {
      iVar3 = (*UNRECOVERED_JUMPTABLE)(unaff_r6,unaff_r5);
      if (iVar3 != 0) {
        return iVar3;
      }
      cVar10 = '\0';
      if (*unaff_r5 != 0) {
        *(int *)(*unaff_r5 + 0x10) = unaff_r11;
        return 0;
      }
    }
    func_0x0ca3dfe4(_DAT_0ca1dea8,0x32e);
  }
  else {
    if ((char)*piVar6 == '\0') {
      iVar4 = func_0x0ca58054((iRam200b9260 + 8) * 4);
      if (iVar4 == 0) {
        func_0x0ca4ef40(0xa03,0,_DAT_0ca1deb0,_DAT_0ca1deac);
        return -0xc;
      }
      *(short *)(iVar4 + 0xc) = (short)iVar3;
      *(undefined2 *)(iVar4 + 10) = 0;
      func_0x0ca6709c(0xca1db29,iVar4);
      uVar2 = *(ushort *)(iVar4 + 10);
      *(undefined2 *)(iVar4 + 10) = 0;
      *(ushort *)(iVar4 + 0xc) = uVar2;
      if (uVar2 != 0) {
        iVar3 = uVar2 - 1;
        piVar6 = (int *)(iVar4 + 0x1c) + iVar3;
        do {
          piVar8 = (int *)(iVar4 + 0x1c);
          if (0 < iVar3) {
            do {
              iVar5 = *piVar8;
              piVar1 = piVar8 + 1;
              if (*piVar1 < iVar5) {
                *piVar8 = *piVar1;
                piVar8[1] = iVar5;
              }
              piVar8 = piVar1;
            } while (piVar1 != piVar6);
          }
          piVar6 = piVar6 + -1;
          iVar3 = iVar3 + -1;
        } while (piVar6 != (int *)(iVar4 + 0x18));
      }
      *(undefined1 *)(iVar4 + 0x14) = 0;
      *(undefined4 *)(iVar4 + 0x18) = 0x2ccef414;
      *(undefined4 *)(iVar4 + 0x10) = 0;
      *extraout_r2 = iVar4;
      return 0;
    }
    iVar4 = func_0x0cbbb1f8(piVar6);
    iVar3 = _DAT_0ca1deb4;
    unaff_r4 = (int *)0x0;
    do {
      uVar9 = *(undefined4 *)(iVar3 + (int)unaff_r4 * 0x20);
      unaff_r11 = iVar3 + (int)unaff_r4 * 0x20;
      iVar5 = func_0x0ca42f3c(uVar9,piVar6,0);
      if (iVar5 == 0) goto LAB_0ca1ddda;
      iVar5 = func_0x0ca4eea8(uVar9,piVar6,iVar4);
      if (iVar5 == 0) {
        iVar3 = func_0x0ca58054(0x20);
        if (iVar3 == 0) {
          return -0xc;
        }
        *(short *)(iVar3 + 10) = (short)unaff_r4;
        *(short *)(iVar3 + 0x16) = (short)unaff_r4;
        *(char *)(iVar3 + 0x15) = (char)iVar4;
        *(undefined4 *)(iVar3 + 0x18) = 0x2ccef414;
        *(undefined1 *)(iVar3 + 0x14) = 0;
        *(undefined1 *)(iVar3 + 8) = 1;
        *extraout_r2 = iVar3;
        return 0;
      }
      unaff_r4 = (int *)((int)unaff_r4 + 1);
      piVar8 = piRam2012e160;
    } while (unaff_r4 != (int *)0x15);
    while( true ) {
      if ((piVar8 == (int *)0x0) || (unaff_r4 = piVar8 + -6, piVar8 == (int *)0x18)) {
        return -2;
      }
      iVar3 = func_0x0ca42f3c(*unaff_r4,piVar6,0);
      cVar10 = '\0';
      if (iVar3 == 0) break;
      iVar3 = func_0x0ca4eea8(*unaff_r4,piVar6,iVar4);
      if ((iVar3 == 0) && (*(char *)(*unaff_r4 + iVar4) == '/')) {
        iVar3 = func_0x0ca58054(0x20);
        if (iVar3 == 0) {
          return -0xc;
        }
        *(undefined4 *)(iVar3 + 0x18) = 0x2ccef414;
        *(char *)(iVar3 + 0x15) = (char)iVar4;
        *(undefined1 *)(iVar3 + 0x14) = 0;
        *(undefined1 *)(iVar3 + 8) = 1;
        *(undefined2 *)(iVar3 + 10) = 0x15;
        *(undefined2 *)(iVar3 + 0x16) = 0x15;
        *(int *)(iVar3 + 0x1c) = *unaff_r4;
        *extraout_r2 = iVar3;
        return 0;
      }
      piVar8 = (int *)*piVar8;
    }
    if (*(code **)(piVar8[-5] + 0x14) == (code *)0x0) goto LAB_0ca1de8e;
    iVar3 = (**(code **)(piVar8[-5] + 0x14))(piVar6,extraout_r2);
    cVar10 = '\0';
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*extraout_r2 != 0) {
      *(int **)(*extraout_r2 + 0x10) = unaff_r4;
      return 0;
    }
  }
  func_0x0ca3dfe4(_DAT_0ca1dea8,0x35b);
LAB_0ca1de8e:
  func_0x0ca3dfe4(_DAT_0ca1dea8,0x355);
  if (cVar10 != '\0') {
    iVar3 = *unaff_r6;
    puVar7 = (undefined4 *)unaff_r6[1];
    piVar6 = unaff_r5 + 6;
    unaff_r5[6] = 0xb;
    unaff_r5[7] = (int)puVar7;
    if (iVar3 == 0) {
      *unaff_r6 = (int)piVar6;
      unaff_r6[1] = (int)piVar6;
      return 0;
    }
    *puVar7 = piVar6;
    unaff_r6[1] = (int)piVar6;
    return 0;
  }
  func_0x0ca3dfe4(0x2ccf922c,0xb9);
  func_0x0ca3dfe4(0x2ccf922c,0xdb,0);
  iVar3 = *unaff_r4;
  iStack_50 = unaff_r4[6];
  iStack_48 = unaff_r4[8];
  piStack_4c = unaff_r4 + 9;
  uStack_44 = 0xca1e17b;
  piVar6 = &iStack_50;
  if (*(int *)(iVar3 + 0x14) != 0) {
    func_0x0ca57f88();
    *(undefined4 *)(iVar3 + 0x14) = 0;
    return 0;
  }
  iVar4 = func_0x0ca3dfe4(0x2ccf922c,0x9f,0);
  uVar9 = 0xca1e1a7;
  if ((extraout_r2_00 & 3) != 1) {
    func_0x0ca4ef40(0xa03,0,_DAT_0ca1e1f8,_DAT_0ca1e1f4,extraout_r3,iVar3,piVar6,0xca1e1a7);
    return -0xd;
  }
  uVar12 = extraout_r3;
  iVar5 = func_0x0ca58054(0x18);
  if (iVar5 == 0) {
    func_0x0ca4ef40(0xa03,0,_DAT_0ca1e1fc,_DAT_0ca1e1f4,uVar12,iVar3,piVar6,uVar9);
    return -0xc;
  }
  *(int *)(iVar4 + 0x14) = iVar5;
  return 0;
}


