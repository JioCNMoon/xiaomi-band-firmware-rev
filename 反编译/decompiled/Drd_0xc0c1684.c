/* Drd @ 0xc0c1684 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Drd(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  code *pcVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  int unaff_r7;
  int iVar14;
  int iVar15;
  
  lVar2 = (longlong)_DAT_0c0c16d0 * (longlong)(param_1 * param_4);
  iVar12 = (int)(lVar2 >> 0x25) - (param_1 * param_4 >> 0x1f);
  *(int *)(unaff_r7 + 0x24) = iVar12;
  param_1 = param_1 - iVar12;
  piVar3 = (int *)func_0x0c0a9e6c(*(undefined4 *)(unaff_r7 + 0x18),(int)lVar2);
  iVar12 = *piVar3;
  *(int *)(unaff_r7 + 0x20) = iVar12;
  if (iVar12 == 0) {
    func_0x0c0a9ff4(3,uRam0c0c16c4,0x3a7,uRam0c0c16c0);
    *(undefined4 *)(unaff_r7 + 0x20) = uRam0c0c16c8;
  }
  func_0x0c0ada78(unaff_r7 + 0x34,0,0x1c);
  iVar12 = 0;
  iVar15 = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x34);
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  if (iVar15 < 0) {
    iVar15 = 0x7fffffff;
  }
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(int *)(unaff_r7 + 4) = iVar15;
code_r0x0c0c13a4:
  if (piVar3 != (int *)0x0) {
    iVar15 = 0;
    iVar14 = 0;
    pcVar13 = (char *)(*(int *)(unaff_r7 + 0x20) + iVar12);
code_r0x0c0c13b2:
    do {
      cVar1 = *pcVar13;
      while (cVar1 != '\0') {
        if (iVar12 == 0) {
          *(int **)(unaff_r7 + 0x34) = piVar3;
          iVar4 = func_0x0c0c7d84(piVar3 + 2,0x5a,unaff_r7 + 0x2c);
          if (iVar4 == 1) {
            uVar9 = *(undefined4 *)(unaff_r7 + 0x2c);
          }
          else {
            uVar9 = func_0x0c0c7f6c(*(undefined4 *)(unaff_r7 + 0x10),0,0x5a);
            *(undefined4 *)(unaff_r7 + 0x30) = uVar9;
          }
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar9;
          iVar4 = func_0x0c0c7d84(piVar3 + 2,0x5b,unaff_r7 + 0x2c);
          if (iVar4 == 1) {
            uVar9 = *(undefined4 *)(unaff_r7 + 0x2c);
          }
          else {
            uVar9 = func_0x0c0c7f6c(*(undefined4 *)(unaff_r7 + 0x10),0,0x5b);
            *(undefined4 *)(unaff_r7 + 0x30) = uVar9;
          }
          iVar8 = *(int *)(unaff_r7 + 0x3c);
          *(undefined4 *)(unaff_r7 + 0x4c) = uVar9;
          iVar4 = *(int *)(iVar8 + 0xc);
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          *(int *)(unaff_r7 + 0x48) = iVar4 + *(int *)(unaff_r7 + 0xc);
        }
        else {
          iVar8 = *(int *)(unaff_r7 + 0x3c);
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x4c);
        }
        if (*pcVar13 == '\0') {
          *(undefined4 *)(unaff_r7 + 0x40) = 0;
          *(undefined4 *)(unaff_r7 + 0x44) = 0;
          if (iVar15 < *(int *)(unaff_r7 + 0x48)) {
            iVar15 = *(int *)(unaff_r7 + 0x48);
          }
          *(char **)(unaff_r7 + 0x38) = pcVar13;
          iVar14 = iVar14 + 1;
          if (param_1 < 1) goto code_r0x0c0c1472;
          goto code_r0x0c0c13b2;
        }
        iVar4 = func_0x0c0ac138(pcVar13,0xffffffff,iVar8,uVar9);
        if (pcVar13[iVar4] != '\0') {
          iVar8 = *(int *)(unaff_r7 + 0x2c);
          if (iVar4 == 0) goto code_r0x0c0c14fa;
code_r0x0c0c14f0:
          if (iVar14 < 1) {
            iVar12 = iVar12 + iVar4;
            goto code_r0x0c0c14fa;
          }
          *(int *)(unaff_r7 + 0x1c) = iVar8;
          iVar14 = func_0x0c0a9e8c(*(undefined4 *)(unaff_r7 + 0x18),piVar3);
          iVar8 = *(int *)(unaff_r7 + 0x1c);
          if (iVar14 == 0) {
            iVar8 = iVar8 - *(int *)(unaff_r7 + 0x4c);
          }
          if (param_1 < iVar8) goto code_r0x0c0c163a;
          pcVar10 = (code *)*puRam0c0c16b4;
          *(int *)(unaff_r7 + 0x30) = iVar4;
          uVar5 = (*pcVar10)(pcVar13,unaff_r7 + 0x30);
          uVar6 = (*(code *)*puRam0c0c16b8)(*(int *)(unaff_r7 + 0x20) + iVar12 + iVar4,0);
          if (uVar5 < 0xe) {
            uVar7 = 0x2401U >> (uVar5 & 0xff) & 1;
            if (uVar7 != 0) goto code_r0x0c0c156a;
          }
          else {
            uVar7 = 0;
          }
          uVar11 = 0x20;
          goto code_r0x0c0c1592;
        }
        iVar8 = *(int *)(unaff_r7 + 0x2c);
        if (param_1 <= iVar8) {
          if (iVar4 != 0) goto code_r0x0c0c14f0;
          goto code_r0x0c0c14fa;
        }
        *(int *)(unaff_r7 + 0x44) = iVar8;
        param_1 = param_1 - iVar8;
        iVar12 = iVar12 + iVar4;
        if (iVar15 < *(int *)(unaff_r7 + 0x48)) {
          iVar15 = *(int *)(unaff_r7 + 0x48);
        }
        *(char **)(unaff_r7 + 0x38) = pcVar13;
        *(int *)(unaff_r7 + 0x40) = iVar4;
        pcVar13 = (char *)(*(int *)(unaff_r7 + 0x20) + iVar12);
        cVar1 = *pcVar13;
        *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + iVar8;
        iVar14 = iVar14 + 1;
      }
      piVar3[6] = *(int *)(unaff_r7 + 0x1c);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x18);
      piVar3[7] = *(int *)(unaff_r7 + 0x24);
      piVar3[8] = iVar15;
      piVar3 = (int *)func_0x0c0a9e8c(uVar9,piVar3);
      if (piVar3 == (int *)0x0) goto code_r0x0c0c1472;
      iVar12 = *piVar3;
      *(int *)(unaff_r7 + 0x20) = iVar12;
      if (iVar12 == 0) {
        func_0x0c0a9ff4(3,uRam0c0c16c4,0x3a7,uRam0c0c16c0);
        *(undefined4 *)(unaff_r7 + 0x20) = uRam0c0c16c8;
      }
      iVar12 = 0;
      pcVar13 = *(char **)(unaff_r7 + 0x20);
    } while( true );
  }
code_r0x0c0c1442:
  return *(int *)(unaff_r7 + 0x24) - *(int *)(unaff_r7 + 0xc);
  while (uVar11 = (uint)*(byte *)(iRam0c0c16cc + uVar7), uVar11 != 0) {
code_r0x0c0c1592:
    uVar7 = uVar7 + 1 & 0xff;
    if (uVar5 == uVar11) goto code_r0x0c0c156a;
  }
  if ((((0x51ff < uVar5 - 0x4e00) && (0x5d < uVar5 - 0xff01)) && (0xff < uVar5 - 0x3000)) &&
     (((0x7f < uVar5 - 0x2e80 && (0x2f < uVar5 - 0x31c0)) &&
      ((0xf < uVar5 - 0xfe10 && (0x1f < uVar5 - 0xfe30)))))) {
    if (uVar6 < 0xe) {
      if ((iRam0c0c16d4 >> (uVar6 & 0xff)) << 0x1f < 0) goto code_r0x0c0c1600;
    }
    else if ((0x51ff < uVar6 - 0x4e00) && (0x5d < uVar6 - 0xff01)) {
code_r0x0c0c1600:
      if (((0xff < uVar6 - 0x3000) &&
          (((0x7f < uVar6 - 0x2e80 && (0x2f < uVar6 - 0x31c0)) && (0xf < uVar6 - 0xfe10)))) &&
         (0x1f < uVar6 - 0xfe30)) {
        uVar7 = 0x20;
        uVar5 = 0;
        do {
          uVar5 = uVar5 + 1 & 0xff;
          if (uVar6 == uVar7) goto code_r0x0c0c156a;
          uVar7 = (uint)*(byte *)(iRam0c0c16cc + uVar5);
        } while (uVar7 != 0);
code_r0x0c0c163a:
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        goto code_r0x0c0c1472;
      }
    }
  }
code_r0x0c0c156a:
  iVar8 = *(int *)(unaff_r7 + 0x2c);
  iVar12 = iVar12 + iVar4;
code_r0x0c0c14fa:
  *(int *)(unaff_r7 + 0x40) = iVar4;
  *(int *)(unaff_r7 + 0x44) = iVar8;
  if (iVar15 < *(int *)(unaff_r7 + 0x48)) {
    iVar15 = *(int *)(unaff_r7 + 0x48);
  }
  *(char **)(unaff_r7 + 0x38) = pcVar13;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
code_r0x0c0c1472:
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + iVar15;
  iVar15 = *(int *)(unaff_r7 + 0x14) + 1;
  *(int *)(unaff_r7 + 0x14) = iVar15;
  if (*(int *)(unaff_r7 + 4) <= iVar15) goto code_r0x0c0c1442;
  param_1 = *(int *)(unaff_r7 + 8);
  goto code_r0x0c0c13a4;
}

