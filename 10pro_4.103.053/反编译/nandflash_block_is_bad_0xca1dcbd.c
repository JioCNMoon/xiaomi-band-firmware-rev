// nandflash_block_is_bad @ 0xca1dcbd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nandflash_block_is_bad(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 *puVar6;
  uint extraout_r2;
  int *piVar7;
  undefined4 extraout_r3;
  int *unaff_r4;
  int iVar8;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 uVar9;
  int unaff_r11;
  int *piVar10;
  char cVar11;
  undefined4 uVar12;
  int iStack_38;
  int *piStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar8 = iRam200b9260;
  uStack_28 = param_4;
  if (((param_1 == 0) || (unaff_r5 = param_3, param_3 == (int *)0x0)) ||
     (unaff_r6 = param_2, param_2 == (int *)0x0)) {
    func_0x0ca3dfe4(_DAT_0ca1dea8,0x2dd,0);
LAB_0ca1ddda:
    pcVar5 = *(code **)(*(int *)(unaff_r11 + 4) + 0x14);
    cVar11 = '\0';
    if (pcVar5 == (code *)0x0) {
      func_0x0ca3dfe4(_DAT_0ca1dea8,0x327);
    }
    else {
      iVar8 = (*pcVar5)(unaff_r6,unaff_r5);
      if (iVar8 != 0) {
        return iVar8;
      }
      cVar11 = '\0';
      if (*unaff_r5 != 0) {
        *(int *)(*unaff_r5 + 0x10) = unaff_r11;
        return 0;
      }
    }
    func_0x0ca3dfe4(_DAT_0ca1dea8,0x32e);
  }
  else {
    if ((char)*param_2 == '\0') {
      iVar3 = func_0x0ca58054((iRam200b9260 + 8) * 4);
      if (iVar3 == 0) {
        func_0x0ca4ef40(0xa03,0,_DAT_0ca1deb0,_DAT_0ca1deac);
        return -0xc;
      }
      *(short *)(iVar3 + 0xc) = (short)iVar8;
      *(undefined2 *)(iVar3 + 10) = 0;
      func_0x0ca6709c(0xca1db29,iVar3);
      uVar2 = *(ushort *)(iVar3 + 10);
      *(undefined2 *)(iVar3 + 10) = 0;
      *(ushort *)(iVar3 + 0xc) = uVar2;
      if (uVar2 != 0) {
        iVar8 = uVar2 - 1;
        piVar10 = (int *)(iVar3 + 0x1c) + iVar8;
        do {
          piVar7 = (int *)(iVar3 + 0x1c);
          if (0 < iVar8) {
            do {
              iVar4 = *piVar7;
              piVar1 = piVar7 + 1;
              if (*piVar1 < iVar4) {
                *piVar7 = *piVar1;
                piVar7[1] = iVar4;
              }
              piVar7 = piVar1;
            } while (piVar1 != piVar10);
          }
          piVar10 = piVar10 + -1;
          iVar8 = iVar8 + -1;
        } while (piVar10 != (int *)(iVar3 + 0x18));
      }
      *(undefined1 *)(iVar3 + 0x14) = 0;
      *(undefined4 *)(iVar3 + 0x18) = 0x2ccef414;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *param_3 = iVar3;
      return 0;
    }
    iVar3 = func_0x0cbbb1f8(param_2);
    iVar8 = _DAT_0ca1deb4;
    unaff_r4 = (int *)0x0;
    do {
      uVar9 = *(undefined4 *)(iVar8 + (int)unaff_r4 * 0x20);
      unaff_r11 = iVar8 + (int)unaff_r4 * 0x20;
      iVar4 = func_0x0ca42f3c(uVar9,param_2,0);
      if (iVar4 == 0) goto LAB_0ca1ddda;
      iVar4 = func_0x0ca4eea8(uVar9,param_2,iVar3);
      if (iVar4 == 0) {
        iVar8 = func_0x0ca58054(0x20);
        if (iVar8 == 0) {
          return -0xc;
        }
        *(short *)(iVar8 + 10) = (short)unaff_r4;
        *(short *)(iVar8 + 0x16) = (short)unaff_r4;
        *(char *)(iVar8 + 0x15) = (char)iVar3;
        *(undefined4 *)(iVar8 + 0x18) = 0x2ccef414;
        *(undefined1 *)(iVar8 + 0x14) = 0;
        *(undefined1 *)(iVar8 + 8) = 1;
        *param_3 = iVar8;
        return 0;
      }
      unaff_r4 = (int *)((int)unaff_r4 + 1);
      piVar10 = piRam2012e160;
    } while (unaff_r4 != (int *)0x15);
    while( true ) {
      if ((piVar10 == (int *)0x0) || (unaff_r4 = piVar10 + -6, piVar10 == (int *)0x18)) {
        return -2;
      }
      iVar8 = func_0x0ca42f3c(*unaff_r4,param_2,0);
      cVar11 = '\0';
      if (iVar8 == 0) break;
      iVar8 = func_0x0ca4eea8(*unaff_r4,param_2,iVar3);
      if ((iVar8 == 0) && (*(char *)(*unaff_r4 + iVar3) == '/')) {
        iVar8 = func_0x0ca58054(0x20);
        if (iVar8 == 0) {
          return -0xc;
        }
        *(undefined4 *)(iVar8 + 0x18) = 0x2ccef414;
        *(char *)(iVar8 + 0x15) = (char)iVar3;
        *(undefined1 *)(iVar8 + 0x14) = 0;
        *(undefined1 *)(iVar8 + 8) = 1;
        *(undefined2 *)(iVar8 + 10) = 0x15;
        *(undefined2 *)(iVar8 + 0x16) = 0x15;
        *(int *)(iVar8 + 0x1c) = *unaff_r4;
        *param_3 = iVar8;
        return 0;
      }
      piVar10 = (int *)*piVar10;
    }
    if (*(code **)(piVar10[-5] + 0x14) == (code *)0x0) goto LAB_0ca1de8e;
    iVar8 = (**(code **)(piVar10[-5] + 0x14))(param_2,param_3);
    cVar11 = '\0';
    if (iVar8 != 0) {
      return iVar8;
    }
    if (*param_3 != 0) {
      *(int **)(*param_3 + 0x10) = unaff_r4;
      return 0;
    }
  }
  func_0x0ca3dfe4(_DAT_0ca1dea8,0x35b);
LAB_0ca1de8e:
  func_0x0ca3dfe4(_DAT_0ca1dea8,0x355);
  if (cVar11 != '\0') {
    iVar8 = *unaff_r6;
    puVar6 = (undefined4 *)unaff_r6[1];
    piVar10 = unaff_r5 + 6;
    unaff_r5[6] = 0xb;
    unaff_r5[7] = (int)puVar6;
    if (iVar8 == 0) {
      *unaff_r6 = (int)piVar10;
      unaff_r6[1] = (int)piVar10;
      return 0;
    }
    *puVar6 = piVar10;
    unaff_r6[1] = (int)piVar10;
    return 0;
  }
  func_0x0ca3dfe4(0x2ccf922c,0xb9);
  func_0x0ca3dfe4(0x2ccf922c,0xdb,0);
  iVar8 = *unaff_r4;
  iStack_38 = unaff_r4[6];
  iStack_30 = unaff_r4[8];
  piStack_34 = unaff_r4 + 9;
  uStack_2c = 0xca1e17b;
  piVar10 = &iStack_38;
  if (*(int *)(iVar8 + 0x14) != 0) {
    func_0x0ca57f88();
    *(undefined4 *)(iVar8 + 0x14) = 0;
    return 0;
  }
  iVar3 = func_0x0ca3dfe4(0x2ccf922c,0x9f,0);
  uVar9 = 0xca1e1a7;
  if ((extraout_r2 & 3) != 1) {
    func_0x0ca4ef40(0xa03,0,_DAT_0ca1e1f8,_DAT_0ca1e1f4,extraout_r3,iVar8,piVar10,0xca1e1a7);
    return -0xd;
  }
  uVar12 = extraout_r3;
  iVar4 = func_0x0ca58054(0x18);
  if (iVar4 == 0) {
    func_0x0ca4ef40(0xa03,0,_DAT_0ca1e1fc,_DAT_0ca1e1f4,uVar12,iVar8,piVar10,uVar9);
    return -0xc;
  }
  *(int *)(iVar3 + 0x14) = iVar4;
  return 0;
}


