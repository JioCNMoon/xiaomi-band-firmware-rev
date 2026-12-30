// FUN_0c579a18 @ 0xc579a18  (thumb)

void FUN_0c579a18(uint *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int unaff_r4;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  int unaff_r9;
  uint unaff_r10;
  int *unaff_r11;
  undefined4 in_cr6;
  
  iVar9 = *(int *)(unaff_r4 + 4);
  puVar12 = *(uint **)(unaff_r4 + 0x24);
  iVar10 = unaff_r4 + 0xb4;
  coprocessor_store(9,in_cr6,unaff_r4 + 0x28);
LAB_0c579658:
  uVar4 = *(uint *)(iVar10 + 0xc);
  uVar8 = param_2 * iVar9;
  puVar12[0x1a] = uVar8 + uVar4;
  puVar12[0x1b] = ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar4);
  piVar2 = (int *)FUN_0c1349c4(param_1);
  uVar4 = (puVar12[0x1a] - (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2)) +
          *(int *)(puVar12[0xb] + 0x8c) + -0x5460;
  FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8);
  *(undefined4 *)(*unaff_r11 + unaff_r10 * 0xc) = 0;
  *(undefined4 *)(*unaff_r11 + unaff_r10 * 0xc + 4) = 0;
  puVar12[5] = unaff_r10 * 0xc;
  iVar9 = FUN_0c5fa9d0(iVar10);
  if (iVar9 == 0) {
    cVar1 = *(char *)(iVar10 + 0x13);
    puVar12[4] = 0;
    uVar3 = cVar1 * 900;
    uVar5 = *(uint *)(iVar10 + 0xc);
    uVar8 = uVar5 + uVar3;
    puVar12[3] = uVar8;
    iVar9 = *(int *)(iVar10 + 8);
    puVar12[0x1a] = uVar8;
    puVar12[5] = iVar9 + uVar3;
    puVar12[0x1b] = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
    piVar2 = (int *)FUN_0c1349c4(puVar12 + 0x1a);
    uVar3 = puVar12[5];
    uVar13 = (puVar12[0x1a] - (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2)) + 0xfd20;
    uVar5 = puVar12[4];
    uVar8 = (int)uVar13 >> 0x1f;
    puVar12[2] = uVar8;
    if ((int)((uVar5 - uVar8) - (uint)(uVar3 < uVar13)) < 0 ==
        (SBORROW4(uVar5,uVar8) != SBORROW4(uVar5 - uVar8,(uint)(uVar3 < uVar13)))) {
      iVar11 = unaff_r11[8];
      iVar9 = unaff_r11[5];
      unaff_r11[8] = iVar11 + 1;
      puVar12[4] = uVar3;
      puVar12[5] = uVar5;
      iVar9 = func_0x0c4c8478(iVar9,(iVar11 + 1) * 0xc);
      uVar4 = puVar12[4] - uVar13;
      iVar11 = -puVar12[2] - (uint)(puVar12[4] < uVar13);
      iVar7 = unaff_r11[8];
      uVar8 = puVar12[0xb];
      unaff_r11[5] = iVar9;
      uVar6 = FUN_0c67e758(uVar4 * 0x74,
                           (iVar11 + ((((iVar11 * 8 | uVar4 >> 0x1d) - iVar11) -
                                      (uint)(uVar4 * 8 < uVar4)) * 4 | uVar4 * 7 >> 0x1e) +
                                     (uint)CARRY4(uVar4 * 0x1c,uVar4)) * 4 | uVar4 * 0x1d >> 0x1e,
                           *(undefined4 *)(uVar8 + 0x94),puVar12[5]);
      uVar4 = puVar12[3] - uVar13;
      iVar11 = -puVar12[2] - (uint)(puVar12[3] < uVar13);
      *(undefined4 *)(iVar9 + iVar7 * 0xc + -0xc) = uVar6;
      iVar9 = unaff_r11[8];
      iVar7 = unaff_r11[5];
      uVar6 = FUN_0c67e758(uVar4 * 0x74,
                           (iVar11 + ((((iVar11 * 8 | uVar4 >> 0x1d) - iVar11) -
                                      (uint)(uVar4 * 8 < uVar4)) * 4 | uVar4 * 7 >> 0x1e) +
                                     (uint)CARRY4(uVar4 * 0x1c,uVar4)) * 4 | uVar4 * 0x1d >> 0x1e,
                           *(undefined4 *)(uVar8 + 0x94),puVar12[5]);
      *(undefined4 *)(iVar7 + iVar9 * 0xc + -8) = uVar6;
    }
    else {
      uVar13 = uVar3 - uVar4;
      uVar8 = (uint)(uVar3 < uVar4);
      uVar6 = *(undefined4 *)(puVar12[0xb] + 0x94);
      puVar12[5] = uVar5;
      uVar6 = FUN_0c67e758(uVar13 * 0x74,
                           ((((((uVar8 * -8 | uVar13 >> 0x1d) + uVar8) - (uint)(uVar13 * 8 < uVar13)
                              ) * 4 | uVar13 * 7 >> 0x1e) + (uint)CARRY4(uVar13 * 0x1c,uVar13)) -
                           uVar8) * 4 | uVar13 * 0x1d >> 0x1e,uVar6);
      uVar8 = puVar12[3] - uVar4;
      uVar4 = (uint)(puVar12[3] < uVar4);
      *(undefined4 *)(*unaff_r11 + unaff_r10 * 0xc) = uVar6;
      iVar9 = *unaff_r11;
      uVar6 = FUN_0c67e758(uVar8 * 0x74,
                           ((((((uVar4 * -8 | uVar8 >> 0x1d) + uVar4) - (uint)(uVar8 * 8 < uVar8)) *
                              4 | uVar8 * 7 >> 0x1e) + (uint)CARRY4(uVar8 * 0x1c,uVar8)) - uVar4) *
                           4 | uVar8 * 0x1d >> 0x1e,*(undefined4 *)(puVar12[0xb] + 0x94),puVar12[5])
      ;
      *(undefined4 *)(iVar9 + unaff_r10 * 0xc + 4) = uVar6;
    }
    FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
  }
  else {
    FUN_0c5785bc(iVar10,puVar12[8],unaff_r10);
  }
  unaff_r10 = unaff_r10 + 1;
  puVar12[10] = puVar12[10] + *(int *)(iVar10 + 4);
  puVar12[9] = puVar12[9] + 0x4a8;
  if (unaff_r10 < *(int *)(unaff_r9 + 4) + puVar12[6]) goto LAB_0c579644;
  uVar8 = *puVar12;
  uVar4 = puVar12[1];
  iVar9 = unaff_r9;
  piVar2 = unaff_r11;
  if (uVar4 != puVar12[7]) {
    do {
      unaff_r11 = piVar2 + 5;
      unaff_r9 = iVar9 + 0xc;
      iVar10 = *(int *)(iVar9 + 0x10);
      puVar12[8] = puVar12[7];
      puVar12[7] = puVar12[7] + 1;
      if (iVar10 != 0) {
        unaff_r10 = piVar2[8];
        iVar10 = iVar10 + unaff_r10;
        piVar2[8] = iVar10;
        iVar11 = *unaff_r11;
        uVar8 = uVar8 + 1 & 0xff;
        puVar12[6] = unaff_r10;
        iVar10 = func_0x0c4c8478(iVar11,iVar10 * 0xc);
        iVar9 = *(int *)(iVar9 + 0x10);
        *unaff_r11 = iVar10;
        if (unaff_r10 < iVar9 + unaff_r10) goto code_r0x0c5795e6;
      }
      iVar9 = unaff_r9;
      piVar2 = unaff_r11;
      if (uVar4 == puVar12[7]) break;
    } while( true );
  }
  if (uVar8 == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = (int)puVar12[10] / (int)uVar8;
  }
  uVar4 = puVar12[0xb];
  puVar12[0xb] = 0x2011d42c;
  puVar12[10] = 0x2011d42c;
  iVar10 = 0;
  *(int *)(uVar4 + 0x98) = iVar9;
  iVar9 = 0x2011d42c;
  do {
    while ((*(int *)(iVar9 + 0xc) == 0 ||
           (iVar11 = *(int *)(puVar12[0xb] + 0x10), *(int *)(iVar9 + 0xc) <= iVar11))) {
      iVar10 = iVar10 + 1;
      iVar9 = iVar9 + 0x14;
      if (iVar10 == 7) goto LAB_0c579bbc;
    }
    do {
      FUN_0c130d20(6,0x2cbdd2c4,0x2cbdd2b0,0x2cd387c0);
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(iVar9 + 0xc));
    iVar10 = iVar10 + 1;
    iVar9 = iVar9 + 0x14;
  } while (iVar10 != 7);
LAB_0c579bbc:
  piVar2 = (int *)puVar12[10];
  do {
    if ((*piVar2 != 0) && (iVar9 = piVar2[3], iVar9 != 0)) {
      iVar10 = piVar2[4];
      if (0 < iVar10) {
        *(undefined1 *)(*piVar2 + 8) = 4;
        iVar10 = piVar2[4];
        if (1 < iVar10) {
          iVar9 = 0xc;
          iVar11 = 1;
          do {
            iVar11 = iVar11 + 1;
            *(undefined1 *)(*piVar2 + iVar9 + 8) = 4;
            iVar10 = piVar2[4];
            iVar9 = iVar9 + 0xc;
          } while (iVar11 < iVar10);
        }
        iVar9 = piVar2[3];
      }
      if (iVar10 < iVar9) {
        iVar9 = iVar10 * 0xc;
        do {
          iVar10 = iVar10 + 1;
          *(undefined1 *)(*piVar2 + iVar9 + 8) = 0;
          iVar9 = iVar9 + 0xc;
        } while (iVar10 < piVar2[3]);
      }
    }
    piVar2 = piVar2 + 5;
  } while (piVar2 != (int *)0x2011d4b8);
  return;
code_r0x0c5795e6:
  *puVar12 = uVar8;
  puVar12[1] = uVar4;
  puVar12[9] = 0;
LAB_0c579644:
  param_2 = 900;
  param_1 = puVar12 + 0x1a;
  iVar10 = *(int *)(unaff_r9 + 8) + puVar12[9];
  iVar9 = (int)*(char *)(iVar10 + 0x13);
  goto LAB_0c579658;
}


