// FUN_0c691d00 @ 0xc691d00  (thumb)

undefined4 FUN_0c691d00(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  undefined2 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined2 *puVar17;
  short *psVar18;
  short *psVar19;
  uint *puVar20;
  uint *puVar21;
  uint uVar22;
  int unaff_r9;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iStack00000000;
  uint *puStack00000004;
  int iStack00000008;
  uint *puStack0000000c;
  int in_stack_00000010;
  undefined4 *puStack00000020;
  int iStack00000024;
  int in_stack_0000002c;
  int iStack00000030;
  
  iStack00000008 = unaff_r9 * 2 - param_4;
  iStack00000030 = param_4 - iStack00000008;
  iVar13 = *(int *)(param_1 + 0x35d0) + 1;
  if (19999 < iVar13) {
    iVar13 = 20000;
  }
  *(int *)(param_1 + 0x35d0) = iVar13;
  *(int *)(param_1 + 0x35d8) = *(int *)(param_1 + 0x35d8) + 1;
  iVar13 = (int)(short)(0x7fff / (int)(short)iVar13);
  if (iVar13 < 0x3d7) {
    iVar13 = 0x3d7;
  }
  uVar25 = 0x7fffU - iVar13 & 0xffff;
  iStack00000024 = *(int *)(param_1 + 0x40);
  iStack00000000 = iStack00000024 + unaff_r9;
  puStack00000020 = (undefined4 *)(param_1 + 0x2d90);
  puVar10 = puStack00000020;
  for (iVar8 = 0; iVar8 < iStack00000000; iVar8 = iVar8 + 1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  FUN_0c691b5c(param_1);
  puVar4 = (uint *)(param_1 + 0xcf0);
  iVar8 = *(int *)(param_1 + 0x38);
  puVar5 = puVar4;
  puStack00000004 = (uint *)(param_1 + 0x2224);
  for (iVar26 = 1; iVar26 < iVar8 + -1; iVar26 = iVar26 + 1) {
    uVar14 = puVar5[1];
    *puStack00000004 =
         ((int)puVar5[2] >> 0xf) * 0x666 + ((puVar5[2] & 0x7fff) * 0x666 >> 0xf) +
         ((int)*puStack00000004 >> 0xf) * 0x6666 + ((*puStack00000004 & 0x7fff) * 0x6666 >> 0xf) +
         ((int)*puVar5 >> 0xf) * 0x666 + ((*puVar5 & 0x7fff) * 0x666 >> 0xf) +
         ((int)uVar14 >> 0xf) * 0xccd + ((uVar14 & 0x7fff) * 0xccd >> 0xf);
    puVar5 = puVar5 + 1;
    puStack00000004 = puStack00000004 + 1;
  }
  *(uint *)(param_1 + 0x2220) =
       ((int)*(uint *)(param_1 + 0xcf0) >> 0xf) * 0x199a +
       ((*(uint *)(param_1 + 0xcf0) & 0x7fff) * 0x199a >> 0xf) +
       ((int)*(uint *)(param_1 + 0x2220) >> 0xf) * 0x6666 +
       ((*(uint *)(param_1 + 0x2220) & 0x7fff) * 0x6666 >> 0xf);
  iVar26 = param_1 + iVar8 * 4;
  *(uint *)(iVar26 + 0x221c) =
       ((int)*(uint *)(iVar26 + 0xcec) >> 0xf) * 0x199a +
       ((*(uint *)(iVar26 + 0xcec) & 0x7fff) * 0x199a >> 0xf) +
       ((int)*(uint *)(iVar26 + 0x221c) >> 0xf) * 0x6666 +
       ((*(uint *)(iVar26 + 0x221c) & 0x7fff) * 0x6666 >> 0xf);
  iVar26 = *(int *)(param_1 + 0x35d0);
  if (iVar26 == 1) {
    puVar10 = (undefined4 *)(param_1 + 0x24a0);
    for (iVar26 = 0; iVar26 < iVar8; iVar26 = iVar26 + 1) {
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
  puVar5 = (uint *)(param_1 + 0x2220);
  iVar9 = 0;
  puVar21 = puVar5;
  if (iVar26 < *(int *)(param_1 + 0x35d8)) {
    *(undefined4 *)(param_1 + 0x35d8) = 0;
    while (iVar9 < iVar8) {
      puVar20 = puVar21 + 1;
      uVar22 = *puVar21;
      iVar9 = iVar9 + 1;
      uVar14 = puVar21[0x140];
      puVar21[0x140] = uVar22;
      if ((int)uVar14 <= (int)uVar22) {
        puVar21[0xa0] = uVar14;
      }
      puVar1 = puVar21 + 0xa0;
      puVar21 = puVar20;
      if ((int)uVar22 < (int)uVar14) {
        *puVar1 = uVar22;
      }
    }
  }
  else {
    while (iVar9 < iVar8) {
      puVar20 = puVar21 + 1;
      uVar22 = *puVar21;
      iVar9 = iVar9 + 1;
      uVar14 = puVar21[0xa0];
      if ((int)uVar14 <= (int)uVar22) {
        puVar21[0xa0] = uVar14;
      }
      if ((int)uVar22 < (int)uVar14) {
        puVar21[0xa0] = uVar22;
      }
      uVar14 = puVar21[0x140];
      if ((int)uVar14 <= (int)uVar22) {
        puVar21[0x140] = uVar14;
      }
      puVar1 = puVar21 + 0x140;
      puVar21 = puVar20;
      if ((int)uVar22 < (int)uVar14) {
        *puVar1 = uVar22;
      }
    }
  }
  for (iVar26 = 0; iVar26 < iVar8; iVar26 = iVar26 + 1) {
    puVar5[0x1e0] =
         (uint)((int)puVar5[0xa0] <
               ((int)*puVar5 >> 0xf) * 0x3333 + ((int)((*puVar5 & 0x7fff) * 0x3333) >> 0xf));
    puVar5 = puVar5 + 1;
  }
  piVar6 = (int *)(param_1 + 0x29a0);
  for (iVar8 = 0; iVar8 < unaff_r9; iVar8 = iVar8 + 1) {
    uVar14 = puVar4[0x210];
    if ((*piVar6 == 0) || ((int)*puVar4 < (int)(uVar14 + 0x40) >> 7)) {
      uVar14 = iVar13 * ((int)(*puVar4 << 7) >> 0xf) +
               ((int)(iVar13 * ((*puVar4 << 0x18) >> 0x11)) >> 0xf) +
               uVar25 * ((int)uVar14 >> 0xf) + (uVar25 * (uVar14 & 0x7fff) >> 0xf);
      puVar4[0x210] = uVar14 & ~((int)uVar14 >> 0x1f);
    }
    puVar4 = puVar4 + 1;
    piVar6 = piVar6 + 1;
  }
  iVar13 = param_1 + 0x44;
  iVar8 = param_1 + 0x1530 + unaff_r9 * 4;
  FUN_0c6904aa(iVar13,param_1 + 0x1530,iVar8);
  if (*(int *)(param_1 + 0x35d0) == 1) {
    puVar10 = (undefined4 *)(param_1 + 0xcec);
    for (iVar26 = 0; iVar26 < iStack00000000; iVar26 = iVar26 + 1) {
      puVar10[0x381] = puVar10[1];
      puVar10 = puVar10 + 1;
    }
  }
  puVar5 = (uint *)(param_1 + 0xcec);
  psVar18 = (short *)(param_1 + 8000);
  for (iVar26 = 0; puVar10 = puStack00000020, iVar26 < iStack00000000; iVar26 = iVar26 + 1) {
    uVar25 = puVar5[1];
    iVar9 = ((int)(puVar5[0x211] + 0x40) >> 7) + 1 + puVar5[0x829] + puVar5[0x2c9];
    if ((int)uVar25 >> 7 < iVar9) {
      sVar2 = FUN_0c69198c(uVar25,iVar9);
    }
    else {
      sVar2 = 0x7fff;
    }
    uVar7 = sVar2 - 0x100;
    if (0x63ff < (short)uVar7) {
      uVar7 = 0x6400;
    }
    psVar18[0xb8] = uVar7;
    uVar25 = puVar5[0x381];
    uVar7 = uVar7 & ~((short)uVar7 >> 0x1f);
    iVar15 = FUN_0c6919c8(uVar25,uVar25 + iVar9);
    sVar2 = (short)((short)(iVar15 * iVar15 >> 0xf) * 0x71ec >> 0xf) + 0xccd;
    iVar15 = (int)(short)uVar7 * (int)sVar2;
    if ((int)uVar25 >> 7 < iVar9) {
      iVar9 = FUN_0c69198c(uVar25,iVar9);
    }
    else {
      iVar9 = 0x7fff;
    }
    iVar9 = ((short)(0x7fff - sVar2) * iVar9 + iVar15 + 0x4000) * 2 >> 0x10;
    if (0x63ff < iVar9) {
      iVar9 = 0x6400;
    }
    *psVar18 = (short)iVar9;
    puVar5 = puVar5 + 1;
    psVar18 = psVar18 + 1;
  }
  *(short *)(param_1 + 0x2c20) =
       (short)(*(short *)(param_1 + 0x2c20) * 0x599a + *(short *)(param_1 + 8000) * 0x2666 + 0x4000
              >> 0xf);
  iVar26 = unaff_r9 + -1;
  psVar18 = (short *)(param_1 + 8000);
  for (iVar9 = 1; iVar9 < iVar26; iVar9 = iVar9 + 1) {
    psVar18[0x671] =
         (short)(psVar18[2] * 0x99a +
                 *psVar18 * 0x99a + psVar18[0x671] * 0x599a + psVar18[1] * 0x1333 + 0x4000 >> 0xf);
    psVar18 = psVar18 + 1;
  }
  iVar9 = (unaff_r9 + 3999) * 2;
  psVar18 = (short *)(param_1 + (unaff_r9 + 3999) * 2);
  for (; iVar26 < iStack00000000; iVar26 = iVar26 + 1) {
    psVar18[0x670] = (short)(psVar18[0x670] * 0x599a + *psVar18 * 0x2666 + 0x4000 >> 0xf);
    psVar18 = psVar18 + 1;
  }
  iVar15 = 0;
  for (iVar26 = unaff_r9; iVar26 < iStack00000000; iVar26 = iVar26 + 1) {
    iVar15 = iVar15 + *(short *)(param_1 + 0x2c20 + iVar26 * 2);
  }
  uVar25 = (uint)(short)(iVar15 / (int)*(short *)(param_1 + 0x40));
  if ((int)uVar25 < 1) {
    uVar25 = 1;
  }
  uVar25 = ((int)((0xfffe00 / (((int)((0x7fff / uVar25) * 0x4ccd) >> 0xf) + 0x200U)) * 0x7312) >>
           0xf) + 0xccdU & 0xffff;
  iVar26 = (int)*(short *)(param_1 + 0x7e4) * (0x7fff - uVar25 & 0xffff) +
           uVar25 * (int)*(short *)(param_1 + 0x7e8) + 0x4000;
  puStack00000020 = (undefined4 *)(param_1 + 0x1140 + iVar9 + -0x1f3e);
  sVar3 = (short)*(int *)(param_1 + 0x7e0);
  sVar2 = (short)((uint)(iVar26 * 2) >> 0x10);
  if (iVar26 * 2 >> 0x10 < *(int *)(param_1 + 0x7e0)) {
    iVar26 = FUN_0c691a0c((int)(short)(sVar3 * 0xec));
    iVar26 = iVar26 >> 1;
    if (0x7ffe < iVar26) {
      iVar26 = 0x7fff;
    }
    iVar15 = FUN_0c691a0c((int)(short)((sVar2 - sVar3) * 0x1d8));
    iVar15 = iVar15 >> 1;
    if (0x7ffe < iVar15) {
      iVar15 = 0x7fff;
    }
    for (iVar23 = 0; iVar23 < iStack00000024; iVar23 = iVar23 + 1) {
      uVar14 = puVar10[unaff_r9 + iVar23];
      iVar24 = *(int *)(iVar8 + iVar23 * 4) + 0x40 >> 7;
      iVar24 = FUN_0c6919c8((int)(short)iVar15 * ((int)uVar14 >> 0xf) +
                            ((int)((int)(short)iVar15 * (uVar14 & 0x7fff)) >> 0xf) + iVar24,
                            iVar24 + 1 + uVar14);
      iVar24 = FUN_0c69185a(iVar24 << 0xf);
      *(short *)((int)puStack00000020 + iVar23 * 2) = (short)((short)iVar26 * iVar24 >> 0xf);
    }
  }
  else {
    iVar26 = FUN_0c691a0c((int)(short)(sVar2 * 0xec));
    iVar26 = iVar26 >> 1;
    if (0x7ffe < iVar26) {
      iVar26 = 0x7fff;
    }
    iVar15 = FUN_0c691a0c((int)(short)((sVar3 - sVar2) * 0x1d8));
    iVar15 = iVar15 >> 1;
    if (0x7ffe < iVar15) {
      iVar15 = 0x7fff;
    }
    for (iVar23 = 0; iVar23 < iStack00000024; iVar23 = iVar23 + 1) {
      iVar24 = puVar10[unaff_r9 + iVar23];
      iVar16 = *(int *)(iVar8 + iVar23 * 4) + 0x40;
      uVar14 = iVar16 >> 7;
      iVar24 = FUN_0c6919c8(iVar24 + (int)(short)iVar15 * (iVar16 >> 0x16) +
                                     ((int)((int)(short)iVar15 * (uVar14 & 0x7fff)) >> 0xf),
                            uVar14 + 1 + iVar24);
      iVar24 = FUN_0c69185a(iVar24 << 0xf);
      *(short *)((int)puStack00000020 + iVar23 * 2) = (short)((short)iVar26 * iVar24 >> 0xf);
    }
  }
  iVar8 = unaff_r9;
  psVar18 = (short *)(iVar9 + 0x172 + param_1);
  puVar5 = (uint *)(param_1 + (unaff_r9 + 0x4000033b) * 4);
  puVar11 = (undefined2 *)(iVar9 + -0xf6e + param_1);
  while (iVar8 < iStack00000000) {
    iVar26 = (short)puVar11[0x7b8] + 0x100;
    iVar24 = (int)(short)iVar26;
    uVar14 = *psVar18 * 8 + 0x800;
    sVar2 = (short)(((iVar26 * 0x10000 >> 0x11) + (short)puVar11[0x7b8] * 0x8000) / iVar24);
    iVar15 = (int)sVar2;
    iVar23 = iVar15 * ((int)uVar14 >> 0xf) + ((int)(iVar15 * (uVar14 & 0x7fff) + 0x4000) >> 0xf);
    iStack00000024 = iVar8;
    uVar14 = FUN_0c691924(iVar23);
    iVar8 = (int)uVar14 >> 0xf;
    iVar26 = (int)(iVar15 * (uVar14 & 0x7fff)) >> 0xf;
    iVar15 = iVar8 * iVar15 + iVar26;
    if (0x7fff < iVar15) {
      iVar8 = 0x7fff;
    }
    if (iVar15 < 0x8000) {
      iVar8 = (int)(short)((short)iVar8 * sVar2 + (short)iVar26);
    }
    puVar11[0x700] = (short)iVar8;
    uVar14 = puVar5[1];
    iVar8 = (short)(iVar8 * iVar8 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    puVar5[0x381] =
         ((int)puVar5[0x381] >> 0xf) * 0x199a +
         ((int)((puVar5[0x381] & 0x7fff) * 0x199a + 0x4000) >> 0xf) +
         iVar8 * ((int)uVar14 >> 0xf) + ((int)(iVar8 * (uVar14 & 0x7fff) + 0x4000) >> 0xf);
    uVar14 = (uint)psVar18[0x5b8];
    if ((int)uVar14 < 1) {
      uVar14 = 1;
    }
    if (0x7ffe < iVar23) {
      iVar23 = 0x7fff;
    }
    uVar14 = (int)(uVar25 * (((int)((0xfffe00 /
                                    (((int)((0x7fff / uVar14) * 0x4ccd) >> 0xf) + 0x200U)) * 0x6666)
                             >> 0xf) + 0x1979U & 0xffff)) >> 0xf;
    iVar8 = FUN_0c691a0c((int)(short)-(short)iVar23);
    if (iVar8 < 0x10000) {
      iVar8 = (int)(short)(iVar8 >> 1);
    }
    else {
      iVar8 = 0x7fff;
    }
    iVar8 = iVar8 * iVar24 * 2 >> 0x10;
    if (0x2ff < iVar8) {
      iVar8 = 0x300;
    }
    *puVar11 = (short)(0x7fff00 /
                      (int)(short)((short)(((((int)(uVar14 << 0x10) >> 0x11) +
                                            (0x7fff - uVar14 & 0xffff) * 0x100) / uVar14) * iVar8 +
                                           0x80 >> 8) + 0x100));
    psVar18 = psVar18 + 1;
    puVar5 = puVar5 + 1;
    puVar11 = puVar11 + 1;
    iVar8 = iStack00000024 + 1;
  }
  psVar18 = (short *)(param_1 + 0xfd0);
  __brightness_keepscreenon(iVar13,psVar18 + unaff_r9,psVar18);
  __brightness_keepscreenon(iVar13,param_1 + 0x1dd0 + iVar9 + -0x1f3e);
  __brightness_keepscreenon(iVar13,puStack00000020,param_1 + 0x1140);
  iVar13 = 0;
  puStack0000000c = (uint *)(param_1 + 0xcec);
  while (iVar13 < unaff_r9) {
    iVar13 = iVar13 + 1;
    iVar8 = psVar18[0x7b8] + 0x100;
    sVar2 = (short)(((iVar8 * 0x10000 >> 0x11) + psVar18[0x7b8] * 0x8000) / (int)(short)iVar8);
    iStack00000000 = (int)sVar2;
    uVar25 = psVar18[0x870] * 8 + 0x800;
    uVar25 = FUN_0c691924(iStack00000000 * ((int)uVar25 >> 0xf) +
                          ((int)(iStack00000000 * (uVar25 & 0x7fff) + 0x4000) >> 0xf));
    iVar26 = (int)uVar25 >> 0xf;
    iVar8 = (int)(iStack00000000 * (uVar25 & 0x7fff)) >> 0xf;
    iVar9 = iVar26 * iStack00000000 + iVar8;
    if (0x7fff < iVar9) {
      iVar26 = 0x7fff;
    }
    if (iVar9 < 0x8000) {
      iVar26 = (int)(short)((short)iVar26 * sVar2 + (short)iVar8);
    }
    sVar2 = *psVar18;
    if ((int)psVar18[0x700] < (short)iVar26 * 0x2aa0 >> 0xf) {
      iVar26 = (int)(short)(psVar18[0x700] * 3);
    }
    psVar18[0x700] = (short)iVar26;
    uVar25 = puStack0000000c[1];
    iVar8 = (short)(iVar26 * iVar26 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    puStack0000000c[0x381] =
         ((int)puStack0000000c[0x381] >> 0xf) * 0x199a +
         ((puStack0000000c[0x381] & 0x7fff) * 0x199a + 0x4000 >> 0xf) +
         iVar8 * ((int)uVar25 >> 0xf) + ((int)(iVar8 * (uVar25 & 0x7fff) + 0x4000) >> 0xf);
    iStack00000000 = (int)psVar18[0xb8];
    if (iVar26 < iStack00000000) {
      psVar18[0x700] = psVar18[0xb8];
    }
    iVar8 = FUN_0c69185a((int)psVar18[0x700] << 0xf);
    sVar3 = FUN_0c69185a(iStack00000000 << 0xf);
    sVar2 = (short)(sVar2 * iVar8 + 0x4000 >> 0xf) +
            (short)((int)(short)(0x7fff - sVar2) * (int)sVar3 + 0x4000 >> 0xf);
    *psVar18 = (short)((int)sVar2 * (int)sVar2 >> 0xf);
    psVar18 = psVar18 + 1;
    puStack0000000c = puStack0000000c + 1;
  }
  psVar18 = (short *)(param_1 + 0xa70);
  psVar19 = (short *)(param_1 + 0xfd2);
  for (iVar13 = 1; iVar13 < unaff_r9; iVar13 = iVar13 + 1) {
    sVar2 = *psVar19;
    *psVar18 = (short)((int)sVar2 * (int)*psVar18 + 0x4000 >> 0xf);
    psVar18[1] = (short)((int)sVar2 * (int)psVar18[1] + 0x4000 >> 0xf);
    psVar18 = psVar18 + 2;
    psVar19 = psVar19 + 1;
  }
  psVar19 = (short *)(param_1 + 0x7ee);
  *(short *)(param_1 + 0xa6e) =
       (short)((int)*(short *)(param_1 + 0xfd0) * (int)*(short *)(param_1 + 0xa6e) + 0x4000 >> 0xf);
  iVar13 = param_1 + in_stack_00000010 * 2;
  *(short *)(iVar13 + 0xa6c) =
       (short)((int)*(short *)(param_1 + (unaff_r9 + 0x7e7) * 2) * (int)*(short *)(iVar13 + 0xa6c) +
               0x4000 >> 0xf);
  FUN_0c6905e8(param_1 + 0x35e0,param_1 + 0xa6e,psVar19);
  psVar18 = psVar19;
  for (iVar13 = 0; iVar13 < in_stack_00000010; iVar13 = iVar13 + 1) {
    *psVar18 = (short)((int)*psVar18 + ((1 << (*(uint *)(param_1 + 0x35dc) & 0xff)) >> 1) >>
                      (*(uint *)(param_1 + 0x35dc) & 0xff));
    psVar18 = psVar18 + 1;
  }
  psVar18 = psVar19;
  for (iVar13 = 0; iVar13 < in_stack_00000010; iVar13 = iVar13 + 1) {
    *psVar18 = (short)((int)psVar18[0x561] * (int)*psVar18 >> 0xf);
    psVar18 = psVar18 + 1;
  }
  psVar18 = (short *)(param_1 + 0x3490);
  for (iVar13 = 0; iVar13 < iStack00000008; iVar13 = iVar13 + 1) {
    iVar8 = (int)*psVar18 + (int)*psVar19;
    uVar12 = 0x8000;
    if (-0x8000 < iVar8) {
      if (iVar8 < 0x7fff) {
        uVar12 = (short)iVar8;
      }
      else {
        uVar12 = 0x7fff;
      }
    }
    *(undefined2 *)(in_stack_0000002c + iVar13 * 2) = uVar12;
    psVar19 = psVar19 + 1;
    psVar18 = psVar18 + 1;
  }
  puVar11 = (undefined2 *)(in_stack_0000002c + iStack00000008 * 2);
  puVar17 = (undefined2 *)(param_1 + (iStack00000008 + 0x3f7) * 2);
  for (iVar13 = 0; iVar13 < iStack00000030; iVar13 = iVar13 + 1) {
    *puVar11 = *puVar17;
    puVar11 = puVar11 + 1;
    puVar17 = puVar17 + 1;
  }
  psVar18 = (short *)(param_1 + 0x3490);
  for (iVar13 = 0; iVar13 < iStack00000008; iVar13 = iVar13 + 1) {
    *psVar18 = *(short *)(param_1 + (*(int *)(param_1 + 0x34) + iVar13) * 2 + 0x7ee);
    psVar18 = psVar18 + 1;
  }
  return 0;
}


