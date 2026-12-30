// FUN_0c691d74 @ 0xc691d74  (thumb)

undefined4 FUN_0c691d74(int *param_1)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  ushort uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  uint uVar12;
  int iVar13;
  undefined2 *puVar14;
  int unaff_r4;
  int iVar15;
  short *psVar16;
  short *psVar17;
  uint *puVar18;
  uint *puVar19;
  int iVar20;
  uint *unaff_r7;
  uint uVar21;
  int unaff_r9;
  int unaff_r10;
  int iVar22;
  int iVar23;
  int unaff_r11;
  int iVar24;
  int in_stack_00000000;
  uint *puStack00000004;
  int in_stack_00000008;
  uint *puStack0000000c;
  int in_stack_00000010;
  uint uStack00000014;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_0000002c;
  int in_stack_00000030;
  
  iVar15 = *(int *)(unaff_r4 + 0x38);
  puStack0000000c = (uint *)(iVar15 + -1);
  puStack00000004 = (uint *)(unaff_r4 + 0x2224);
  for (iVar24 = 1; iVar24 < (int)puStack0000000c; iVar24 = iVar24 + 1) {
    uVar12 = unaff_r7[1];
    *puStack00000004 =
         ((int)unaff_r7[2] >> 0xf) * 0x666 + ((unaff_r7[2] & 0x7fff) * 0x666 >> 0xf) +
         ((int)*puStack00000004 >> 0xf) * 0x6666 + ((*puStack00000004 & 0x7fff) * 0x6666 >> 0xf) +
         ((int)*unaff_r7 >> 0xf) * 0x666 + ((*unaff_r7 & 0x7fff) * 0x666 >> 0xf) +
         ((int)uVar12 >> 0xf) * 0xccd + ((uVar12 & 0x7fff) * 0xccd >> 0xf);
    unaff_r7 = unaff_r7 + 1;
    puStack00000004 = puStack00000004 + 1;
  }
  *(uint *)(unaff_r4 + 0x2220) =
       ((int)*(uint *)(unaff_r4 + 0xcf0) >> 0xf) * 0x199a +
       ((*(uint *)(unaff_r4 + 0xcf0) & 0x7fff) * 0x199a >> 0xf) +
       ((int)*(uint *)(unaff_r4 + 0x2220) >> 0xf) * 0x6666 +
       ((*(uint *)(unaff_r4 + 0x2220) & 0x7fff) * 0x6666 >> 0xf);
  iVar24 = unaff_r4 + iVar15 * 4;
  *(uint *)(iVar24 + 0x221c) =
       ((int)*(uint *)(iVar24 + 0xcec) >> 0xf) * 0x199a +
       ((*(uint *)(iVar24 + 0xcec) & 0x7fff) * 0x199a >> 0xf) +
       ((int)*(uint *)(iVar24 + 0x221c) >> 0xf) * 0x6666 +
       ((*(uint *)(iVar24 + 0x221c) & 0x7fff) * 0x6666 >> 0xf);
  iVar24 = *(int *)(unaff_r4 + 0x35d0);
  if (iVar24 == 1) {
    puVar9 = (undefined4 *)(unaff_r4 + 0x24a0);
    for (iVar24 = 0; iVar24 < iVar15; iVar24 = iVar24 + 1) {
      puVar9[0xa0] = 0;
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    }
  }
  else if (99 < iVar24) {
    if (iVar24 < 1000) {
      iVar24 = 0x32;
    }
    else if (iVar24 < 10000) {
      iVar24 = 0x96;
    }
    else {
      iVar24 = 300;
    }
    goto LAB_0c691e16;
  }
  iVar24 = 0xf;
LAB_0c691e16:
  puVar5 = (uint *)(unaff_r4 + 0x2220);
  iVar8 = 0;
  puVar19 = puVar5;
  if (iVar24 < *(int *)(unaff_r4 + 0x35d8)) {
    *(undefined4 *)(unaff_r4 + 0x35d8) = 0;
    while (iVar8 < iVar15) {
      puVar18 = puVar19 + 1;
      uVar21 = *puVar19;
      iVar8 = iVar8 + 1;
      uVar12 = puVar19[0x140];
      puVar19[0x140] = uVar21;
      if ((int)uVar12 <= (int)uVar21) {
        puVar19[0xa0] = uVar12;
      }
      puVar1 = puVar19 + 0xa0;
      puVar19 = puVar18;
      if ((int)uVar21 < (int)uVar12) {
        *puVar1 = uVar21;
      }
    }
  }
  else {
    while (iVar8 < iVar15) {
      puVar18 = puVar19 + 1;
      uVar21 = *puVar19;
      iVar8 = iVar8 + 1;
      uVar12 = puVar19[0xa0];
      if ((int)uVar12 <= (int)uVar21) {
        puVar19[0xa0] = uVar12;
      }
      if ((int)uVar21 < (int)uVar12) {
        puVar19[0xa0] = uVar21;
      }
      uVar12 = puVar19[0x140];
      if ((int)uVar12 <= (int)uVar21) {
        puVar19[0x140] = uVar12;
      }
      puVar1 = puVar19 + 0x140;
      puVar19 = puVar18;
      if ((int)uVar21 < (int)uVar12) {
        *puVar1 = uVar21;
      }
    }
  }
  for (iVar24 = 0; iVar24 < iVar15; iVar24 = iVar24 + 1) {
    puVar5[0x1e0] =
         (uint)((int)puVar5[0xa0] <
               ((int)*puVar5 >> 0xf) * 0x3333 + ((int)((*puVar5 & 0x7fff) * 0x3333) >> 0xf));
    puVar5 = puVar5 + 1;
  }
  piVar6 = (int *)(unaff_r4 + 0x29a0);
  for (iVar15 = 0; iVar15 < unaff_r9; iVar15 = iVar15 + 1) {
    uVar12 = param_1[0x210];
    if ((*piVar6 == 0) || (*param_1 < (int)(uVar12 + 0x40) >> 7)) {
      uVar12 = unaff_r10 * ((*param_1 << 7) >> 0xf) +
               ((int)(unaff_r10 * ((uint)(*param_1 << 0x18) >> 0x11)) >> 0xf) +
               unaff_r11 * ((int)uVar12 >> 0xf) + (unaff_r11 * (uVar12 & 0x7fff) >> 0xf);
      param_1[0x210] = uVar12 & ~((int)uVar12 >> 0x1f);
    }
    param_1 = param_1 + 1;
    piVar6 = piVar6 + 1;
  }
  iVar15 = unaff_r4 + 0x44;
  puStack00000004 = (uint *)(unaff_r9 << 2);
  uStack00000014 = unaff_r4 + 0x1530 + unaff_r9 * 4;
  FUN_0c6904aa(iVar15,unaff_r4 + 0x1530,uStack00000014);
  if (*(int *)(unaff_r4 + 0x35d0) == 1) {
    puVar9 = (undefined4 *)(unaff_r4 + 0xcec);
    for (iVar24 = 0; iVar24 < in_stack_00000000; iVar24 = iVar24 + 1) {
      puVar9[0x381] = puVar9[1];
      puVar9 = puVar9 + 1;
    }
  }
  puStack0000000c = (uint *)(unaff_r4 + 0xcec);
  puVar5 = puStack0000000c;
  psVar16 = (short *)(unaff_r4 + 8000);
  for (iVar24 = 0; iVar24 < in_stack_00000000; iVar24 = iVar24 + 1) {
    uVar12 = puVar5[1];
    iVar8 = ((int)(puVar5[0x211] + 0x40) >> 7) + 1 + puVar5[0x829] + puVar5[0x2c9];
    if ((int)uVar12 >> 7 < iVar8) {
      sVar3 = FUN_0c69198c(uVar12,iVar8);
    }
    else {
      sVar3 = 0x7fff;
    }
    uVar7 = sVar3 - 0x100;
    if (0x63ff < (short)uVar7) {
      uVar7 = 0x6400;
    }
    psVar16[0xb8] = uVar7;
    uVar12 = puVar5[0x381];
    uVar7 = uVar7 & ~((short)uVar7 >> 0x1f);
    iVar13 = FUN_0c6919c8(uVar12,uVar12 + iVar8);
    sVar3 = (short)((short)(iVar13 * iVar13 >> 0xf) * 0x71ec >> 0xf) + 0xccd;
    iVar13 = (int)(short)uVar7 * (int)sVar3;
    if ((int)uVar12 >> 7 < iVar8) {
      iVar8 = FUN_0c69198c(uVar12,iVar8);
    }
    else {
      iVar8 = 0x7fff;
    }
    iVar8 = ((short)(0x7fff - sVar3) * iVar8 + iVar13 + 0x4000) * 2 >> 0x10;
    if (0x63ff < iVar8) {
      iVar8 = 0x6400;
    }
    *psVar16 = (short)iVar8;
    puVar5 = puVar5 + 1;
    psVar16 = psVar16 + 1;
  }
  *(short *)(unaff_r4 + 0x2c20) =
       (short)(*(short *)(unaff_r4 + 0x2c20) * 0x599a + *(short *)(unaff_r4 + 8000) * 0x2666 +
               0x4000 >> 0xf);
  iVar24 = unaff_r9 + -1;
  psVar16 = (short *)(unaff_r4 + 8000);
  for (iVar8 = 1; iVar8 < iVar24; iVar8 = iVar8 + 1) {
    psVar16[0x671] =
         (short)(psVar16[2] * 0x99a +
                 *psVar16 * 0x99a + psVar16[0x671] * 0x599a + psVar16[1] * 0x1333 + 0x4000 >> 0xf);
    psVar16 = psVar16 + 1;
  }
  iVar8 = (unaff_r9 + 3999) * 2;
  psVar16 = (short *)(unaff_r4 + (unaff_r9 + 3999) * 2);
  for (; iVar24 < in_stack_00000000; iVar24 = iVar24 + 1) {
    psVar16[0x670] = (short)(psVar16[0x670] * 0x599a + *psVar16 * 0x2666 + 0x4000 >> 0xf);
    psVar16 = psVar16 + 1;
  }
  iVar13 = 0;
  for (iVar24 = unaff_r9; iVar24 < in_stack_00000000; iVar24 = iVar24 + 1) {
    iVar13 = iVar13 + *(short *)(unaff_r4 + 0x2c20 + iVar24 * 2);
  }
  uVar12 = (uint)(short)(iVar13 / (int)*(short *)(unaff_r4 + 0x40));
  if ((int)uVar12 < 1) {
    uVar12 = 1;
  }
  uVar12 = ((int)((0xfffe00 / (((int)((0x7fff / uVar12) * 0x4ccd) >> 0xf) + 0x200U)) * 0x7312) >>
           0xf) + 0xccdU & 0xffff;
  in_stack_00000020 = in_stack_00000020 + (int)puStack00000004;
  puStack00000004 = (uint *)(iVar8 + -0x1f3e);
  iVar24 = (int)*(short *)(unaff_r4 + 0x7e4) * (0x7fff - uVar12 & 0xffff) +
           uVar12 * (int)*(short *)(unaff_r4 + 0x7e8) + 0x4000;
  iVar13 = unaff_r4 + 0x1140 + (int)puStack00000004;
  sVar2 = (short)*(int *)(unaff_r4 + 0x7e0);
  sVar3 = (short)((uint)(iVar24 * 2) >> 0x10);
  if (iVar24 * 2 >> 0x10 < *(int *)(unaff_r4 + 0x7e0)) {
    iVar24 = FUN_0c691a0c((int)(short)(sVar2 * 0xec));
    iVar24 = iVar24 >> 1;
    if (0x7ffe < iVar24) {
      iVar24 = 0x7fff;
    }
    iVar4 = FUN_0c691a0c((int)(short)((sVar3 - sVar2) * 0x1d8));
    iVar4 = iVar4 >> 1;
    if (0x7ffe < iVar4) {
      iVar4 = 0x7fff;
    }
    for (iVar22 = 0; iVar22 < in_stack_00000024; iVar22 = iVar22 + 1) {
      uVar21 = *(uint *)(in_stack_00000020 + iVar22 * 4);
      iVar20 = *(int *)(uStack00000014 + iVar22 * 4) + 0x40 >> 7;
      iVar20 = FUN_0c6919c8((int)(short)iVar4 * ((int)uVar21 >> 0xf) +
                            ((int)((int)(short)iVar4 * (uVar21 & 0x7fff)) >> 0xf) + iVar20,
                            iVar20 + 1 + uVar21);
      iVar20 = FUN_0c69185a(iVar20 << 0xf);
      *(short *)(iVar13 + iVar22 * 2) = (short)((short)iVar24 * iVar20 >> 0xf);
    }
  }
  else {
    iVar24 = FUN_0c691a0c((int)(short)(sVar3 * 0xec));
    iVar24 = iVar24 >> 1;
    if (0x7ffe < iVar24) {
      iVar24 = 0x7fff;
    }
    iVar4 = FUN_0c691a0c((int)(short)((sVar2 - sVar3) * 0x1d8));
    iVar4 = iVar4 >> 1;
    if (0x7ffe < iVar4) {
      iVar4 = 0x7fff;
    }
    for (iVar22 = 0; iVar22 < in_stack_00000024; iVar22 = iVar22 + 1) {
      iVar20 = *(int *)(in_stack_00000020 + iVar22 * 4);
      iVar23 = *(int *)(uStack00000014 + iVar22 * 4) + 0x40;
      uVar21 = iVar23 >> 7;
      iVar20 = FUN_0c6919c8(iVar20 + (int)(short)iVar4 * (iVar23 >> 0x16) +
                                     ((int)((int)(short)iVar4 * (uVar21 & 0x7fff)) >> 0xf),
                            uVar21 + 1 + iVar20);
      iVar20 = FUN_0c69185a(iVar20 << 0xf);
      *(short *)(iVar13 + iVar22 * 2) = (short)((short)iVar24 * iVar20 >> 0xf);
    }
  }
  psVar16 = (short *)(iVar8 + 0x172 + unaff_r4);
  puVar5 = (uint *)(unaff_r4 + (unaff_r9 + 0x4000033b) * 4);
  puVar10 = (undefined2 *)(iVar8 + -0xf6e + unaff_r4);
  for (iVar24 = unaff_r9; iVar24 < in_stack_00000000; iVar24 = iVar24 + 1) {
    iVar8 = (short)puVar10[0x7b8] + 0x100;
    iVar23 = (int)(short)iVar8;
    uVar21 = *psVar16 * 8 + 0x800;
    sVar3 = (short)(((iVar8 * 0x10000 >> 0x11) + (short)puVar10[0x7b8] * 0x8000) / iVar23);
    uStack00000014 = (uint)sVar3;
    iVar20 = uStack00000014 * ((int)uVar21 >> 0xf) +
             ((int)(uStack00000014 * (uVar21 & 0x7fff) + 0x4000) >> 0xf);
    uVar21 = FUN_0c691924(iVar20);
    iVar8 = (int)uVar21 >> 0xf;
    iVar4 = (int)(uStack00000014 * (uVar21 & 0x7fff)) >> 0xf;
    iVar22 = iVar8 * uStack00000014 + iVar4;
    if (0x7fff < iVar22) {
      iVar8 = 0x7fff;
    }
    if (iVar22 < 0x8000) {
      iVar8 = (int)(short)((short)iVar8 * sVar3 + (short)iVar4);
    }
    puVar10[0x700] = (short)iVar8;
    uVar21 = puVar5[1];
    iVar8 = (short)(iVar8 * iVar8 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    puVar5[0x381] =
         ((int)puVar5[0x381] >> 0xf) * 0x199a +
         ((int)((puVar5[0x381] & 0x7fff) * 0x199a + 0x4000) >> 0xf) +
         iVar8 * ((int)uVar21 >> 0xf) + ((int)(iVar8 * (uVar21 & 0x7fff) + 0x4000) >> 0xf);
    uVar21 = (uint)psVar16[0x5b8];
    if ((int)uVar21 < 1) {
      uVar21 = 1;
    }
    if (0x7ffe < iVar20) {
      iVar20 = 0x7fff;
    }
    uStack00000014 =
         (int)(uVar12 * (((int)((0xfffe00 / (((int)((0x7fff / uVar21) * 0x4ccd) >> 0xf) + 0x200U)) *
                               0x6666) >> 0xf) + 0x1979U & 0xffff)) >> 0xf;
    uVar21 = 0x7fff - uStack00000014;
    iVar8 = FUN_0c691a0c((int)(short)-(short)iVar20);
    if (iVar8 < 0x10000) {
      iVar8 = (int)(short)(iVar8 >> 1);
    }
    else {
      iVar8 = 0x7fff;
    }
    iVar8 = iVar8 * iVar23 * 2 >> 0x10;
    if (0x2ff < iVar8) {
      iVar8 = 0x300;
    }
    *puVar10 = (short)(0x7fff00 /
                      (int)(short)((short)(((((int)(uStack00000014 << 0x10) >> 0x11) +
                                            (uVar21 & 0xffff) * 0x100) / uStack00000014) * iVar8 +
                                           0x80 >> 8) + 0x100));
    psVar16 = psVar16 + 1;
    puVar5 = puVar5 + 1;
    puVar10 = puVar10 + 1;
  }
  psVar16 = (short *)(unaff_r4 + 0xfd0);
  __brightness_keepscreenon(iVar15,(int)psVar16 + (int)puStack00000004,psVar16);
  __brightness_keepscreenon(iVar15,unaff_r4 + 0x1dd0 + (int)puStack00000004);
  __brightness_keepscreenon(iVar15,iVar13,unaff_r4 + 0x1140);
  iVar15 = 0;
  while (iVar15 < unaff_r9) {
    iVar15 = iVar15 + 1;
    iVar24 = psVar16[0x7b8] + 0x100;
    sVar3 = (short)(((iVar24 * 0x10000 >> 0x11) + psVar16[0x7b8] * 0x8000) / (int)(short)iVar24);
    iVar13 = (int)sVar3;
    uVar12 = psVar16[0x870] * 8 + 0x800;
    uVar12 = FUN_0c691924(iVar13 * ((int)uVar12 >> 0xf) +
                          ((int)(iVar13 * (uVar12 & 0x7fff) + 0x4000) >> 0xf));
    iVar8 = (int)uVar12 >> 0xf;
    iVar24 = (int)(iVar13 * (uVar12 & 0x7fff)) >> 0xf;
    iVar13 = iVar8 * iVar13 + iVar24;
    if (0x7fff < iVar13) {
      iVar8 = 0x7fff;
    }
    if (iVar13 < 0x8000) {
      iVar8 = (int)(short)((short)iVar8 * sVar3 + (short)iVar24);
    }
    puStack00000004 = (uint *)(int)*psVar16;
    if ((int)psVar16[0x700] < (short)iVar8 * 0x2aa0 >> 0xf) {
      iVar8 = (int)(short)(psVar16[0x700] * 3);
    }
    psVar16[0x700] = (short)iVar8;
    uVar12 = puStack0000000c[1];
    iVar24 = (short)(iVar8 * iVar8 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    puStack0000000c[0x381] =
         ((int)puStack0000000c[0x381] >> 0xf) * 0x199a +
         ((puStack0000000c[0x381] & 0x7fff) * 0x199a + 0x4000 >> 0xf) +
         iVar24 * ((int)uVar12 >> 0xf) + ((int)(iVar24 * (uVar12 & 0x7fff) + 0x4000) >> 0xf);
    sVar3 = psVar16[0xb8];
    if (iVar8 < sVar3) {
      psVar16[0x700] = sVar3;
    }
    puStack0000000c = puStack0000000c + 1;
    iVar24 = FUN_0c69185a((int)psVar16[0x700] << 0xf);
    sVar3 = FUN_0c69185a((int)sVar3 << 0xf);
    sVar3 = (short)((int)puStack00000004 * iVar24 + 0x4000 >> 0xf) +
            (short)((int)(short)(0x7fff - (short)puStack00000004) * (int)sVar3 + 0x4000 >> 0xf);
    *psVar16 = (short)((int)sVar3 * (int)sVar3 >> 0xf);
    psVar16 = psVar16 + 1;
  }
  psVar16 = (short *)(unaff_r4 + 0xa70);
  psVar17 = (short *)(unaff_r4 + 0xfd2);
  for (iVar15 = 1; iVar15 < unaff_r9; iVar15 = iVar15 + 1) {
    sVar3 = *psVar17;
    *psVar16 = (short)((int)sVar3 * (int)*psVar16 + 0x4000 >> 0xf);
    psVar16[1] = (short)((int)sVar3 * (int)psVar16[1] + 0x4000 >> 0xf);
    psVar16 = psVar16 + 2;
    psVar17 = psVar17 + 1;
  }
  psVar17 = (short *)(unaff_r4 + 0x7ee);
  *(short *)(unaff_r4 + 0xa6e) =
       (short)((int)*(short *)(unaff_r4 + 0xfd0) * (int)*(short *)(unaff_r4 + 0xa6e) + 0x4000 >> 0xf
              );
  iVar15 = unaff_r4 + in_stack_00000010 * 2;
  *(short *)(iVar15 + 0xa6c) =
       (short)((int)*(short *)(unaff_r4 + (unaff_r9 + 0x7e7) * 2) * (int)*(short *)(iVar15 + 0xa6c)
               + 0x4000 >> 0xf);
  FUN_0c6905e8(unaff_r4 + 0x35e0,unaff_r4 + 0xa6e,psVar17);
  psVar16 = psVar17;
  for (iVar15 = 0; iVar15 < in_stack_00000010; iVar15 = iVar15 + 1) {
    *psVar16 = (short)((int)*psVar16 + ((1 << (*(uint *)(unaff_r4 + 0x35dc) & 0xff)) >> 1) >>
                      (*(uint *)(unaff_r4 + 0x35dc) & 0xff));
    psVar16 = psVar16 + 1;
  }
  psVar16 = psVar17;
  for (iVar15 = 0; iVar15 < in_stack_00000010; iVar15 = iVar15 + 1) {
    *psVar16 = (short)((int)psVar16[0x561] * (int)*psVar16 >> 0xf);
    psVar16 = psVar16 + 1;
  }
  psVar16 = (short *)(unaff_r4 + 0x3490);
  for (iVar15 = 0; iVar15 < in_stack_00000008; iVar15 = iVar15 + 1) {
    iVar24 = (int)*psVar16 + (int)*psVar17;
    uVar11 = 0x8000;
    if (-0x8000 < iVar24) {
      if (iVar24 < 0x7fff) {
        uVar11 = (short)iVar24;
      }
      else {
        uVar11 = 0x7fff;
      }
    }
    *(undefined2 *)(in_stack_0000002c + iVar15 * 2) = uVar11;
    psVar17 = psVar17 + 1;
    psVar16 = psVar16 + 1;
  }
  puVar10 = (undefined2 *)(in_stack_0000002c + in_stack_00000008 * 2);
  puVar14 = (undefined2 *)(unaff_r4 + (in_stack_00000008 + 0x3f7) * 2);
  for (iVar15 = 0; iVar15 < in_stack_00000030; iVar15 = iVar15 + 1) {
    *puVar10 = *puVar14;
    puVar10 = puVar10 + 1;
    puVar14 = puVar14 + 1;
  }
  psVar16 = (short *)(unaff_r4 + 0x3490);
  for (iVar15 = 0; iVar15 < in_stack_00000008; iVar15 = iVar15 + 1) {
    *psVar16 = *(short *)(unaff_r4 + (*(int *)(unaff_r4 + 0x34) + iVar15) * 2 + 0x7ee);
    psVar16 = psVar16 + 1;
  }
  return 0;
}


