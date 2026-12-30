// FUN_0c691ea4 @ 0xc691ea4  (thumb)

undefined4
FUN_0c691ea4(int *param_1,int param_2,uint param_3,int param_4,int param_5,uint *param_6,int param_7
            ,uint *param_8,int param_9)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined2 uVar14;
  uint uVar15;
  int iVar16;
  undefined2 *puVar17;
  int unaff_r4;
  int unaff_r5;
  short *psVar18;
  short *psVar19;
  uint *puVar20;
  uint *puVar21;
  int iVar22;
  uint uVar23;
  uint *unaff_r7;
  int unaff_r9;
  int unaff_r10;
  int iVar24;
  int iVar25;
  int unaff_r11;
  int in_r12;
  int in_lr;
  uint uStack00000014;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_0000002c;
  int in_stack_00000030;
  
  while( true ) {
    *param_6 = in_r12 * ((int)unaff_r7[1] >> 0xf) + (in_r12 * (unaff_r7[1] & 0x7fff) >> 0xf) +
               param_2 + param_4 + (param_3 >> 0xf);
    in_lr = in_lr + 1;
    if ((int)param_8 <= in_lr) break;
    uVar23 = *unaff_r7;
    uVar15 = param_6[1];
    unaff_r7 = unaff_r7 + 1;
    param_2 = ((int)uVar15 >> 0xf) * 0x6666 + ((uVar15 & 0x7fff) * 0x6666 >> 0xf) +
              in_r12 * ((int)uVar23 >> 0xf) + (in_r12 * (uVar23 & 0x7fff) >> 0xf);
    param_3 = (*unaff_r7 & 0x7fff) * 0xccd;
    param_4 = ((int)*unaff_r7 >> 0xf) * 0xccd;
    param_6 = param_6 + 1;
  }
  *(uint *)(unaff_r4 + 0x2220) =
       ((int)*(uint *)(unaff_r4 + 0xcf0) >> 0xf) * 0x199a +
       ((*(uint *)(unaff_r4 + 0xcf0) & 0x7fff) * 0x199a >> 0xf) +
       ((int)*(uint *)(unaff_r4 + 0x2220) >> 0xf) * 0x6666 +
       ((*(uint *)(unaff_r4 + 0x2220) & 0x7fff) * 0x6666 >> 0xf);
  iVar9 = unaff_r4 + unaff_r5 * 4;
  *(uint *)(iVar9 + 0x221c) =
       ((int)*(uint *)(iVar9 + 0xcec) >> 0xf) * 0x199a +
       ((*(uint *)(iVar9 + 0xcec) & 0x7fff) * 0x199a >> 0xf) +
       ((int)*(uint *)(iVar9 + 0x221c) >> 0xf) * 0x6666 +
       ((*(uint *)(iVar9 + 0x221c) & 0x7fff) * 0x6666 >> 0xf);
  iVar9 = *(int *)(unaff_r4 + 0x35d0);
  if (iVar9 == 1) {
    puVar11 = (undefined4 *)(unaff_r4 + 0x24a0);
    for (iVar9 = 0; iVar9 < unaff_r5; iVar9 = iVar9 + 1) {
      puVar11[0xa0] = 0;
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
  }
  else if (99 < iVar9) {
    if (iVar9 < 1000) {
      iVar9 = 0x32;
    }
    else if (iVar9 < 10000) {
      iVar9 = 0x96;
    }
    else {
      iVar9 = 300;
    }
    goto LAB_0c691e16;
  }
  iVar9 = 0xf;
LAB_0c691e16:
  puVar5 = (uint *)(unaff_r4 + 0x2220);
  iVar10 = 0;
  puVar21 = puVar5;
  if (iVar9 < *(int *)(unaff_r4 + 0x35d8)) {
    *(undefined4 *)(unaff_r4 + 0x35d8) = 0;
    while (iVar10 < unaff_r5) {
      puVar20 = puVar21 + 1;
      uVar23 = *puVar21;
      iVar10 = iVar10 + 1;
      uVar15 = puVar21[0x140];
      puVar21[0x140] = uVar23;
      if ((int)uVar15 <= (int)uVar23) {
        puVar21[0xa0] = uVar15;
      }
      puVar1 = puVar21 + 0xa0;
      puVar21 = puVar20;
      if ((int)uVar23 < (int)uVar15) {
        *puVar1 = uVar23;
      }
    }
  }
  else {
    while (iVar10 < unaff_r5) {
      puVar20 = puVar21 + 1;
      uVar23 = *puVar21;
      iVar10 = iVar10 + 1;
      uVar15 = puVar21[0xa0];
      if ((int)uVar15 <= (int)uVar23) {
        puVar21[0xa0] = uVar15;
      }
      if ((int)uVar23 < (int)uVar15) {
        puVar21[0xa0] = uVar23;
      }
      uVar15 = puVar21[0x140];
      if ((int)uVar15 <= (int)uVar23) {
        puVar21[0x140] = uVar15;
      }
      puVar1 = puVar21 + 0x140;
      puVar21 = puVar20;
      if ((int)uVar23 < (int)uVar15) {
        *puVar1 = uVar23;
      }
    }
  }
  for (iVar9 = 0; iVar9 < unaff_r5; iVar9 = iVar9 + 1) {
    puVar5[0x1e0] =
         (uint)((int)puVar5[0xa0] <
               ((int)*puVar5 >> 0xf) * 0x3333 + ((int)((*puVar5 & 0x7fff) * 0x3333) >> 0xf));
    puVar5 = puVar5 + 1;
  }
  piVar6 = (int *)(unaff_r4 + 0x29a0);
  for (iVar9 = 0; iVar9 < unaff_r9; iVar9 = iVar9 + 1) {
    uVar15 = param_1[0x210];
    if ((*piVar6 == 0) || (*param_1 < (int)(uVar15 + 0x40) >> 7)) {
      uVar15 = unaff_r10 * ((*param_1 << 7) >> 0xf) +
               ((int)(unaff_r10 * ((uint)(*param_1 << 0x18) >> 0x11)) >> 0xf) +
               unaff_r11 * ((int)uVar15 >> 0xf) + (unaff_r11 * (uVar15 & 0x7fff) >> 0xf);
      param_1[0x210] = uVar15 & ~((int)uVar15 >> 0x1f);
    }
    param_1 = param_1 + 1;
    piVar6 = piVar6 + 1;
  }
  iVar9 = unaff_r4 + 0x44;
  uStack00000014 = unaff_r4 + 0x1530 + unaff_r9 * 4;
  FUN_0c6904aa(iVar9,unaff_r4 + 0x1530,uStack00000014);
  if (*(int *)(unaff_r4 + 0x35d0) == 1) {
    puVar11 = (undefined4 *)(unaff_r4 + 0xcec);
    for (iVar10 = 0; iVar10 < param_5; iVar10 = iVar10 + 1) {
      puVar11[0x381] = puVar11[1];
      puVar11 = puVar11 + 1;
    }
  }
  puVar5 = (uint *)(unaff_r4 + 0xcec);
  psVar18 = (short *)(unaff_r4 + 8000);
  for (iVar10 = 0; iVar10 < param_5; iVar10 = iVar10 + 1) {
    uVar15 = puVar5[1];
    iVar12 = ((int)(puVar5[0x211] + 0x40) >> 7) + 1 + puVar5[0x829] + puVar5[0x2c9];
    if ((int)uVar15 >> 7 < iVar12) {
      sVar2 = FUN_0c69198c(uVar15,iVar12);
    }
    else {
      sVar2 = 0x7fff;
    }
    uVar8 = sVar2 - 0x100;
    if (0x63ff < (short)uVar8) {
      uVar8 = 0x6400;
    }
    psVar18[0xb8] = uVar8;
    uVar15 = puVar5[0x381];
    uVar8 = uVar8 & ~((short)uVar8 >> 0x1f);
    iVar16 = FUN_0c6919c8(uVar15,uVar15 + iVar12);
    sVar2 = (short)((short)(iVar16 * iVar16 >> 0xf) * 0x71ec >> 0xf) + 0xccd;
    iVar16 = (int)(short)uVar8 * (int)sVar2;
    if ((int)uVar15 >> 7 < iVar12) {
      iVar12 = FUN_0c69198c(uVar15,iVar12);
    }
    else {
      iVar12 = 0x7fff;
    }
    iVar12 = ((short)(0x7fff - sVar2) * iVar12 + iVar16 + 0x4000) * 2 >> 0x10;
    if (0x63ff < iVar12) {
      iVar12 = 0x6400;
    }
    *psVar18 = (short)iVar12;
    puVar5 = puVar5 + 1;
    psVar18 = psVar18 + 1;
  }
  *(short *)(unaff_r4 + 0x2c20) =
       (short)(*(short *)(unaff_r4 + 0x2c20) * 0x599a + *(short *)(unaff_r4 + 8000) * 0x2666 +
               0x4000 >> 0xf);
  iVar10 = unaff_r9 + -1;
  psVar18 = (short *)(unaff_r4 + 8000);
  for (iVar12 = 1; iVar12 < iVar10; iVar12 = iVar12 + 1) {
    psVar18[0x671] =
         (short)(psVar18[2] * 0x99a +
                 *psVar18 * 0x99a + psVar18[0x671] * 0x599a + psVar18[1] * 0x1333 + 0x4000 >> 0xf);
    psVar18 = psVar18 + 1;
  }
  iVar12 = (unaff_r9 + 3999) * 2;
  psVar18 = (short *)(unaff_r4 + (unaff_r9 + 3999) * 2);
  for (; iVar10 < param_5; iVar10 = iVar10 + 1) {
    psVar18[0x670] = (short)(psVar18[0x670] * 0x599a + *psVar18 * 0x2666 + 0x4000 >> 0xf);
    psVar18 = psVar18 + 1;
  }
  iVar16 = 0;
  for (iVar10 = unaff_r9; iVar10 < param_5; iVar10 = iVar10 + 1) {
    iVar16 = iVar16 + *(short *)(unaff_r4 + 0x2c20 + iVar10 * 2);
  }
  uVar15 = (uint)(short)(iVar16 / (int)*(short *)(unaff_r4 + 0x40));
  if ((int)uVar15 < 1) {
    uVar15 = 1;
  }
  uVar15 = ((int)((0xfffe00 / (((int)((0x7fff / uVar15) * 0x4ccd) >> 0xf) + 0x200U)) * 0x7312) >>
           0xf) + 0xccdU & 0xffff;
  in_stack_00000020 = in_stack_00000020 + unaff_r9 * 4;
  iVar10 = (int)*(short *)(unaff_r4 + 0x7e4) * (0x7fff - uVar15 & 0xffff) +
           uVar15 * (int)*(short *)(unaff_r4 + 0x7e8) + 0x4000;
  iVar16 = unaff_r4 + 0x1140 + iVar12 + -0x1f3e;
  sVar3 = (short)*(int *)(unaff_r4 + 0x7e0);
  sVar2 = (short)((uint)(iVar10 * 2) >> 0x10);
  if (iVar10 * 2 >> 0x10 < *(int *)(unaff_r4 + 0x7e0)) {
    iVar10 = FUN_0c691a0c((int)(short)(sVar3 * 0xec));
    iVar10 = iVar10 >> 1;
    if (0x7ffe < iVar10) {
      iVar10 = 0x7fff;
    }
    iVar4 = FUN_0c691a0c((int)(short)((sVar2 - sVar3) * 0x1d8));
    iVar4 = iVar4 >> 1;
    if (0x7ffe < iVar4) {
      iVar4 = 0x7fff;
    }
    for (iVar24 = 0; iVar24 < in_stack_00000024; iVar24 = iVar24 + 1) {
      uVar23 = *(uint *)(in_stack_00000020 + iVar24 * 4);
      iVar7 = *(int *)(uStack00000014 + iVar24 * 4) + 0x40 >> 7;
      iVar7 = FUN_0c6919c8((int)(short)iVar4 * ((int)uVar23 >> 0xf) +
                           ((int)((int)(short)iVar4 * (uVar23 & 0x7fff)) >> 0xf) + iVar7,
                           iVar7 + 1 + uVar23);
      iVar7 = FUN_0c69185a(iVar7 << 0xf);
      *(short *)(iVar16 + iVar24 * 2) = (short)((short)iVar10 * iVar7 >> 0xf);
    }
  }
  else {
    iVar10 = FUN_0c691a0c((int)(short)(sVar2 * 0xec));
    iVar10 = iVar10 >> 1;
    if (0x7ffe < iVar10) {
      iVar10 = 0x7fff;
    }
    iVar4 = FUN_0c691a0c((int)(short)((sVar3 - sVar2) * 0x1d8));
    iVar4 = iVar4 >> 1;
    if (0x7ffe < iVar4) {
      iVar4 = 0x7fff;
    }
    for (iVar24 = 0; iVar24 < in_stack_00000024; iVar24 = iVar24 + 1) {
      iVar7 = *(int *)(in_stack_00000020 + iVar24 * 4);
      iVar22 = *(int *)(uStack00000014 + iVar24 * 4) + 0x40;
      uVar23 = iVar22 >> 7;
      iVar7 = FUN_0c6919c8(iVar7 + (int)(short)iVar4 * (iVar22 >> 0x16) +
                                   ((int)((int)(short)iVar4 * (uVar23 & 0x7fff)) >> 0xf),
                           uVar23 + 1 + iVar7);
      iVar7 = FUN_0c69185a(iVar7 << 0xf);
      *(short *)(iVar16 + iVar24 * 2) = (short)((short)iVar10 * iVar7 >> 0xf);
    }
  }
  psVar18 = (short *)(iVar12 + 0x172 + unaff_r4);
  puVar5 = (uint *)(unaff_r4 + (unaff_r9 + 0x4000033b) * 4);
  puVar13 = (undefined2 *)(iVar12 + -0xf6e + unaff_r4);
  for (iVar10 = unaff_r9; iVar10 < param_5; iVar10 = iVar10 + 1) {
    iVar4 = (short)puVar13[0x7b8] + 0x100;
    iVar25 = (int)(short)iVar4;
    uVar23 = *psVar18 * 8 + 0x800;
    sVar2 = (short)(((iVar4 * 0x10000 >> 0x11) + (short)puVar13[0x7b8] * 0x8000) / iVar25);
    uStack00000014 = (uint)sVar2;
    iVar22 = uStack00000014 * ((int)uVar23 >> 0xf) +
             ((int)(uStack00000014 * (uVar23 & 0x7fff) + 0x4000) >> 0xf);
    uVar23 = FUN_0c691924(iVar22);
    iVar4 = (int)uVar23 >> 0xf;
    iVar24 = (int)(uStack00000014 * (uVar23 & 0x7fff)) >> 0xf;
    iVar7 = iVar4 * uStack00000014 + iVar24;
    if (0x7fff < iVar7) {
      iVar4 = 0x7fff;
    }
    if (iVar7 < 0x8000) {
      iVar4 = (int)(short)((short)iVar4 * sVar2 + (short)iVar24);
    }
    puVar13[0x700] = (short)iVar4;
    uVar23 = puVar5[1];
    iVar4 = (short)(iVar4 * iVar4 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    puVar5[0x381] =
         ((int)puVar5[0x381] >> 0xf) * 0x199a +
         ((int)((puVar5[0x381] & 0x7fff) * 0x199a + 0x4000) >> 0xf) +
         iVar4 * ((int)uVar23 >> 0xf) + ((int)(iVar4 * (uVar23 & 0x7fff) + 0x4000) >> 0xf);
    uVar23 = (uint)psVar18[0x5b8];
    if ((int)uVar23 < 1) {
      uVar23 = 1;
    }
    if (0x7ffe < iVar22) {
      iVar22 = 0x7fff;
    }
    uStack00000014 =
         (int)(uVar15 * (((int)((0xfffe00 / (((int)((0x7fff / uVar23) * 0x4ccd) >> 0xf) + 0x200U)) *
                               0x6666) >> 0xf) + 0x1979U & 0xffff)) >> 0xf;
    uVar23 = 0x7fff - uStack00000014;
    iVar4 = FUN_0c691a0c((int)(short)-(short)iVar22);
    if (iVar4 < 0x10000) {
      iVar4 = (int)(short)(iVar4 >> 1);
    }
    else {
      iVar4 = 0x7fff;
    }
    iVar4 = iVar4 * iVar25 * 2 >> 0x10;
    if (0x2ff < iVar4) {
      iVar4 = 0x300;
    }
    *puVar13 = (short)(0x7fff00 /
                      (int)(short)((short)(((((int)(uStack00000014 << 0x10) >> 0x11) +
                                            (uVar23 & 0xffff) * 0x100) / uStack00000014) * iVar4 +
                                           0x80 >> 8) + 0x100));
    psVar18 = psVar18 + 1;
    puVar5 = puVar5 + 1;
    puVar13 = puVar13 + 1;
  }
  psVar18 = (short *)(unaff_r4 + 0xfd0);
  __brightness_keepscreenon(iVar9,psVar18 + unaff_r9,psVar18);
  __brightness_keepscreenon(iVar9,unaff_r4 + 0x1dd0 + iVar12 + -0x1f3e);
  __brightness_keepscreenon(iVar9,iVar16,unaff_r4 + 0x1140);
  iVar9 = 0;
  param_8 = (uint *)(unaff_r4 + 0xcec);
  while (iVar9 < unaff_r9) {
    iVar9 = iVar9 + 1;
    iVar10 = psVar18[0x7b8] + 0x100;
    sVar2 = (short)(((iVar10 * 0x10000 >> 0x11) + psVar18[0x7b8] * 0x8000) / (int)(short)iVar10);
    iVar16 = (int)sVar2;
    uVar15 = psVar18[0x870] * 8 + 0x800;
    uVar15 = FUN_0c691924(iVar16 * ((int)uVar15 >> 0xf) +
                          ((int)(iVar16 * (uVar15 & 0x7fff) + 0x4000) >> 0xf));
    iVar12 = (int)uVar15 >> 0xf;
    iVar10 = (int)(iVar16 * (uVar15 & 0x7fff)) >> 0xf;
    iVar16 = iVar12 * iVar16 + iVar10;
    if (0x7fff < iVar16) {
      iVar12 = 0x7fff;
    }
    if (iVar16 < 0x8000) {
      iVar12 = (int)(short)((short)iVar12 * sVar2 + (short)iVar10);
    }
    sVar2 = *psVar18;
    if ((int)psVar18[0x700] < (short)iVar12 * 0x2aa0 >> 0xf) {
      iVar12 = (int)(short)(psVar18[0x700] * 3);
    }
    psVar18[0x700] = (short)iVar12;
    uVar15 = param_8[1];
    iVar10 = (short)(iVar12 * iVar12 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    param_8[0x381] =
         ((int)param_8[0x381] >> 0xf) * 0x199a +
         ((param_8[0x381] & 0x7fff) * 0x199a + 0x4000 >> 0xf) +
         iVar10 * ((int)uVar15 >> 0xf) + ((int)(iVar10 * (uVar15 & 0x7fff) + 0x4000) >> 0xf);
    sVar3 = psVar18[0xb8];
    if (iVar12 < sVar3) {
      psVar18[0x700] = sVar3;
    }
    iVar10 = FUN_0c69185a((int)psVar18[0x700] << 0xf);
    sVar3 = FUN_0c69185a((int)sVar3 << 0xf);
    sVar2 = (short)(sVar2 * iVar10 + 0x4000 >> 0xf) +
            (short)((int)(short)(0x7fff - sVar2) * (int)sVar3 + 0x4000 >> 0xf);
    *psVar18 = (short)((int)sVar2 * (int)sVar2 >> 0xf);
    psVar18 = psVar18 + 1;
    param_8 = param_8 + 1;
  }
  psVar18 = (short *)(unaff_r4 + 0xa70);
  psVar19 = (short *)(unaff_r4 + 0xfd2);
  for (iVar9 = 1; iVar9 < unaff_r9; iVar9 = iVar9 + 1) {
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
  iVar9 = unaff_r4 + param_9 * 2;
  *(short *)(iVar9 + 0xa6c) =
       (short)((int)*(short *)(unaff_r4 + (unaff_r9 + 0x7e7) * 2) * (int)*(short *)(iVar9 + 0xa6c) +
               0x4000 >> 0xf);
  FUN_0c6905e8(unaff_r4 + 0x35e0,unaff_r4 + 0xa6e,psVar19);
  psVar18 = psVar19;
  for (iVar9 = 0; iVar9 < param_9; iVar9 = iVar9 + 1) {
    *psVar18 = (short)((int)*psVar18 + ((1 << (*(uint *)(unaff_r4 + 0x35dc) & 0xff)) >> 1) >>
                      (*(uint *)(unaff_r4 + 0x35dc) & 0xff));
    psVar18 = psVar18 + 1;
  }
  psVar18 = psVar19;
  for (iVar9 = 0; iVar9 < param_9; iVar9 = iVar9 + 1) {
    *psVar18 = (short)((int)psVar18[0x561] * (int)*psVar18 >> 0xf);
    psVar18 = psVar18 + 1;
  }
  psVar18 = (short *)(unaff_r4 + 0x3490);
  for (iVar9 = 0; iVar9 < param_7; iVar9 = iVar9 + 1) {
    iVar10 = (int)*psVar18 + (int)*psVar19;
    uVar14 = 0x8000;
    if (-0x8000 < iVar10) {
      if (iVar10 < 0x7fff) {
        uVar14 = (short)iVar10;
      }
      else {
        uVar14 = 0x7fff;
      }
    }
    *(undefined2 *)(in_stack_0000002c + iVar9 * 2) = uVar14;
    psVar19 = psVar19 + 1;
    psVar18 = psVar18 + 1;
  }
  puVar13 = (undefined2 *)(in_stack_0000002c + param_7 * 2);
  puVar17 = (undefined2 *)(unaff_r4 + (param_7 + 0x3f7) * 2);
  for (iVar9 = 0; iVar9 < in_stack_00000030; iVar9 = iVar9 + 1) {
    *puVar13 = *puVar17;
    puVar13 = puVar13 + 1;
    puVar17 = puVar17 + 1;
  }
  psVar18 = (short *)(unaff_r4 + 0x3490);
  for (iVar9 = 0; iVar9 < param_7; iVar9 = iVar9 + 1) {
    *psVar18 = *(short *)(unaff_r4 + (*(int *)(unaff_r4 + 0x34) + iVar9) * 2 + 0x7ee);
    psVar18 = psVar18 + 1;
  }
  return 0;
}


