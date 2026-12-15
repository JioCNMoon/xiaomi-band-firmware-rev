// FUN_0c8fb0e8 @ 0xc8fb0e8  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_0c8fb0e8(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined1 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint uStack_3c;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (cRam20118fb0 != '\0') {
    FUN_0ca4ef40(3,0,0x2ccd58dc,0x2cbbdb54,0x2ce049f4);
    return -5;
  }
  if (param_1 == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccd5900,0x2cbbdb54,0x2ce049f4);
    return -4;
  }
  iVar5 = *(int *)(param_1 + 0xc);
  if ((iVar5 == 0) && (*(int *)(param_1 + 0x10) == 0)) {
    iVar12 = (int)(char)*param_1;
    if (0x19 < *param_1) {
      FUN_0ca4ef40(3,0,0x2ccd5918,0x2cbbdb54,0x2ce049f4,iVar12,0x1a);
      return -2;
    }
    uVar2 = (uint)param_1[8];
    if ((((char)uRam20118fb4 != -1) && ((char)uRam20118fbc != '\0')) && (uVar2 == 0)) {
      return -3;
    }
    iRam20118fc8 = iRam20118fc8 + 1;
    if (iRam20118fc8 == 0x7fffffff) {
      iVar5 = 0x2cbccee8;
      iRam20118fc8 = 1;
    }
    else {
      iVar5 = 0x2cbccee8;
    }
  }
  else {
    uVar2 = (uint)param_1[8];
    if (((iRam20118fc0 != 0) || (iRam20118fc4 != 0)) &&
       (((char)uRam20118fbc != '\0' && (uVar2 == 0)))) {
      return -3;
    }
    iVar12 = (int)(char)*param_1;
    iRam20118fc8 = iRam20118fc8 + 1;
    if (iRam20118fc8 == 0x7fffffff) {
      iRam20118fc8 = 1;
    }
    if (iVar5 == 0) {
      iVar5 = 0x2cbccee8;
    }
  }
  uVar6 = (uint)param_1[9];
  iVar11 = iRam20118fc8;
  FUN_0ca4ef40(6,0,0x2ccd5954,0x2cbbdb54,0x2ce049f4,iRam20118fc8,iVar5,iVar12,uVar6,uVar2);
  iVar4 = iRam20118fa8;
  if (param_1[9] == 2) {
    puVar8 = *(uint **)(param_1 + 0x10);
    bVar1 = param_1[8];
    if (((puVar8 == (uint *)0x0) || ((int)*puVar8 < 1)) || (uVar14 = puVar8[1], uVar14 == 0)) {
      FUN_0ca4ef40(3,0,0x2ccd5998,0x2cbbdb54,0x2ce049d0,iVar11,iVar5,iVar12,uVar6,uVar2);
    }
    else {
      uVar20 = *puVar8 & 0xff;
      iVar4 = FUN_0ca57fd4(uVar20 * 4);
      iVar18 = FUN_0ca57fd4(uVar20);
      if ((iVar4 != 0) && (iVar18 != 0)) {
        if (uVar20 != 0) {
          puVar8 = (uint *)(iVar4 + -4);
          puVar15 = (undefined1 *)(iVar18 + -1);
          do {
            puVar8 = puVar8 + 1;
            *puVar8 = (uint)*(ushort *)(uVar14 + 2);
            puVar15 = puVar15 + 1;
            *puVar15 = *(undefined1 *)(uVar14 + 5);
            uVar14 = uVar14 + 6;
          } while (puVar8 != (uint *)(uVar20 * 4 + -4 + iVar4));
        }
        iVar13 = FUN_0c54de14(iVar4,iVar18,(int)(char)(bVar1 - 1),uVar20);
        if (iVar13 != 0) {
          FUN_0ca4ef40(3,0,0x2ccd59b8,0x2cbbdb54,0x2ce049d0,iVar11,iVar5,iVar12,uVar6,uVar2);
          FUN_0ca57f88(iVar4);
          FUN_0ca57f88(iVar18);
          return iVar13;
        }
        FUN_0ca57f88(iVar4);
        FUN_0ca57f88(iVar18);
        goto LAB_0c8fb1fa;
      }
      FUN_0ca4ef40(3,0,0x2cc614e4,0x2cbbdb54,0x2ce049d0,iVar11,iVar5,iVar12,uVar6,uVar2);
      FUN_0ca57f88(iVar4);
      FUN_0ca57f88(iVar18);
    }
    return -5;
  }
  iVar18 = *(int *)(param_1 + 0xc);
  if (iVar18 != 0) {
    if (0 < iRam20118fa4) {
      iVar13 = 0;
      iVar16 = 0;
      do {
        iVar3 = func_0x0c597140(iRam20118fac + iVar13,iVar18);
        iVar16 = iVar16 + 1;
        if (iVar3 == 0) {
          uVar14 = *(uint *)(iRam20118fac + iVar13 + 0x20);
          if (-1 < (int)uVar14) {
            uVar7 = *(uint *)(param_1 + 0xc);
            uVar20 = uVar14;
            FUN_0ca4ef40(6,0,0x2ccd59fc,0x2cbbdb54,0x2ce049b4,uVar7,uVar14,iVar12,uVar6,uVar2);
            goto LAB_0c8fb1d4;
          }
          break;
        }
        iVar13 = iVar13 + 0x24;
      } while (iVar16 < iRam20118fa4);
    }
    FUN_0ca4ef40(3,0,0x2ccd59d8,0x2cbbdb54,0x2ce049b4,iVar11,iVar5,iVar12,uVar6,uVar2);
    return -2;
  }
  uVar14 = (uint)(char)*param_1;
  uVar7 = uVar14;
  uVar20 = uVar14;
  FUN_0ca4ef40(6,0,0x2ccd5a20,0x2cbbdb54,0x2ce049b4,uVar14,uVar14,iVar12,uVar6,uVar2);
LAB_0c8fb1d4:
  if (param_1[9] == 1) {
    puVar9 = *(undefined4 **)(param_1 + 0x10);
    if ((puVar9 == (undefined4 *)0x0) ||
       (puVar17 = (undefined4 *)*puVar9, puVar17 == (undefined4 *)0x0)) {
      uStack_34 = 0;
      uStack_2c = 0x3f800000;
      uStack_30 = uVar14;
      iVar5 = FUN_0c54df30(&uStack_34,(int)(char)(param_1[8] - 1),1);
    }
    else {
      uVar14 = (uint)*(byte *)(puVar9 + 1);
      if (uVar14 == 0) {
        FUN_0ca4ef40(3,0,0x2ccd5a48,0x2cbbdb54,0x2ce049b4,uVar7,uVar20,iVar12,uVar6,uVar2);
        return -2;
      }
      puVar9 = (undefined4 *)FUN_0ca57fd4(uVar14 * 0xc);
      if (puVar9 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2ccd5a78,0x2cbbdb54,0x2ce049b4,uVar7,uVar20,iVar12,uVar6,uVar2);
        return -2;
      }
      uStack_3c = 0;
      puVar19 = puVar9;
      uVar2 = uVar20;
      do {
        uVar20 = puVar17[1];
        if (uVar20 == 0) {
          FUN_0ca4ef40(3,0,0x2ccd5a9c,0x2cbbdb54,0x2ce049a4,uVar7,uVar2,iVar12);
          uVar20 = puVar17[1];
LAB_0c8fb4b2:
          FUN_0ca4ef40(3,0,0x2ccd5ab4,0x2cbbdb54,0x2ce049b4,uStack_3c,uVar20,iVar12);
          FUN_0ca57f88(puVar9);
          return -2;
        }
        if (iRam20118fa4 < 1) goto LAB_0c8fb4b2;
        iVar5 = 0;
        while( true ) {
          iVar4 = func_0x0c597140(iRam20118fac + iVar5 * 0x24,uVar20);
          iVar11 = iVar5 * 0x24;
          iVar5 = iVar5 + 1;
          if (iVar4 == 0) break;
          if (iRam20118fa4 <= iVar5) {
            uVar20 = puVar17[1];
            goto LAB_0c8fb4b2;
          }
        }
        uVar20 = puVar17[1];
        iVar5 = *(int *)(iRam20118fac + iVar11 + 0x20);
        if (iVar5 < 0) goto LAB_0c8fb4b2;
        uVar7 = uStack_3c;
        iVar12 = iVar5;
        FUN_0ca4ef40(6,0,0x2ccd5ae4,0x2cbbdb54,0x2ce049b4,uStack_3c,uVar20,iVar5);
        uStack_3c = uStack_3c + 1;
        uVar10 = puVar17[2];
        *puVar19 = *puVar17;
        puVar19[1] = iVar5;
        puVar19[2] = uVar10;
        puVar17 = puVar17 + 3;
        puVar19 = puVar19 + 3;
        uVar2 = uVar20;
      } while (uStack_3c != uVar14);
      iVar5 = FUN_0c54df30(puVar9,(int)(char)(param_1[8] - 1),uStack_3c);
      FUN_0ca57f88(puVar9);
    }
  }
  else {
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd5b14,0x2cbbdb54,0x2ce049b4,uVar7,uVar20,iVar12,uVar6,uVar2);
      return -5;
    }
    iVar5 = FUN_0c54efb8(iVar4,uVar14 & 0xff,uRam200eb450,0);
  }
  if (iVar5 < 0) {
    FUN_0ca4ef40(3,0,0x2ccd5b38,0x2cbbdb54,0x2ce049b4,iVar5,uVar20);
    return iVar5;
  }
LAB_0c8fb1fa:
  uRam20118fb4 = *(undefined4 *)param_1;
  uRam20118fb8 = *(undefined4 *)(param_1 + 4);
  uRam20118fbc = *(undefined4 *)(param_1 + 8);
  iRam20118fc0 = *(undefined4 *)(param_1 + 0xc);
  iRam20118fc4 = *(undefined4 *)(param_1 + 0x10);
  return iRam20118fc8;
}


