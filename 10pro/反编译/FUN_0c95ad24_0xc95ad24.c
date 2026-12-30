// FUN_0c95ad24 @ 0xc95ad24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c95ad24(uint param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint *unaff_r7;
  int *piVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar4;
  
  unaff_r7[4] = param_3;
  unaff_r7[5] = param_1;
  unaff_r7[2] = param_2;
  uVar2 = func_0x0ca00c88(param_2);
  if (uVar2 < 0xb) {
    *(char *)(unaff_r7 + 7) = (char)(uVar2 << 1);
    uVar10 = (int)unaff_r7 + 0x1d;
    if (uVar2 != 0) goto LAB_0c95af0e;
  }
  else {
    uVar8 = uVar2 + 0x10 & 0xfffffff0;
    uVar10 = FUN_0c689664(uVar8);
    unaff_r7[7] = uVar8 | 1;
    unaff_r7[8] = uVar2;
    unaff_r7[9] = uVar10;
LAB_0c95af0e:
    uVar10 = func_0x0ca01220(uVar10,unaff_r7[2],uVar2);
  }
  *(undefined1 *)(uVar10 + uVar2) = 0;
  uVar2 = uRam2013d9d4;
  bVar1 = (byte)unaff_r7[7];
  if ((bVar1 & 1) == 0) {
    uVar10 = (uint)(bVar1 >> 1);
    pbVar15 = (byte *)((int)unaff_r7 + 0x1d);
  }
  else {
    uVar10 = unaff_r7[8];
    pbVar15 = (byte *)unaff_r7[9];
  }
  uVar8 = uVar10;
  uVar13 = uVar10;
  pbVar4 = pbVar15;
  if (3 < uVar10) {
    do {
      pbVar3 = pbVar4 + 4;
      uVar13 = _FUN_0c95af38 * uVar13 ^
               _FUN_0c95af38 *
               (_FUN_0c95af38 * *(int *)pbVar4 ^ (uint)(_FUN_0c95af38 * *(int *)pbVar4) >> 0x18);
      pbVar4 = pbVar3;
    } while (pbVar3 != pbVar15 + (uVar10 - 4 & 0xfffffffc) + 4);
    uVar8 = uVar10 & 3;
    pbVar4 = pbVar15 + (uVar10 - 4 & 0xfffffffc) + 4;
  }
  if (uVar8 == 2) {
LAB_0c95add0:
    uVar13 = uVar13 ^ (uint)pbVar4[1] << 8;
LAB_0c95add6:
    uVar13 = (*pbVar4 ^ uVar13) * _FUN_0c95af38;
    if (uRam2013d9d4 == 0) goto LAB_0c95adaa;
LAB_0c95adec:
    uVar13 = _FUN_0c95af38 * (uVar13 ^ uVar13 >> 0xd);
    uVar16 = uRam2013d9d4 - 1;
    uVar8 = uRam2013d9d4 & uVar16;
    uVar13 = uVar13 ^ uVar13 >> 0xf;
    unaff_r7[3] = uVar8;
    if (uVar8 == 0) {
      uVar8 = uVar13 & uVar16;
    }
    else {
      uVar8 = uVar13;
      if (uVar2 <= uVar13) {
        uVar8 = uVar13 - uVar2 * (uVar13 / uVar2);
      }
    }
    piVar9 = *(int **)(iRam2013d9d0 + uVar8 * 4);
    if ((piVar9 == (int *)0x0) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
    goto LAB_0c95adaa;
    *unaff_r7 = bVar1 & 1;
    unaff_r7[1] = (uint)pbVar15;
    do {
      uVar11 = piVar9[1];
      if (uVar13 == uVar11) {
LAB_0c95ae44:
        uVar11 = (uint)*(byte *)(piVar9 + 2);
        piVar14 = piVar9 + 2;
        if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c95ae4e;
LAB_0c95ae90:
        if (uVar10 == uVar11 >> 1) {
          if (uVar10 == 0) {
            uVar2 = *unaff_r7;
            goto joined_r0x0c95af28;
          }
          pcVar7 = (char *)(unaff_r7[1] - 1);
          piVar12 = piVar14;
          while( true ) {
            piVar12 = (int *)((int)piVar12 + 1);
            pcVar7 = pcVar7 + 1;
            if (*(char *)piVar12 != *pcVar7) break;
            if ((char *)((int)piVar14 + ((uVar11 >> 1) - (int)piVar12)) == (char *)0x0)
            goto LAB_0c95aeba;
          }
        }
      }
      else {
        if (unaff_r7[3] != 0) {
          do {
            if (uVar2 <= uVar11) {
              uVar11 = uVar11 - uVar2 * (uVar11 / uVar2);
            }
            if ((uVar8 != uVar11) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
            goto LAB_0c95ae6a;
            uVar11 = piVar9[1];
          } while (uVar13 != uVar11);
          goto LAB_0c95ae44;
        }
        do {
          if ((uVar8 != (uVar16 & uVar11)) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
          goto LAB_0c95ae6a;
          uVar11 = piVar9[1];
        } while (uVar13 != uVar11);
        uVar11 = (uint)*(byte *)(piVar9 + 2);
        piVar14 = piVar9 + 2;
        if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c95ae90;
LAB_0c95ae4e:
        if ((piVar14[1] == uVar10) &&
           (iVar6 = FUN_0c130b48(piVar14[2],unaff_r7[1],uVar10), iVar6 == 0)) {
LAB_0c95aeba:
          uVar2 = *unaff_r7;
joined_r0x0c95af28:
          if (uVar2 != 0) {
            FUN_0c688864(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
          }
          piVar9 = (int *)unaff_r7[5];
          (*(code *)piVar14[3])(piVar9,unaff_r7[4]);
          if ((char)piVar14[4] != '\0') {
            (**(code **)(*piVar9 + 0xdc))(piVar9);
          }
          return 0;
        }
      }
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
LAB_0c95ae6a:
    if (*unaff_r7 == 0) goto LAB_0c95adb8;
  }
  else {
    if (uVar8 == 3) {
      uVar13 = uVar13 ^ (uint)pbVar4[2] << 0x10;
      goto LAB_0c95add0;
    }
    if (uVar8 == 1) goto LAB_0c95add6;
    if (uRam2013d9d4 != 0) goto LAB_0c95adec;
LAB_0c95adaa:
    if ((bVar1 & 1) == 0) goto LAB_0c95adb8;
  }
  FUN_0c688864(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
LAB_0c95adb8:
  uVar5 = FUN_0c8c9d4c(unaff_r7[5],unaff_r7[2],unaff_r7[4]);
  return uVar5;
}


