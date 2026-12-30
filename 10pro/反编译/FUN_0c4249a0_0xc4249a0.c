// FUN_0c4249a0 @ 0xc4249a0  (thumb)

uint * FUN_0c4249a0(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_r5;
  uint uVar11;
  int unaff_r7;
  int unaff_r9;
  uint uVar12;
  int iVar13;
  
  *(undefined4 *)(unaff_r7 + 4) = param_4;
  uVar5 = uRam2cd1db9c;
  uVar4 = uRam2cd1db98;
  uVar3 = uRam2cd1db94;
  uVar11 = *(uint *)((param_2 + -0x7b3) * 4 + 0x2cd1da28);
  *(undefined4 *)(unaff_r7 + 0xc) = uRam2cd1db90;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
  uVar5 = uRam2cd1dbac;
  uVar4 = uRam2cd1dba8;
  uVar3 = uRam2cd1dba4;
  *(undefined4 *)(unaff_r7 + 0x1c) = uRam2cd1dba0;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
  uVar5 = uRam2cd1dbbc;
  uVar4 = uRam2cd1dbb8;
  uVar3 = uRam2cd1dbb4;
  *(undefined4 *)(unaff_r7 + 0x2c) = uRam2cd1dbb0;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x3c) = uRam2cd1dbc0;
  iVar7 = *(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + unaff_r9 * 4 + 8);
  if ((uVar11 & 0x60) == 0x20) {
    iVar13 = (uVar11 & 0x1f) - 1;
  }
  else {
    iVar13 = (uVar11 & 0x1f) + 0x1e;
  }
  if (((unaff_r5 & 3) != 0) || (unaff_r9 < 3)) {
    iVar7 = iVar7 + -1;
  }
  if (iVar7 < iVar13) {
    uVar11 = *(uint *)((unaff_r5 - 0x7b4) * 4 + 0x2cd1da28);
    iVar13 = iVar13 - iVar7;
    uVar10 = (uVar11 << 8) >> 0x1c;
    if (uVar10 == 0) {
      uVar8 = 0x100;
      uVar9 = 0xc;
    }
    else {
      uVar8 = 0x80;
      uVar9 = 0xd;
    }
    if ((uVar11 & uVar8) == 0) {
      iVar6 = 0x1d;
    }
    else {
      iVar6 = 0x1e;
    }
    unaff_r5 = unaff_r5 - 1;
    if (iVar6 < iVar13) {
      bVar2 = false;
      uVar8 = 0xc;
      do {
        while( true ) {
          uVar12 = uVar9 - 2;
          iVar13 = iVar13 - iVar6;
          uVar9 = uVar9 - 1;
          if (!bVar2) {
            uVar8 = uVar8 - 1;
          }
          if (uVar10 == uVar8) {
            bVar2 = (bool)(bVar2 ^ 1);
          }
          if ((0x80000 >> (uVar12 & 0xff) & uVar11) == 0) break;
          iVar6 = 0x1e;
          iVar7 = 0x1e;
          if (iVar13 < 0x1f) goto LAB_0c424ace;
        }
        iVar7 = 0x1d;
        iVar6 = 0x1d;
      } while (0x1d < iVar13);
    }
    else {
      uVar8 = 0xc;
      iVar7 = iVar6;
    }
LAB_0c424ace:
    iVar7 = iVar7 - iVar13;
  }
  else {
    if ((uVar11 & 0x80000) == 0) {
      iVar6 = 0x1d;
    }
    else {
      iVar6 = 0x1e;
    }
    iVar7 = iVar7 - iVar13;
    uVar8 = 1;
    uVar10 = (uVar11 << 8) >> 0x1c;
    uVar9 = uVar8;
    if (iVar6 <= iVar7) {
      uVar12 = 0;
      uVar8 = 1;
      do {
        iVar7 = iVar7 - iVar6;
        if (uVar8 == uVar10) goto LAB_0c424a4a;
LAB_0c424a2c:
        uVar1 = uVar9 & 0xff;
        uVar8 = uVar8 + 1;
        uVar9 = uVar9 + 1;
        if ((0x80000 >> uVar1 & uVar11) != 0) {
          while( true ) {
            if (iVar7 < 0x1e) goto LAB_0c424ad2;
            iVar7 = iVar7 + -0x1e;
            if (uVar8 != uVar10) break;
LAB_0c424a4a:
            uVar12 = ~uVar12;
            if (uVar12 == 0) break;
            uVar1 = uVar9 & 0xff;
            uVar9 = uVar9 + 1;
            if ((0x80000 >> uVar1 & uVar11) == 0) goto LAB_0c424a5c;
          }
          goto LAB_0c424a2c;
        }
LAB_0c424a5c:
        if (iVar7 < 0x1d) break;
        iVar6 = 0x1d;
      } while( true );
    }
  }
LAB_0c424ad2:
  if (uVar10 == uVar8) {
    uVar9 = uVar8 - uVar9;
    if (uVar9 != 0) {
      uVar9 = 1;
    }
  }
  else {
    uVar9 = 0;
  }
  *param_1 = unaff_r5;
  param_1[1] = uVar8;
  param_1[2] = iVar7 + 1;
  param_1[3] = uVar9;
  return param_1;
}


