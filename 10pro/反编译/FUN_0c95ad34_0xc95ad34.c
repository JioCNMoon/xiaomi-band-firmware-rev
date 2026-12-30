// FUN_0c95ad34 @ 0xc95ad34  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c95ad34(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint unaff_r4;
  uint uVar12;
  uint uVar13;
  uint *unaff_r7;
  int *piVar14;
  byte *pbVar15;
  uint uVar16;
  bool in_ZR;
  bool in_CY;
  byte *pbVar3;
  
  if (in_CY && !in_ZR) {
    uVar13 = param_1 + 0x10U & 0xfffffff0;
    uVar9 = FUN_0c689664(uVar13);
    unaff_r7[7] = uVar13 | 1;
    unaff_r7[8] = unaff_r4;
    unaff_r7[9] = uVar9;
LAB_0c95af0e:
    uVar9 = func_0x0ca01220(uVar9,unaff_r7[2]);
  }
  else {
    *(char *)(unaff_r7 + 7) = (char)(param_1 << 1);
    uVar9 = (int)unaff_r7 + 0x1d;
    if (param_1 != 0) goto LAB_0c95af0e;
  }
  *(undefined1 *)(uVar9 + unaff_r4) = 0;
  uVar9 = uRam2013d9d4;
  bVar1 = (byte)unaff_r7[7];
  if ((bVar1 & 1) == 0) {
    uVar13 = (uint)(bVar1 >> 1);
    pbVar15 = (byte *)((int)unaff_r7 + 0x1d);
  }
  else {
    uVar13 = unaff_r7[8];
    pbVar15 = (byte *)unaff_r7[9];
  }
  uVar7 = uVar13;
  uVar12 = uVar13;
  pbVar3 = pbVar15;
  if (3 < uVar13) {
    do {
      pbVar2 = pbVar3 + 4;
      uVar12 = _FUN_0c95af38 * uVar12 ^
               _FUN_0c95af38 *
               (_FUN_0c95af38 * *(int *)pbVar3 ^ (uint)(_FUN_0c95af38 * *(int *)pbVar3) >> 0x18);
      pbVar3 = pbVar2;
    } while (pbVar2 != pbVar15 + (uVar13 - 4 & 0xfffffffc) + 4);
    uVar7 = uVar13 & 3;
    pbVar3 = pbVar15 + (uVar13 - 4 & 0xfffffffc) + 4;
  }
  if (uVar7 == 2) {
LAB_0c95add0:
    uVar12 = uVar12 ^ (uint)pbVar3[1] << 8;
LAB_0c95add6:
    uVar12 = (*pbVar3 ^ uVar12) * _FUN_0c95af38;
    if (uRam2013d9d4 == 0) goto LAB_0c95adaa;
LAB_0c95adec:
    uVar12 = _FUN_0c95af38 * (uVar12 ^ uVar12 >> 0xd);
    uVar16 = uRam2013d9d4 - 1;
    uVar7 = uRam2013d9d4 & uVar16;
    uVar12 = uVar12 ^ uVar12 >> 0xf;
    unaff_r7[3] = uVar7;
    if (uVar7 == 0) {
      uVar7 = uVar12 & uVar16;
    }
    else {
      uVar7 = uVar12;
      if (uVar9 <= uVar12) {
        uVar7 = uVar12 - uVar9 * (uVar12 / uVar9);
      }
    }
    piVar8 = *(int **)(iRam2013d9d0 + uVar7 * 4);
    if ((piVar8 == (int *)0x0) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
    goto LAB_0c95adaa;
    *unaff_r7 = bVar1 & 1;
    unaff_r7[1] = (uint)pbVar15;
    do {
      uVar10 = piVar8[1];
      if (uVar12 == uVar10) {
LAB_0c95ae44:
        uVar10 = (uint)*(byte *)(piVar8 + 2);
        piVar14 = piVar8 + 2;
        if ((int)(uVar10 << 0x1f) < 0) goto LAB_0c95ae4e;
LAB_0c95ae90:
        if (uVar13 == uVar10 >> 1) {
          if (uVar13 == 0) {
            uVar9 = *unaff_r7;
            goto joined_r0x0c95af28;
          }
          pcVar6 = (char *)(unaff_r7[1] - 1);
          piVar11 = piVar14;
          while( true ) {
            piVar11 = (int *)((int)piVar11 + 1);
            pcVar6 = pcVar6 + 1;
            if (*(char *)piVar11 != *pcVar6) break;
            if ((char *)((int)piVar14 + ((uVar10 >> 1) - (int)piVar11)) == (char *)0x0)
            goto LAB_0c95aeba;
          }
        }
      }
      else {
        if (unaff_r7[3] != 0) {
          do {
            if (uVar9 <= uVar10) {
              uVar10 = uVar10 - uVar9 * (uVar10 / uVar9);
            }
            if ((uVar7 != uVar10) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
            goto LAB_0c95ae6a;
            uVar10 = piVar8[1];
          } while (uVar12 != uVar10);
          goto LAB_0c95ae44;
        }
        do {
          if ((uVar7 != (uVar16 & uVar10)) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
          goto LAB_0c95ae6a;
          uVar10 = piVar8[1];
        } while (uVar12 != uVar10);
        uVar10 = (uint)*(byte *)(piVar8 + 2);
        piVar14 = piVar8 + 2;
        if (-1 < (int)(uVar10 << 0x1f)) goto LAB_0c95ae90;
LAB_0c95ae4e:
        if ((piVar14[1] == uVar13) &&
           (iVar5 = FUN_0c130b48(piVar14[2],unaff_r7[1],uVar13), iVar5 == 0)) {
LAB_0c95aeba:
          uVar9 = *unaff_r7;
joined_r0x0c95af28:
          if (uVar9 != 0) {
            FUN_0c688864(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
          }
          piVar8 = (int *)unaff_r7[5];
          (*(code *)piVar14[3])(piVar8,unaff_r7[4]);
          if ((char)piVar14[4] != '\0') {
            (**(code **)(*piVar8 + 0xdc))(piVar8);
          }
          return 0;
        }
      }
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)0x0);
LAB_0c95ae6a:
    if (*unaff_r7 == 0) goto LAB_0c95adb8;
  }
  else {
    if (uVar7 == 3) {
      uVar12 = uVar12 ^ (uint)pbVar3[2] << 0x10;
      goto LAB_0c95add0;
    }
    if (uVar7 == 1) goto LAB_0c95add6;
    if (uRam2013d9d4 != 0) goto LAB_0c95adec;
LAB_0c95adaa:
    if ((bVar1 & 1) == 0) goto LAB_0c95adb8;
  }
  FUN_0c688864(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
LAB_0c95adb8:
  uVar4 = FUN_0c8c9d4c(unaff_r7[5],unaff_r7[2],unaff_r7[4]);
  return uVar4;
}


