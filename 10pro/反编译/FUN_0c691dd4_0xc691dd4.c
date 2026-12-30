// FUN_0c691dd4 @ 0xc691dd4  (thumb)

undefined4
FUN_0c691dd4(int *param_1,int param_2,int param_3,uint param_4,int param_5,undefined4 param_6,
            int param_7,undefined4 param_8,int param_9)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  ushort uVar7;
  int iVar8;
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
  short *psVar17;
  short *psVar18;
  int unaff_r6;
  uint *puVar19;
  uint *puVar20;
  int iVar21;
  uint uVar22;
  int unaff_r9;
  int unaff_r10;
  int iVar23;
  int iVar24;
  int unaff_r11;
  int in_r12;
  uint uStack00000014;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_0000002c;
  int in_stack_00000030;
  
  *(uint *)(in_r12 + 0x21c) =
       param_2 * ((int)*(uint *)(param_3 + 0xcec) >> 0xf) +
       (param_2 * (*(uint *)(param_3 + 0xcec) & 0x7fff) >> 0xf) +
       unaff_r6 * ((int)param_4 >> 0xf) + (unaff_r6 * (param_4 & 0x7fff) >> 0xf);
  iVar8 = *(int *)(unaff_r4 + 0x35d0);
  if (iVar8 == 1) {
    puVar10 = (undefined4 *)(unaff_r4 + 0x24a0);
    for (iVar8 = 0; iVar8 < unaff_r5; iVar8 = iVar8 + 1) {
      puVar10[0xa0] = 0;
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
  }
  else if (99 < iVar8) {
    if (iVar8 < 1000) {
      iVar8 = 0x32;
    }
    else if (iVar8 < 10000) {
      iVar8 = 0x96;
    }
    else {
      iVar8 = 300;
    }
    goto LAB_0c691e16;
  }
  iVar8 = 0xf;
LAB_0c691e16:
  puVar5 = (uint *)(unaff_r4 + 0x2220);
  iVar9 = 0;
  puVar20 = puVar5;
  if (iVar8 < *(int *)(unaff_r4 + 0x35d8)) {
    *(undefined4 *)(unaff_r4 + 0x35d8) = 0;
    while (iVar9 < unaff_r5) {
      puVar19 = puVar20 + 1;
      uVar22 = *puVar20;
      iVar9 = iVar9 + 1;
      uVar14 = puVar20[0x140];
      puVar20[0x140] = uVar22;
      if ((int)uVar14 <= (int)uVar22) {
        puVar20[0xa0] = uVar14;
      }
      puVar1 = puVar20 + 0xa0;
      puVar20 = puVar19;
      if ((int)uVar22 < (int)uVar14) {
        *puVar1 = uVar22;
      }
    }
  }
  else {
    while (iVar9 < unaff_r5) {
      puVar19 = puVar20 + 1;
      uVar22 = *puVar20;
      iVar9 = iVar9 + 1;
      uVar14 = puVar20[0xa0];
      if ((int)uVar14 <= (int)uVar22) {
        puVar20[0xa0] = uVar14;
      }
      if ((int)uVar22 < (int)uVar14) {
        puVar20[0xa0] = uVar22;
      }
      uVar14 = puVar20[0x140];
      if ((int)uVar14 <= (int)uVar22) {
        puVar20[0x140] = uVar14;
      }
      puVar1 = puVar20 + 0x140;
      puVar20 = puVar19;
      if ((int)uVar22 < (int)uVar14) {
        *puVar1 = uVar22;
      }
    }
  }
  for (iVar8 = 0; iVar8 < unaff_r5; iVar8 = iVar8 + 1) {
    puVar5[0x1e0] =
         (uint)((int)puVar5[0xa0] <
               ((int)*puVar5 >> 0xf) * 0x3333 + ((int)((*puVar5 & 0x7fff) * 0x3333) >> 0xf));
    puVar5 = puVar5 + 1;
  }
  piVar6 = (int *)(unaff_r4 + 0x29a0);
  for (iVar8 = 0; iVar8 < unaff_r9; iVar8 = iVar8 + 1) {
    uVar14 = param_1[0x210];
    if ((*piVar6 == 0) || (*param_1 < (int)(uVar14 + 0x40) >> 7)) {
      uVar14 = unaff_r10 * ((*param_1 << 7) >> 0xf) +
               ((int)(unaff_r10 * ((uint)(*param_1 << 0x18) >> 0x11)) >> 0xf) +
               unaff_r11 * ((int)uVar14 >> 0xf) + (unaff_r11 * (uVar14 & 0x7fff) >> 0xf);
      param_1[0x210] = uVar14 & ~((int)uVar14 >> 0x1f);
    }
    param_1 = param_1 + 1;
    piVar6 = piVar6 + 1;
  }
  iVar8 = unaff_r4 + 0x44;
  param_6 = unaff_r9 << 2;
  uStack00000014 = unaff_r4 + 0x1530 + unaff_r9 * 4;
  FUN_0c6904aa(iVar8,unaff_r4 + 0x1530,uStack00000014);
  if (*(int *)(unaff_r4 + 0x35d0) == 1) {
    puVar10 = (undefined4 *)(unaff_r4 + 0xcec);
    for (iVar9 = 0; iVar9 < param_5; iVar9 = iVar9 + 1) {
      puVar10[0x381] = puVar10[1];
      puVar10 = puVar10 + 1;
    }
  }
  puVar5 = (uint *)(unaff_r4 + 0xcec);
  psVar17 = (short *)(unaff_r4 + 8000);
  for (iVar9 = 0; iVar9 < param_5; iVar9 = iVar9 + 1) {
    uVar14 = puVar5[1];
    iVar11 = ((int)(puVar5[0x211] + 0x40) >> 7) + 1 + puVar5[0x829] + puVar5[0x2c9];
    if ((int)uVar14 >> 7 < iVar11) {
      sVar3 = FUN_0c69198c(uVar14,iVar11);
    }
    else {
      sVar3 = 0x7fff;
    }
    uVar7 = sVar3 - 0x100;
    if (0x63ff < (short)uVar7) {
      uVar7 = 0x6400;
    }
    psVar17[0xb8] = uVar7;
    uVar14 = puVar5[0x381];
    uVar7 = uVar7 & ~((short)uVar7 >> 0x1f);
    iVar15 = FUN_0c6919c8(uVar14,uVar14 + iVar11);
    sVar3 = (short)((short)(iVar15 * iVar15 >> 0xf) * 0x71ec >> 0xf) + 0xccd;
    iVar15 = (int)(short)uVar7 * (int)sVar3;
    if ((int)uVar14 >> 7 < iVar11) {
      iVar11 = FUN_0c69198c(uVar14,iVar11);
    }
    else {
      iVar11 = 0x7fff;
    }
    iVar11 = ((short)(0x7fff - sVar3) * iVar11 + iVar15 + 0x4000) * 2 >> 0x10;
    if (0x63ff < iVar11) {
      iVar11 = 0x6400;
    }
    *psVar17 = (short)iVar11;
    puVar5 = puVar5 + 1;
    psVar17 = psVar17 + 1;
  }
  *(short *)(unaff_r4 + 0x2c20) =
       (short)(*(short *)(unaff_r4 + 0x2c20) * 0x599a + *(short *)(unaff_r4 + 8000) * 0x2666 +
               0x4000 >> 0xf);
  iVar9 = unaff_r9 + -1;
  psVar17 = (short *)(unaff_r4 + 8000);
  for (iVar11 = 1; iVar11 < iVar9; iVar11 = iVar11 + 1) {
    psVar17[0x671] =
         (short)(psVar17[2] * 0x99a +
                 *psVar17 * 0x99a + psVar17[0x671] * 0x599a + psVar17[1] * 0x1333 + 0x4000 >> 0xf);
    psVar17 = psVar17 + 1;
  }
  iVar11 = (unaff_r9 + 3999) * 2;
  psVar17 = (short *)(unaff_r4 + (unaff_r9 + 3999) * 2);
  for (; iVar9 < param_5; iVar9 = iVar9 + 1) {
    psVar17[0x670] = (short)(psVar17[0x670] * 0x599a + *psVar17 * 0x2666 + 0x4000 >> 0xf);
    psVar17 = psVar17 + 1;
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
  in_stack_00000020 = in_stack_00000020 + param_6;
  param_6 = iVar11 + -0x1f3e;
  iVar9 = (int)*(short *)(unaff_r4 + 0x7e4) * (0x7fff - uVar14 & 0xffff) +
          uVar14 * (int)*(short *)(unaff_r4 + 0x7e8) + 0x4000;
  iVar15 = unaff_r4 + 0x1140 + param_6;
  sVar2 = (short)*(int *)(unaff_r4 + 0x7e0);
  sVar3 = (short)((uint)(iVar9 * 2) >> 0x10);
  if (iVar9 * 2 >> 0x10 < *(int *)(unaff_r4 + 0x7e0)) {
    iVar9 = FUN_0c691a0c((int)(short)(sVar2 * 0xec));
    iVar9 = iVar9 >> 1;
    if (0x7ffe < iVar9) {
      iVar9 = 0x7fff;
    }
    iVar4 = FUN_0c691a0c((int)(short)((sVar3 - sVar2) * 0x1d8));
    iVar4 = iVar4 >> 1;
    if (0x7ffe < iVar4) {
      iVar4 = 0x7fff;
    }
    for (iVar23 = 0; iVar23 < in_stack_00000024; iVar23 = iVar23 + 1) {
      uVar22 = *(uint *)(in_stack_00000020 + iVar23 * 4);
      iVar21 = *(int *)(uStack00000014 + iVar23 * 4) + 0x40 >> 7;
      iVar21 = FUN_0c6919c8((int)(short)iVar4 * ((int)uVar22 >> 0xf) +
                            ((int)((int)(short)iVar4 * (uVar22 & 0x7fff)) >> 0xf) + iVar21,
                            iVar21 + 1 + uVar22);
      iVar21 = FUN_0c69185a(iVar21 << 0xf);
      *(short *)(iVar15 + iVar23 * 2) = (short)((short)iVar9 * iVar21 >> 0xf);
    }
  }
  else {
    iVar9 = FUN_0c691a0c((int)(short)(sVar3 * 0xec));
    iVar9 = iVar9 >> 1;
    if (0x7ffe < iVar9) {
      iVar9 = 0x7fff;
    }
    iVar4 = FUN_0c691a0c((int)(short)((sVar2 - sVar3) * 0x1d8));
    iVar4 = iVar4 >> 1;
    if (0x7ffe < iVar4) {
      iVar4 = 0x7fff;
    }
    for (iVar23 = 0; iVar23 < in_stack_00000024; iVar23 = iVar23 + 1) {
      iVar21 = *(int *)(in_stack_00000020 + iVar23 * 4);
      iVar24 = *(int *)(uStack00000014 + iVar23 * 4) + 0x40;
      uVar22 = iVar24 >> 7;
      iVar21 = FUN_0c6919c8(iVar21 + (int)(short)iVar4 * (iVar24 >> 0x16) +
                                     ((int)((int)(short)iVar4 * (uVar22 & 0x7fff)) >> 0xf),
                            uVar22 + 1 + iVar21);
      iVar21 = FUN_0c69185a(iVar21 << 0xf);
      *(short *)(iVar15 + iVar23 * 2) = (short)((short)iVar9 * iVar21 >> 0xf);
    }
  }
  psVar17 = (short *)(iVar11 + 0x172 + unaff_r4);
  puVar5 = (uint *)(unaff_r4 + (unaff_r9 + 0x4000033b) * 4);
  puVar12 = (undefined2 *)(iVar11 + -0xf6e + unaff_r4);
  for (iVar9 = unaff_r9; iVar9 < param_5; iVar9 = iVar9 + 1) {
    iVar11 = (short)puVar12[0x7b8] + 0x100;
    iVar24 = (int)(short)iVar11;
    uVar22 = *psVar17 * 8 + 0x800;
    sVar3 = (short)(((iVar11 * 0x10000 >> 0x11) + (short)puVar12[0x7b8] * 0x8000) / iVar24);
    uStack00000014 = (uint)sVar3;
    iVar21 = uStack00000014 * ((int)uVar22 >> 0xf) +
             ((int)(uStack00000014 * (uVar22 & 0x7fff) + 0x4000) >> 0xf);
    uVar22 = FUN_0c691924(iVar21);
    iVar11 = (int)uVar22 >> 0xf;
    iVar4 = (int)(uStack00000014 * (uVar22 & 0x7fff)) >> 0xf;
    iVar23 = iVar11 * uStack00000014 + iVar4;
    if (0x7fff < iVar23) {
      iVar11 = 0x7fff;
    }
    if (iVar23 < 0x8000) {
      iVar11 = (int)(short)((short)iVar11 * sVar3 + (short)iVar4);
    }
    puVar12[0x700] = (short)iVar11;
    uVar22 = puVar5[1];
    iVar11 = (short)(iVar11 * iVar11 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    puVar5[0x381] =
         ((int)puVar5[0x381] >> 0xf) * 0x199a +
         ((int)((puVar5[0x381] & 0x7fff) * 0x199a + 0x4000) >> 0xf) +
         iVar11 * ((int)uVar22 >> 0xf) + ((int)(iVar11 * (uVar22 & 0x7fff) + 0x4000) >> 0xf);
    uVar22 = (uint)psVar17[0x5b8];
    if ((int)uVar22 < 1) {
      uVar22 = 1;
    }
    if (0x7ffe < iVar21) {
      iVar21 = 0x7fff;
    }
    uStack00000014 =
         (int)(uVar14 * (((int)((0xfffe00 / (((int)((0x7fff / uVar22) * 0x4ccd) >> 0xf) + 0x200U)) *
                               0x6666) >> 0xf) + 0x1979U & 0xffff)) >> 0xf;
    uVar22 = 0x7fff - uStack00000014;
    iVar11 = FUN_0c691a0c((int)(short)-(short)iVar21);
    if (iVar11 < 0x10000) {
      iVar11 = (int)(short)(iVar11 >> 1);
    }
    else {
      iVar11 = 0x7fff;
    }
    iVar11 = iVar11 * iVar24 * 2 >> 0x10;
    if (0x2ff < iVar11) {
      iVar11 = 0x300;
    }
    *puVar12 = (short)(0x7fff00 /
                      (int)(short)((short)(((((int)(uStack00000014 << 0x10) >> 0x11) +
                                            (uVar22 & 0xffff) * 0x100) / uStack00000014) * iVar11 +
                                           0x80 >> 8) + 0x100));
    psVar17 = psVar17 + 1;
    puVar5 = puVar5 + 1;
    puVar12 = puVar12 + 1;
  }
  psVar17 = (short *)(unaff_r4 + 0xfd0);
  __brightness_keepscreenon(iVar8,(int)psVar17 + param_6,psVar17);
  __brightness_keepscreenon(iVar8,unaff_r4 + 0x1dd0 + param_6);
  __brightness_keepscreenon(iVar8,iVar15,unaff_r4 + 0x1140);
  iVar8 = 0;
  param_8 = (uint *)(unaff_r4 + 0xcec);
  while (iVar8 < unaff_r9) {
    iVar8 = iVar8 + 1;
    iVar9 = psVar17[0x7b8] + 0x100;
    sVar3 = (short)(((iVar9 * 0x10000 >> 0x11) + psVar17[0x7b8] * 0x8000) / (int)(short)iVar9);
    iVar15 = (int)sVar3;
    uVar14 = psVar17[0x870] * 8 + 0x800;
    uVar14 = FUN_0c691924(iVar15 * ((int)uVar14 >> 0xf) +
                          ((int)(iVar15 * (uVar14 & 0x7fff) + 0x4000) >> 0xf));
    iVar11 = (int)uVar14 >> 0xf;
    iVar9 = (int)(iVar15 * (uVar14 & 0x7fff)) >> 0xf;
    iVar15 = iVar11 * iVar15 + iVar9;
    if (0x7fff < iVar15) {
      iVar11 = 0x7fff;
    }
    if (iVar15 < 0x8000) {
      iVar11 = (int)(short)((short)iVar11 * sVar3 + (short)iVar9);
    }
    param_6 = (int)*psVar17;
    if ((int)psVar17[0x700] < (short)iVar11 * 0x2aa0 >> 0xf) {
      iVar11 = (int)(short)(psVar17[0x700] * 3);
    }
    psVar17[0x700] = (short)iVar11;
    uVar14 = param_8[1];
    iVar9 = (short)(iVar11 * iVar11 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    param_8[0x381] =
         ((int)param_8[0x381] >> 0xf) * 0x199a +
         ((param_8[0x381] & 0x7fff) * 0x199a + 0x4000 >> 0xf) +
         iVar9 * ((int)uVar14 >> 0xf) + ((int)(iVar9 * (uVar14 & 0x7fff) + 0x4000) >> 0xf);
    sVar3 = psVar17[0xb8];
    if (iVar11 < sVar3) {
      psVar17[0x700] = sVar3;
    }
    iVar9 = FUN_0c69185a((int)psVar17[0x700] << 0xf);
    sVar3 = FUN_0c69185a((int)sVar3 << 0xf);
    sVar3 = (short)(param_6 * iVar9 + 0x4000 >> 0xf) +
            (short)((int)(short)(0x7fff - (short)param_6) * (int)sVar3 + 0x4000 >> 0xf);
    *psVar17 = (short)((int)sVar3 * (int)sVar3 >> 0xf);
    psVar17 = psVar17 + 1;
    param_8 = param_8 + 1;
  }
  psVar17 = (short *)(unaff_r4 + 0xa70);
  psVar18 = (short *)(unaff_r4 + 0xfd2);
  for (iVar8 = 1; iVar8 < unaff_r9; iVar8 = iVar8 + 1) {
    sVar3 = *psVar18;
    *psVar17 = (short)((int)sVar3 * (int)*psVar17 + 0x4000 >> 0xf);
    psVar17[1] = (short)((int)sVar3 * (int)psVar17[1] + 0x4000 >> 0xf);
    psVar17 = psVar17 + 2;
    psVar18 = psVar18 + 1;
  }
  psVar18 = (short *)(unaff_r4 + 0x7ee);
  *(short *)(unaff_r4 + 0xa6e) =
       (short)((int)*(short *)(unaff_r4 + 0xfd0) * (int)*(short *)(unaff_r4 + 0xa6e) + 0x4000 >> 0xf
              );
  iVar8 = unaff_r4 + param_9 * 2;
  *(short *)(iVar8 + 0xa6c) =
       (short)((int)*(short *)(unaff_r4 + (unaff_r9 + 0x7e7) * 2) * (int)*(short *)(iVar8 + 0xa6c) +
               0x4000 >> 0xf);
  FUN_0c6905e8(unaff_r4 + 0x35e0,unaff_r4 + 0xa6e,psVar18);
  psVar17 = psVar18;
  for (iVar8 = 0; iVar8 < param_9; iVar8 = iVar8 + 1) {
    *psVar17 = (short)((int)*psVar17 + ((1 << (*(uint *)(unaff_r4 + 0x35dc) & 0xff)) >> 1) >>
                      (*(uint *)(unaff_r4 + 0x35dc) & 0xff));
    psVar17 = psVar17 + 1;
  }
  psVar17 = psVar18;
  for (iVar8 = 0; iVar8 < param_9; iVar8 = iVar8 + 1) {
    *psVar17 = (short)((int)psVar17[0x561] * (int)*psVar17 >> 0xf);
    psVar17 = psVar17 + 1;
  }
  psVar17 = (short *)(unaff_r4 + 0x3490);
  for (iVar8 = 0; iVar8 < param_7; iVar8 = iVar8 + 1) {
    iVar9 = (int)*psVar17 + (int)*psVar18;
    uVar13 = 0x8000;
    if (-0x8000 < iVar9) {
      if (iVar9 < 0x7fff) {
        uVar13 = (short)iVar9;
      }
      else {
        uVar13 = 0x7fff;
      }
    }
    *(undefined2 *)(in_stack_0000002c + iVar8 * 2) = uVar13;
    psVar18 = psVar18 + 1;
    psVar17 = psVar17 + 1;
  }
  puVar12 = (undefined2 *)(in_stack_0000002c + param_7 * 2);
  puVar16 = (undefined2 *)(unaff_r4 + (param_7 + 0x3f7) * 2);
  for (iVar8 = 0; iVar8 < in_stack_00000030; iVar8 = iVar8 + 1) {
    *puVar12 = *puVar16;
    puVar12 = puVar12 + 1;
    puVar16 = puVar16 + 1;
  }
  psVar17 = (short *)(unaff_r4 + 0x3490);
  for (iVar8 = 0; iVar8 < param_7; iVar8 = iVar8 + 1) {
    *psVar17 = *(short *)(unaff_r4 + (*(int *)(unaff_r4 + 0x34) + iVar8) * 2 + 0x7ee);
    psVar17 = psVar17 + 1;
  }
  return 0;
}


