// nandflash_block_is_bad @ 0xca1dcbc  (thumb)

int nandflash_block_is_bad(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *unaff_r4;
  int iVar10;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 uVar11;
  int unaff_r11;
  int *piVar12;
  char cVar13;
  int iStack_38;
  int *piStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar10 = iRam200b9260;
  uStack_28 = param_4;
  if (((param_1 == 0) || (unaff_r5 = param_3, param_3 == (int *)0x0)) ||
     (unaff_r6 = param_2, param_2 == (int *)0x0)) {
    FUN_0ca3dfe4(0x2ccf910c,0x2dd,0);
LAB_0ca1ddda:
    pcVar7 = *(code **)(*(int *)(unaff_r11 + 4) + 0x14);
    cVar13 = '\0';
    if (pcVar7 == (code *)0x0) {
      FUN_0ca3dfe4(0x2ccf910c,0x327);
    }
    else {
      iVar10 = (*pcVar7)(unaff_r6,unaff_r5);
      if (iVar10 != 0) {
        return iVar10;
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
    if ((char)*param_2 == '\0') {
      iVar3 = FUN_0ca58054((iRam200b9260 + 8) * 4);
      if (iVar3 != 0) {
        *(short *)(iVar3 + 0xc) = (short)iVar10;
        *(undefined2 *)(iVar3 + 10) = 0;
        FUN_0ca6709c(0xca1db29,iVar3);
        uVar2 = *(ushort *)(iVar3 + 10);
        *(undefined2 *)(iVar3 + 10) = 0;
        *(ushort *)(iVar3 + 0xc) = uVar2;
        if (uVar2 != 0) {
          iVar10 = uVar2 - 1;
          piVar12 = (int *)(iVar3 + 0x1c) + iVar10;
          do {
            piVar9 = (int *)(iVar3 + 0x1c);
            if (0 < iVar10) {
              do {
                iVar4 = *piVar9;
                piVar1 = piVar9 + 1;
                if (*piVar1 < iVar4) {
                  *piVar9 = *piVar1;
                  *piVar1 = iVar4;
                }
                piVar9 = piVar1;
              } while (piVar1 != piVar12);
            }
            piVar12 = piVar12 + -1;
            iVar10 = iVar10 + -1;
          } while (piVar12 != (int *)(iVar3 + 0x18));
        }
        *(undefined1 *)(iVar3 + 0x14) = 0;
        *(undefined4 *)(iVar3 + 0x18) = 0x2ccef414;
        *(undefined4 *)(iVar3 + 0x10) = 0;
        *param_3 = iVar3;
        return 0;
      }
      FUN_0ca4ef40(0xa03,0,0x2ccf9158,0x2ce269cc);
      return -0xc;
    }
    iVar10 = func_0x0cbbb1f8(param_2);
    unaff_r4 = (int *)0x0;
    do {
      uVar11 = *(undefined4 *)((int)unaff_r4 * 0x20 + 0x2ce26a70);
      unaff_r11 = (int)unaff_r4 * 0x20 + 0x2ce26a70;
      iVar3 = FUN_0ca42f3c(uVar11,param_2,0);
      if (iVar3 == 0) goto LAB_0ca1ddda;
      iVar3 = FUN_0ca4eea8(uVar11,param_2,iVar10);
      if (iVar3 == 0) {
        iVar3 = FUN_0ca58054(0x20);
        if (iVar3 == 0) {
          return -0xc;
        }
        *(short *)(iVar3 + 10) = (short)unaff_r4;
        *(short *)(iVar3 + 0x16) = (short)unaff_r4;
        *(char *)(iVar3 + 0x15) = (char)iVar10;
        *(undefined4 *)(iVar3 + 0x18) = 0x2ccef414;
        *(undefined1 *)(iVar3 + 0x14) = 0;
        *(undefined1 *)(iVar3 + 8) = 1;
        *param_3 = iVar3;
        return 0;
      }
      unaff_r4 = (int *)((int)unaff_r4 + 1);
      piVar12 = piRam2012e160;
    } while (unaff_r4 != (int *)0x15);
    while( true ) {
      if ((piVar12 == (int *)0x0) || (unaff_r4 = piVar12 + -6, piVar12 == (int *)0x18)) {
        return -2;
      }
      iVar3 = FUN_0ca42f3c(*unaff_r4,param_2,0);
      cVar13 = '\0';
      if (iVar3 == 0) break;
      iVar3 = FUN_0ca4eea8(*unaff_r4,param_2,iVar10);
      if ((iVar3 == 0) && (*(char *)(*unaff_r4 + iVar10) == '/')) {
        iVar3 = FUN_0ca58054(0x20);
        if (iVar3 == 0) {
          return -0xc;
        }
        *(undefined4 *)(iVar3 + 0x18) = 0x2ccef414;
        *(char *)(iVar3 + 0x15) = (char)iVar10;
        *(undefined1 *)(iVar3 + 0x14) = 0;
        *(undefined1 *)(iVar3 + 8) = 1;
        *(undefined2 *)(iVar3 + 10) = 0x15;
        *(undefined2 *)(iVar3 + 0x16) = 0x15;
        *(int *)(iVar3 + 0x1c) = *unaff_r4;
        *param_3 = iVar3;
        return 0;
      }
      piVar12 = (int *)*piVar12;
    }
    if (*(code **)(piVar12[-5] + 0x14) == (code *)0x0) goto LAB_0ca1de8e;
    iVar10 = (**(code **)(piVar12[-5] + 0x14))(param_2,param_3);
    cVar13 = '\0';
    if (iVar10 != 0) {
      return iVar10;
    }
    if (*param_3 != 0) {
      *(int **)(*param_3 + 0x10) = unaff_r4;
      return 0;
    }
  }
  FUN_0ca3dfe4(0x2ccf910c,0x35b);
LAB_0ca1de8e:
  FUN_0ca3dfe4(0x2ccf910c,0x355);
  if (cVar13 != '\0') {
    iVar10 = *unaff_r6;
    puVar8 = (undefined4 *)unaff_r6[1];
    piVar12 = unaff_r5 + 6;
    unaff_r5[6] = 0xb;
    unaff_r5[7] = (int)puVar8;
    if (iVar10 != 0) {
      *puVar8 = piVar12;
      unaff_r6[1] = (int)piVar12;
      return 0;
    }
    *unaff_r6 = (int)piVar12;
    unaff_r6[1] = (int)piVar12;
    return 0;
  }
  FUN_0ca3dfe4(0x2ccf922c,0xb9);
  uVar11 = 0xca1e17b;
  FUN_0ca3dfe4(0x2ccf922c,0xdb,0);
  iVar10 = *unaff_r4;
  iVar3 = unaff_r4[6];
  iStack_30 = unaff_r4[8];
  piStack_34 = unaff_r4 + 9;
  piVar12 = &iStack_38;
  uVar5 = *(uint *)(iVar10 + 0x14);
  iStack_38 = iVar3;
  uStack_2c = uVar11;
  if (uVar5 != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(iVar10 + 0x14) = 0;
    return 0;
  }
  uVar11 = 0xca1e1a7;
  iVar4 = FUN_0ca3dfe4(0x2ccf922c,0x9f);
  if ((uVar5 & 3) != 1) {
    FUN_0ca4ef40(0xa03,0,0x2ccf74bc,0x2ce26d4c,iVar3,iVar10,piVar12,uVar11);
    return -0xd;
  }
  iVar6 = FUN_0ca58054(0x18);
  if (iVar6 != 0) {
    *(int *)(iVar4 + 0x14) = iVar6;
    return 0;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf74e0,0x2ce26d4c,iVar3,iVar10,piVar12,uVar11);
  return -0xc;
}


