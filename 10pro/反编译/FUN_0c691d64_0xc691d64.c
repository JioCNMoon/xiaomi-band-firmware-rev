// FUN_0c691d64 @ 0xc691d64  (thumb)

undefined4
FUN_0c691d64(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,int param_5,
            undefined4 param_6,int param_7,undefined4 param_8,int param_9)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  ushort uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined2 uVar13;
  uint uVar14;
  int iVar15;
  undefined2 *puVar16;
  int unaff_r4;
  int unaff_r5;
  int iVar17;
  short *psVar18;
  short *psVar19;
  uint *puVar20;
  uint *puVar21;
  int iVar22;
  uint uVar23;
  int unaff_r9;
  int unaff_r10;
  int iVar24;
  int iVar25;
  int unaff_r11;
  int iVar26;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_0000002c;
  int in_stack_00000030;
  
  for (; param_3 < unaff_r5; param_3 = param_3 + 1) {
    *param_4 = param_1;
    param_4 = param_4 + 1;
    unaff_r5 = param_5;
  }
  FUN_0c691b5c();
  puVar4 = (uint *)(unaff_r4 + 0xcf0);
  iVar17 = *(int *)(unaff_r4 + 0x38);
  puVar6 = puVar4;
  param_6 = (uint *)(unaff_r4 + 0x2224);
  for (iVar26 = 1; iVar26 < iVar17 + -1; iVar26 = iVar26 + 1) {
    uVar14 = puVar6[1];
    *param_6 = ((int)puVar6[2] >> 0xf) * 0x666 + ((puVar6[2] & 0x7fff) * 0x666 >> 0xf) +
               ((int)*param_6 >> 0xf) * 0x6666 + ((*param_6 & 0x7fff) * 0x6666 >> 0xf) +
               ((int)*puVar6 >> 0xf) * 0x666 + ((*puVar6 & 0x7fff) * 0x666 >> 0xf) +
               ((int)uVar14 >> 0xf) * 0xccd + ((uVar14 & 0x7fff) * 0xccd >> 0xf);
    puVar6 = puVar6 + 1;
    param_6 = param_6 + 1;
  }
  *(uint *)(unaff_r4 + 0x2220) =
       ((int)*(uint *)(unaff_r4 + 0xcf0) >> 0xf) * 0x199a +
       ((*(uint *)(unaff_r4 + 0xcf0) & 0x7fff) * 0x199a >> 0xf) +
       ((int)*(uint *)(unaff_r4 + 0x2220) >> 0xf) * 0x6666 +
       ((*(uint *)(unaff_r4 + 0x2220) & 0x7fff) * 0x6666 >> 0xf);
  iVar26 = unaff_r4 + iVar17 * 4;
  *(uint *)(iVar26 + 0x221c) =
       ((int)*(uint *)(iVar26 + 0xcec) >> 0xf) * 0x199a +
       ((*(uint *)(iVar26 + 0xcec) & 0x7fff) * 0x199a >> 0xf) +
       ((int)*(uint *)(iVar26 + 0x221c) >> 0xf) * 0x6666 +
       ((*(uint *)(iVar26 + 0x221c) & 0x7fff) * 0x6666 >> 0xf);
  iVar26 = *(int *)(unaff_r4 + 0x35d0);
  if (iVar26 == 1) {
    puVar10 = (undefined4 *)(unaff_r4 + 0x24a0);
    for (iVar26 = 0; iVar26 < iVar17; iVar26 = iVar26 + 1) {
      puVar10[0xa0] = 0;
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
  }
  else if (99 < iVar26) {
    if (iVar26 < 1000) {
      iVar26 = 0x32;
    }
    else if (iVar26 < 10000) {
      iVar26 = 0x96;
    }
    else {
      iVar26 = 300;
    }
    goto LAB_0c691e16;
  }
  iVar26 = 0xf;
LAB_0c691e16:
  puVar6 = (uint *)(unaff_r4 + 0x2220);
  iVar9 = 0;
  puVar21 = puVar6;
  if (iVar26 < *(int *)(unaff_r4 + 0x35d8)) {
    *(undefined4 *)(unaff_r4 + 0x35d8) = 0;
    while (iVar9 < iVar17) {
      puVar20 = puVar21 + 1;
      uVar23 = *puVar21;
      iVar9 = iVar9 + 1;
      uVar14 = puVar21[0x140];
      puVar21[0x140] = uVar23;
      if ((int)uVar14 <= (int)uVar23) {
        puVar21[0xa0] = uVar14;
      }
      puVar1 = puVar21 + 0xa0;
      puVar21 = puVar20;
      if ((int)uVar23 < (int)uVar14) {
        *puVar1 = uVar23;
      }
    }
  }
  else {
    while (iVar9 < iVar17) {
      puVar20 = puVar21 + 1;
      uVar23 = *puVar21;
      iVar9 = iVar9 + 1;
      uVar14 = puVar21[0xa0];
      if ((int)uVar14 <= (int)uVar23) {
        puVar21[0xa0] = uVar14;
      }
      if ((int)uVar23 < (int)uVar14) {
        puVar21[0xa0] = uVar23;
      }
      uVar14 = puVar21[0x140];
      if ((int)uVar14 <= (int)uVar23) {
        puVar21[0x140] = uVar14;
      }
      puVar1 = puVar21 + 0x140;
      puVar21 = puVar20;
      if ((int)uVar23 < (int)uVar14) {
        *puVar1 = uVar23;
      }
    }
  }
  for (iVar26 = 0; iVar26 < iVar17; iVar26 = iVar26 + 1) {
    puVar6[0x1e0] =
         (uint)((int)puVar6[0xa0] <
               ((int)*puVar6 >> 0xf) * 0x3333 + ((int)((*puVar6 & 0x7fff) * 0x3333) >> 0xf));
    puVar6 = puVar6 + 1;
  }
  piVar7 = (int *)(unaff_r4 + 0x29a0);
  for (iVar17 = 0; iVar17 < unaff_r9; iVar17 = iVar17 + 1) {
    uVar14 = puVar4[0x210];
    if ((*piVar7 == 0) || ((int)*puVar4 < (int)(uVar14 + 0x40) >> 7)) {
      uVar14 = unaff_r10 * ((int)(*puVar4 << 7) >> 0xf) +
               ((int)(unaff_r10 * ((*puVar4 << 0x18) >> 0x11)) >> 0xf) +
               unaff_r11 * ((int)uVar14 >> 0xf) + (unaff_r11 * (uVar14 & 0x7fff) >> 0xf);
      puVar4[0x210] = uVar14 & ~((int)uVar14 >> 0x1f);
    }
    puVar4 = puVar4 + 1;
    piVar7 = piVar7 + 1;
  }
  iVar17 = unaff_r4 + 0x44;
  iVar26 = unaff_r4 + 0x1530 + unaff_r9 * 4;
  FUN_0c6904aa(iVar17,unaff_r4 + 0x1530,iVar26);
  if (*(int *)(unaff_r4 + 0x35d0) == 1) {
    puVar10 = (undefined4 *)(unaff_r4 + 0xcec);
    for (iVar9 = 0; iVar9 < param_5; iVar9 = iVar9 + 1) {
      puVar10[0x381] = puVar10[1];
      puVar10 = puVar10 + 1;
    }
  }
  puVar6 = (uint *)(unaff_r4 + 0xcec);
  psVar18 = (short *)(unaff_r4 + 8000);
  for (iVar9 = 0; iVar9 < param_5; iVar9 = iVar9 + 1) {
    uVar14 = puVar6[1];
    iVar11 = ((int)(puVar6[0x211] + 0x40) >> 7) + 1 + puVar6[0x829] + puVar6[0x2c9];
    if ((int)uVar14 >> 7 < iVar11) {
      sVar2 = FUN_0c69198c(uVar14,iVar11);
    }
    else {
      sVar2 = 0x7fff;
    }
    uVar8 = sVar2 - 0x100;
    if (0x63ff < (short)uVar8) {
      uVar8 = 0x6400;
    }
    psVar18[0xb8] = uVar8;
    uVar14 = puVar6[0x381];
    uVar8 = uVar8 & ~((short)uVar8 >> 0x1f);
    iVar15 = FUN_0c6919c8(uVar14,uVar14 + iVar11);
    sVar2 = (short)((short)(iVar15 * iVar15 >> 0xf) * 0x71ec >> 0xf) + 0xccd;
    iVar15 = (int)(short)uVar8 * (int)sVar2;
    if ((int)uVar14 >> 7 < iVar11) {
      iVar11 = FUN_0c69198c(uVar14,iVar11);
    }
    else {
      iVar11 = 0x7fff;
    }
    iVar11 = ((short)(0x7fff - sVar2) * iVar11 + iVar15 + 0x4000) * 2 >> 0x10;
    if (0x63ff < iVar11) {
      iVar11 = 0x6400;
    }
    *psVar18 = (short)iVar11;
    puVar6 = puVar6 + 1;
    psVar18 = psVar18 + 1;
  }
  *(short *)(unaff_r4 + 0x2c20) =
       (short)(*(short *)(unaff_r4 + 0x2c20) * 0x599a + *(short *)(unaff_r4 + 8000) * 0x2666 +
               0x4000 >> 0xf);
  iVar9 = unaff_r9 + -1;
  psVar18 = (short *)(unaff_r4 + 8000);
  for (iVar11 = 1; iVar11 < iVar9; iVar11 = iVar11 + 1) {
    psVar18[0x671] =
         (short)(psVar18[2] * 0x99a +
                 *psVar18 * 0x99a + psVar18[0x671] * 0x599a + psVar18[1] * 0x1333 + 0x4000 >> 0xf);
    psVar18 = psVar18 + 1;
  }
  iVar11 = (unaff_r9 + 3999) * 2;
  psVar18 = (short *)(unaff_r4 + (unaff_r9 + 3999) * 2);
  for (; iVar9 < param_5; iVar9 = iVar9 + 1) {
    psVar18[0x670] = (short)(psVar18[0x670] * 0x599a + *psVar18 * 0x2666 + 0x4000 >> 0xf);
    psVar18 = psVar18 + 1;
  }
  iVar15 = 0;
  for (iVar9 = unaff_r9; iVar9 < param_5; iVar9 = iVar9 + 1) {
    iVar15 = iVar15 + *(short *)(unaff_r4 + 0x2c20 + iVar9 * 2);
  }
  uVar14 = (uint)(short)(iVar15 / (int)*(short *)(unaff_r4 + 0x40));
  if ((int)uVar14 < 1) {
    uVar14 = 1;
  }
  uVar14 = ((int)((0xfffe00 / (((int)((0x7fff / uVar14) * 0x4ccd) >> 0xf) + 0x200U)) * 0x7312) >>
           0xf) + 0xccdU & 0xffff;
  in_stack_00000020 = in_stack_00000020 + unaff_r9 * 4;
  iVar9 = (int)*(short *)(unaff_r4 + 0x7e4) * (0x7fff - uVar14 & 0xffff) +
          uVar14 * (int)*(short *)(unaff_r4 + 0x7e8) + 0x4000;
  iVar15 = unaff_r4 + 0x1140 + iVar11 + -0x1f3e;
  sVar3 = (short)*(int *)(unaff_r4 + 0x7e0);
  sVar2 = (short)((uint)(iVar9 * 2) >> 0x10);
  if (iVar9 * 2 >> 0x10 < *(int *)(unaff_r4 + 0x7e0)) {
    iVar9 = FUN_0c691a0c((int)(short)(sVar3 * 0xec));
    iVar9 = iVar9 >> 1;
    if (0x7ffe < iVar9) {
      iVar9 = 0x7fff;
    }
    iVar5 = FUN_0c691a0c((int)(short)((sVar2 - sVar3) * 0x1d8));
    iVar5 = iVar5 >> 1;
    if (0x7ffe < iVar5) {
      iVar5 = 0x7fff;
    }
    for (iVar24 = 0; iVar24 < in_stack_00000024; iVar24 = iVar24 + 1) {
      uVar23 = *(uint *)(in_stack_00000020 + iVar24 * 4);
      iVar22 = *(int *)(iVar26 + iVar24 * 4) + 0x40 >> 7;
      iVar22 = FUN_0c6919c8((int)(short)iVar5 * ((int)uVar23 >> 0xf) +
                            ((int)((int)(short)iVar5 * (uVar23 & 0x7fff)) >> 0xf) + iVar22,
                            iVar22 + 1 + uVar23);
      iVar22 = FUN_0c69185a(iVar22 << 0xf);
      *(short *)(iVar15 + iVar24 * 2) = (short)((short)iVar9 * iVar22 >> 0xf);
    }
  }
  else {
    iVar9 = FUN_0c691a0c((int)(short)(sVar2 * 0xec));
    iVar9 = iVar9 >> 1;
    if (0x7ffe < iVar9) {
      iVar9 = 0x7fff;
    }
    iVar5 = FUN_0c691a0c((int)(short)((sVar3 - sVar2) * 0x1d8));
    iVar5 = iVar5 >> 1;
    if (0x7ffe < iVar5) {
      iVar5 = 0x7fff;
    }
    for (iVar24 = 0; iVar24 < in_stack_00000024; iVar24 = iVar24 + 1) {
      iVar22 = *(int *)(in_stack_00000020 + iVar24 * 4);
      iVar25 = *(int *)(iVar26 + iVar24 * 4) + 0x40;
      uVar23 = iVar25 >> 7;
      iVar22 = FUN_0c6919c8(iVar22 + (int)(short)iVar5 * (iVar25 >> 0x16) +
                                     ((int)((int)(short)iVar5 * (uVar23 & 0x7fff)) >> 0xf),
                            uVar23 + 1 + iVar22);
      iVar22 = FUN_0c69185a(iVar22 << 0xf);
      *(short *)(iVar15 + iVar24 * 2) = (short)((short)iVar9 * iVar22 >> 0xf);
    }
  }
  psVar18 = (short *)(iVar11 + 0x172 + unaff_r4);
  puVar6 = (uint *)(unaff_r4 + (unaff_r9 + 0x4000033b) * 4);
  puVar12 = (undefined2 *)(iVar11 + -0xf6e + unaff_r4);
  for (iVar26 = unaff_r9; iVar26 < param_5; iVar26 = iVar26 + 1) {
    iVar9 = (short)puVar12[0x7b8] + 0x100;
    iVar25 = (int)(short)iVar9;
    uVar23 = *psVar18 * 8 + 0x800;
    sVar2 = (short)(((iVar9 * 0x10000 >> 0x11) + (short)puVar12[0x7b8] * 0x8000) / iVar25);
    iVar24 = (int)sVar2;
    iVar22 = iVar24 * ((int)uVar23 >> 0xf) + ((int)(iVar24 * (uVar23 & 0x7fff) + 0x4000) >> 0xf);
    uVar23 = FUN_0c691924(iVar22);
    iVar9 = (int)uVar23 >> 0xf;
    iVar5 = (int)(iVar24 * (uVar23 & 0x7fff)) >> 0xf;
    iVar24 = iVar9 * iVar24 + iVar5;
    if (0x7fff < iVar24) {
      iVar9 = 0x7fff;
    }
    if (iVar24 < 0x8000) {
      iVar9 = (int)(short)((short)iVar9 * sVar2 + (short)iVar5);
    }
    puVar12[0x700] = (short)iVar9;
    uVar23 = puVar6[1];
    iVar9 = (short)(iVar9 * iVar9 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    puVar6[0x381] =
         ((int)puVar6[0x381] >> 0xf) * 0x199a +
         ((int)((puVar6[0x381] & 0x7fff) * 0x199a + 0x4000) >> 0xf) +
         iVar9 * ((int)uVar23 >> 0xf) + ((int)(iVar9 * (uVar23 & 0x7fff) + 0x4000) >> 0xf);
    uVar23 = (uint)psVar18[0x5b8];
    if ((int)uVar23 < 1) {
      uVar23 = 1;
    }
    if (0x7ffe < iVar22) {
      iVar22 = 0x7fff;
    }
    uVar23 = (int)(uVar14 * (((int)((0xfffe00 /
                                    (((int)((0x7fff / uVar23) * 0x4ccd) >> 0xf) + 0x200U)) * 0x6666)
                             >> 0xf) + 0x1979U & 0xffff)) >> 0xf;
    iVar9 = FUN_0c691a0c((int)(short)-(short)iVar22);
    if (iVar9 < 0x10000) {
      iVar9 = (int)(short)(iVar9 >> 1);
    }
    else {
      iVar9 = 0x7fff;
    }
    iVar9 = iVar9 * iVar25 * 2 >> 0x10;
    if (0x2ff < iVar9) {
      iVar9 = 0x300;
    }
    *puVar12 = (short)(0x7fff00 /
                      (int)(short)((short)(((((int)(uVar23 << 0x10) >> 0x11) +
                                            (0x7fff - uVar23 & 0xffff) * 0x100) / uVar23) * iVar9 +
                                           0x80 >> 8) + 0x100));
    psVar18 = psVar18 + 1;
    puVar6 = puVar6 + 1;
    puVar12 = puVar12 + 1;
  }
  psVar18 = (short *)(unaff_r4 + 0xfd0);
  __brightness_keepscreenon(iVar17,psVar18 + unaff_r9,psVar18);
  __brightness_keepscreenon(iVar17,unaff_r4 + 0x1dd0 + iVar11 + -0x1f3e);
  __brightness_keepscreenon(iVar17,iVar15,unaff_r4 + 0x1140);
  iVar17 = 0;
  param_8 = (uint *)(unaff_r4 + 0xcec);
  while (iVar17 < unaff_r9) {
    iVar17 = iVar17 + 1;
    iVar26 = psVar18[0x7b8] + 0x100;
    sVar2 = (short)(((iVar26 * 0x10000 >> 0x11) + psVar18[0x7b8] * 0x8000) / (int)(short)iVar26);
    iVar11 = (int)sVar2;
    uVar14 = psVar18[0x870] * 8 + 0x800;
    uVar14 = FUN_0c691924(iVar11 * ((int)uVar14 >> 0xf) +
                          ((int)(iVar11 * (uVar14 & 0x7fff) + 0x4000) >> 0xf));
    iVar9 = (int)uVar14 >> 0xf;
    iVar26 = (int)(iVar11 * (uVar14 & 0x7fff)) >> 0xf;
    iVar11 = iVar9 * iVar11 + iVar26;
    if (0x7fff < iVar11) {
      iVar9 = 0x7fff;
    }
    if (iVar11 < 0x8000) {
      iVar9 = (int)(short)((short)iVar9 * sVar2 + (short)iVar26);
    }
    sVar2 = *psVar18;
    if ((int)psVar18[0x700] < (short)iVar9 * 0x2aa0 >> 0xf) {
      iVar9 = (int)(short)(psVar18[0x700] * 3);
    }
    psVar18[0x700] = (short)iVar9;
    uVar14 = param_8[1];
    iVar26 = (short)(iVar9 * iVar9 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    param_8[0x381] =
         ((int)param_8[0x381] >> 0xf) * 0x199a +
         ((param_8[0x381] & 0x7fff) * 0x199a + 0x4000 >> 0xf) +
         iVar26 * ((int)uVar14 >> 0xf) + ((int)(iVar26 * (uVar14 & 0x7fff) + 0x4000) >> 0xf);
    sVar3 = psVar18[0xb8];
    if (iVar9 < sVar3) {
      psVar18[0x700] = sVar3;
    }
    iVar26 = FUN_0c69185a((int)psVar18[0x700] << 0xf);
    sVar3 = FUN_0c69185a((int)sVar3 << 0xf);
    sVar2 = (short)(sVar2 * iVar26 + 0x4000 >> 0xf) +
            (short)((int)(short)(0x7fff - sVar2) * (int)sVar3 + 0x4000 >> 0xf);
    *psVar18 = (short)((int)sVar2 * (int)sVar2 >> 0xf);
    psVar18 = psVar18 + 1;
    param_8 = param_8 + 1;
  }
  psVar18 = (short *)(unaff_r4 + 0xa70);
  psVar19 = (short *)(unaff_r4 + 0xfd2);
  for (iVar17 = 1; iVar17 < unaff_r9; iVar17 = iVar17 + 1) {
    sVar2 = *psVar19;
    *psVar18 = (short)((int)sVar2 * (int)*psVar18 + 0x4000 >> 0xf);
    psVar18[1] = (short)((int)sVar2 * (int)psVar18[1] + 0x4000 >> 0xf);
    psVar18 = psVar18 + 2;
    psVar19 = psVar19 + 1;
  }
  psVar19 = (short *)(unaff_r4 + 0x7ee);
  *(short *)(unaff_r4 + 0xa6e) =
       (short)((int)*(short *)(unaff_r4 + 0xfd0) * (int)*(short *)(unaff_r4 + 0xa6e) + 0x4000 >> 0xf
              );
  iVar17 = unaff_r4 + param_9 * 2;
  *(short *)(iVar17 + 0xa6c) =
       (short)((int)*(short *)(unaff_r4 + (unaff_r9 + 0x7e7) * 2) * (int)*(short *)(iVar17 + 0xa6c)
               + 0x4000 >> 0xf);
  FUN_0c6905e8(unaff_r4 + 0x35e0,unaff_r4 + 0xa6e,psVar19);
  psVar18 = psVar19;
  for (iVar17 = 0; iVar17 < param_9; iVar17 = iVar17 + 1) {
    *psVar18 = (short)((int)*psVar18 + ((1 << (*(uint *)(unaff_r4 + 0x35dc) & 0xff)) >> 1) >>
                      (*(uint *)(unaff_r4 + 0x35dc) & 0xff));
    psVar18 = psVar18 + 1;
  }
  psVar18 = psVar19;
  for (iVar17 = 0; iVar17 < param_9; iVar17 = iVar17 + 1) {
    *psVar18 = (short)((int)psVar18[0x561] * (int)*psVar18 >> 0xf);
    psVar18 = psVar18 + 1;
  }
  psVar18 = (short *)(unaff_r4 + 0x3490);
  for (iVar17 = 0; iVar17 < param_7; iVar17 = iVar17 + 1) {
    iVar26 = (int)*psVar18 + (int)*psVar19;
    uVar13 = 0x8000;
    if (-0x8000 < iVar26) {
      if (iVar26 < 0x7fff) {
        uVar13 = (short)iVar26;
      }
      else {
        uVar13 = 0x7fff;
      }
    }
    *(undefined2 *)(in_stack_0000002c + iVar17 * 2) = uVar13;
    psVar19 = psVar19 + 1;
    psVar18 = psVar18 + 1;
  }
  puVar12 = (undefined2 *)(in_stack_0000002c + param_7 * 2);
  puVar16 = (undefined2 *)(unaff_r4 + (param_7 + 0x3f7) * 2);
  for (iVar17 = 0; iVar17 < in_stack_00000030; iVar17 = iVar17 + 1) {
    *puVar12 = *puVar16;
    puVar12 = puVar12 + 1;
    puVar16 = puVar16 + 1;
  }
  psVar18 = (short *)(unaff_r4 + 0x3490);
  for (iVar17 = 0; iVar17 < param_7; iVar17 = iVar17 + 1) {
    *psVar18 = *(short *)(unaff_r4 + (*(int *)(unaff_r4 + 0x34) + iVar17) * 2 + 0x7ee);
    psVar18 = psVar18 + 1;
  }
  return 0;
}


