// FUN_0c691ce8 @ 0xc691ce8  (thumb)

undefined4 FUN_0c691ce8(int param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined2 *puVar14;
  undefined2 uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  uint uVar20;
  int iVar21;
  undefined2 *puVar22;
  short *psVar23;
  short *psVar24;
  uint *puVar25;
  uint *puVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  uint *puStack_64;
  uint *puStack_5c;
  
  iVar28 = *(int *)(param_1 + 0x38);
  iVar16 = *(int *)(param_1 + 0x34);
  iVar10 = iVar28 * 2 - iVar16;
  iVar17 = *(int *)(param_1 + 0x35d0) + 1;
  if (19999 < iVar17) {
    iVar17 = 20000;
  }
  *(int *)(param_1 + 0x35d0) = iVar17;
  *(int *)(param_1 + 0x35d8) = *(int *)(param_1 + 0x35d8) + 1;
  iVar17 = (int)(short)(0x7fff / (int)(short)iVar17);
  if (iVar17 < 0x3d7) {
    iVar17 = 0x3d7;
  }
  uVar31 = 0x7fffU - iVar17 & 0xffff;
  iVar18 = *(int *)(param_1 + 0x40);
  iVar4 = iVar18 + iVar28;
  puVar19 = (undefined4 *)(param_1 + 0x2d90);
  puVar13 = puVar19;
  for (iVar11 = 0; iVar11 < iVar4; iVar11 = iVar11 + 1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  FUN_0c691b5c(param_1);
  puVar5 = (uint *)(param_1 + 0xcf0);
  iVar11 = *(int *)(param_1 + 0x38);
  puVar7 = puVar5;
  puStack_64 = (uint *)(param_1 + 0x2224);
  for (iVar32 = 1; iVar32 < iVar11 + -1; iVar32 = iVar32 + 1) {
    uVar20 = puVar7[1];
    *puStack_64 = ((int)puVar7[2] >> 0xf) * 0x666 + ((puVar7[2] & 0x7fff) * 0x666 >> 0xf) +
                  ((int)*puStack_64 >> 0xf) * 0x6666 + ((*puStack_64 & 0x7fff) * 0x6666 >> 0xf) +
                  ((int)*puVar7 >> 0xf) * 0x666 + ((*puVar7 & 0x7fff) * 0x666 >> 0xf) +
                  ((int)uVar20 >> 0xf) * 0xccd + ((uVar20 & 0x7fff) * 0xccd >> 0xf);
    puVar7 = puVar7 + 1;
    puStack_64 = puStack_64 + 1;
  }
  *(uint *)(param_1 + 0x2220) =
       ((int)*(uint *)(param_1 + 0xcf0) >> 0xf) * 0x199a +
       ((*(uint *)(param_1 + 0xcf0) & 0x7fff) * 0x199a >> 0xf) +
       ((int)*(uint *)(param_1 + 0x2220) >> 0xf) * 0x6666 +
       ((*(uint *)(param_1 + 0x2220) & 0x7fff) * 0x6666 >> 0xf);
  iVar32 = param_1 + iVar11 * 4;
  *(uint *)(iVar32 + 0x221c) =
       ((int)*(uint *)(iVar32 + 0xcec) >> 0xf) * 0x199a +
       ((*(uint *)(iVar32 + 0xcec) & 0x7fff) * 0x199a >> 0xf) +
       ((int)*(uint *)(iVar32 + 0x221c) >> 0xf) * 0x6666 +
       ((*(uint *)(iVar32 + 0x221c) & 0x7fff) * 0x6666 >> 0xf);
  iVar32 = *(int *)(param_1 + 0x35d0);
  if (iVar32 == 1) {
    puVar13 = (undefined4 *)(param_1 + 0x24a0);
    for (iVar32 = 0; iVar32 < iVar11; iVar32 = iVar32 + 1) {
      puVar13[0xa0] = 0;
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    }
  }
  else if (99 < iVar32) {
    if (iVar32 < 1000) {
      iVar32 = 0x32;
    }
    else if (iVar32 < 10000) {
      iVar32 = 0x96;
    }
    else {
      iVar32 = 300;
    }
    goto LAB_0c691e16;
  }
  iVar32 = 0xf;
LAB_0c691e16:
  puVar7 = (uint *)(param_1 + 0x2220);
  iVar12 = 0;
  puVar26 = puVar7;
  if (iVar32 < *(int *)(param_1 + 0x35d8)) {
    *(undefined4 *)(param_1 + 0x35d8) = 0;
    while (iVar12 < iVar11) {
      puVar25 = puVar26 + 1;
      uVar27 = *puVar26;
      iVar12 = iVar12 + 1;
      uVar20 = puVar26[0x140];
      puVar26[0x140] = uVar27;
      if ((int)uVar20 <= (int)uVar27) {
        puVar26[0xa0] = uVar20;
      }
      puVar1 = puVar26 + 0xa0;
      puVar26 = puVar25;
      if ((int)uVar27 < (int)uVar20) {
        *puVar1 = uVar27;
      }
    }
  }
  else {
    while (iVar12 < iVar11) {
      puVar25 = puVar26 + 1;
      uVar27 = *puVar26;
      iVar12 = iVar12 + 1;
      uVar20 = puVar26[0xa0];
      if ((int)uVar20 <= (int)uVar27) {
        puVar26[0xa0] = uVar20;
      }
      if ((int)uVar27 < (int)uVar20) {
        puVar26[0xa0] = uVar27;
      }
      uVar20 = puVar26[0x140];
      if ((int)uVar20 <= (int)uVar27) {
        puVar26[0x140] = uVar20;
      }
      puVar1 = puVar26 + 0x140;
      puVar26 = puVar25;
      if ((int)uVar27 < (int)uVar20) {
        *puVar1 = uVar27;
      }
    }
  }
  for (iVar32 = 0; iVar32 < iVar11; iVar32 = iVar32 + 1) {
    puVar7[0x1e0] =
         (uint)((int)puVar7[0xa0] <
               ((int)*puVar7 >> 0xf) * 0x3333 + ((int)((*puVar7 & 0x7fff) * 0x3333) >> 0xf));
    puVar7 = puVar7 + 1;
  }
  piVar8 = (int *)(param_1 + 0x29a0);
  for (iVar11 = 0; iVar11 < iVar28; iVar11 = iVar11 + 1) {
    uVar20 = puVar5[0x210];
    if ((*piVar8 == 0) || ((int)*puVar5 < (int)(uVar20 + 0x40) >> 7)) {
      uVar20 = iVar17 * ((int)(*puVar5 << 7) >> 0xf) +
               ((int)(iVar17 * ((*puVar5 << 0x18) >> 0x11)) >> 0xf) +
               uVar31 * ((int)uVar20 >> 0xf) + (uVar31 * (uVar20 & 0x7fff) >> 0xf);
      puVar5[0x210] = uVar20 & ~((int)uVar20 >> 0x1f);
    }
    puVar5 = puVar5 + 1;
    piVar8 = piVar8 + 1;
  }
  iVar17 = param_1 + 0x44;
  iVar11 = param_1 + 0x1530 + iVar28 * 4;
  FUN_0c6904aa(iVar17,param_1 + 0x1530,iVar11);
  if (*(int *)(param_1 + 0x35d0) == 1) {
    puVar13 = (undefined4 *)(param_1 + 0xcec);
    for (iVar32 = 0; iVar32 < iVar4; iVar32 = iVar32 + 1) {
      puVar13[0x381] = puVar13[1];
      puVar13 = puVar13 + 1;
    }
  }
  puVar7 = (uint *)(param_1 + 0xcec);
  psVar23 = (short *)(param_1 + 8000);
  for (iVar32 = 0; iVar32 < iVar4; iVar32 = iVar32 + 1) {
    uVar31 = puVar7[1];
    iVar12 = ((int)(puVar7[0x211] + 0x40) >> 7) + 1 + puVar7[0x829] + puVar7[0x2c9];
    if ((int)uVar31 >> 7 < iVar12) {
      sVar2 = FUN_0c69198c(uVar31,iVar12);
    }
    else {
      sVar2 = 0x7fff;
    }
    uVar9 = sVar2 - 0x100;
    if (0x63ff < (short)uVar9) {
      uVar9 = 0x6400;
    }
    psVar23[0xb8] = uVar9;
    uVar31 = puVar7[0x381];
    uVar9 = uVar9 & ~((short)uVar9 >> 0x1f);
    iVar21 = FUN_0c6919c8(uVar31,uVar31 + iVar12);
    sVar2 = (short)((short)(iVar21 * iVar21 >> 0xf) * 0x71ec >> 0xf) + 0xccd;
    iVar21 = (int)(short)uVar9 * (int)sVar2;
    if ((int)uVar31 >> 7 < iVar12) {
      iVar12 = FUN_0c69198c(uVar31,iVar12);
    }
    else {
      iVar12 = 0x7fff;
    }
    iVar12 = ((short)(0x7fff - sVar2) * iVar12 + iVar21 + 0x4000) * 2 >> 0x10;
    if (0x63ff < iVar12) {
      iVar12 = 0x6400;
    }
    *psVar23 = (short)iVar12;
    puVar7 = puVar7 + 1;
    psVar23 = psVar23 + 1;
  }
  *(short *)(param_1 + 0x2c20) =
       (short)(*(short *)(param_1 + 0x2c20) * 0x599a + *(short *)(param_1 + 8000) * 0x2666 + 0x4000
              >> 0xf);
  iVar32 = iVar28 + -1;
  psVar23 = (short *)(param_1 + 8000);
  for (iVar12 = 1; iVar12 < iVar32; iVar12 = iVar12 + 1) {
    psVar23[0x671] =
         (short)(psVar23[2] * 0x99a +
                 *psVar23 * 0x99a + psVar23[0x671] * 0x599a + psVar23[1] * 0x1333 + 0x4000 >> 0xf);
    psVar23 = psVar23 + 1;
  }
  iVar12 = (iVar28 + 3999) * 2;
  psVar23 = (short *)(param_1 + (iVar28 + 3999) * 2);
  for (; iVar32 < iVar4; iVar32 = iVar32 + 1) {
    psVar23[0x670] = (short)(psVar23[0x670] * 0x599a + *psVar23 * 0x2666 + 0x4000 >> 0xf);
    psVar23 = psVar23 + 1;
  }
  iVar21 = 0;
  for (iVar32 = iVar28; iVar32 < iVar4; iVar32 = iVar32 + 1) {
    iVar21 = iVar21 + *(short *)(param_1 + 0x2c20 + iVar32 * 2);
  }
  uVar31 = (uint)(short)(iVar21 / (int)*(short *)(param_1 + 0x40));
  if ((int)uVar31 < 1) {
    uVar31 = 1;
  }
  uVar31 = ((int)((0xfffe00 / (((int)((0x7fff / uVar31) * 0x4ccd) >> 0xf) + 0x200U)) * 0x7312) >>
           0xf) + 0xccdU & 0xffff;
  iVar32 = (int)*(short *)(param_1 + 0x7e4) * (0x7fff - uVar31 & 0xffff) +
           uVar31 * (int)*(short *)(param_1 + 0x7e8) + 0x4000;
  iVar21 = param_1 + 0x1140 + iVar12 + -0x1f3e;
  sVar3 = (short)*(int *)(param_1 + 0x7e0);
  sVar2 = (short)((uint)(iVar32 * 2) >> 0x10);
  if (iVar32 * 2 >> 0x10 < *(int *)(param_1 + 0x7e0)) {
    iVar32 = FUN_0c691a0c((int)(short)(sVar3 * 0xec));
    iVar32 = iVar32 >> 1;
    if (0x7ffe < iVar32) {
      iVar32 = 0x7fff;
    }
    iVar6 = FUN_0c691a0c((int)(short)((sVar2 - sVar3) * 0x1d8));
    iVar6 = iVar6 >> 1;
    if (0x7ffe < iVar6) {
      iVar6 = 0x7fff;
    }
    for (iVar29 = 0; iVar29 < iVar18; iVar29 = iVar29 + 1) {
      uVar20 = puVar19[iVar28 + iVar29];
      iVar30 = *(int *)(iVar11 + iVar29 * 4) + 0x40 >> 7;
      iVar30 = FUN_0c6919c8((int)(short)iVar6 * ((int)uVar20 >> 0xf) +
                            ((int)((int)(short)iVar6 * (uVar20 & 0x7fff)) >> 0xf) + iVar30,
                            iVar30 + 1 + uVar20);
      iVar30 = FUN_0c69185a(iVar30 << 0xf);
      *(short *)(iVar21 + iVar29 * 2) = (short)((short)iVar32 * iVar30 >> 0xf);
    }
  }
  else {
    iVar32 = FUN_0c691a0c((int)(short)(sVar2 * 0xec));
    iVar32 = iVar32 >> 1;
    if (0x7ffe < iVar32) {
      iVar32 = 0x7fff;
    }
    iVar6 = FUN_0c691a0c((int)(short)((sVar3 - sVar2) * 0x1d8));
    iVar6 = iVar6 >> 1;
    if (0x7ffe < iVar6) {
      iVar6 = 0x7fff;
    }
    for (iVar29 = 0; iVar29 < iVar18; iVar29 = iVar29 + 1) {
      iVar30 = *(int *)(iVar11 + iVar29 * 4) + 0x40;
      uVar20 = iVar30 >> 7;
      iVar30 = FUN_0c6919c8(puVar19[iVar28 + iVar29] +
                            (int)(short)iVar6 * (iVar30 >> 0x16) +
                            ((int)((int)(short)iVar6 * (uVar20 & 0x7fff)) >> 0xf),
                            uVar20 + 1 + puVar19[iVar28 + iVar29]);
      iVar30 = FUN_0c69185a(iVar30 << 0xf);
      *(short *)(iVar21 + iVar29 * 2) = (short)((short)iVar32 * iVar30 >> 0xf);
    }
  }
  psVar23 = (short *)(iVar12 + 0x172 + param_1);
  puVar7 = (uint *)(param_1 + (iVar28 + 0x4000033b) * 4);
  puVar14 = (undefined2 *)(iVar12 + -0xf6e + param_1);
  for (iVar11 = iVar28; iVar11 < iVar4; iVar11 = iVar11 + 1) {
    iVar18 = (short)puVar14[0x7b8] + 0x100;
    iVar30 = (int)(short)iVar18;
    uVar20 = *psVar23 * 8 + 0x800;
    sVar2 = (short)(((iVar18 * 0x10000 >> 0x11) + (short)puVar14[0x7b8] * 0x8000) / iVar30);
    iVar6 = (int)sVar2;
    iVar29 = iVar6 * ((int)uVar20 >> 0xf) + ((int)(iVar6 * (uVar20 & 0x7fff) + 0x4000) >> 0xf);
    uVar20 = FUN_0c691924(iVar29);
    iVar18 = (int)uVar20 >> 0xf;
    iVar32 = (int)(iVar6 * (uVar20 & 0x7fff)) >> 0xf;
    iVar6 = iVar18 * iVar6 + iVar32;
    if (0x7fff < iVar6) {
      iVar18 = 0x7fff;
    }
    if (iVar6 < 0x8000) {
      iVar18 = (int)(short)((short)iVar18 * sVar2 + (short)iVar32);
    }
    puVar14[0x700] = (short)iVar18;
    uVar20 = puVar7[1];
    iVar18 = (short)(iVar18 * iVar18 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    puVar7[0x381] =
         ((int)puVar7[0x381] >> 0xf) * 0x199a +
         ((int)((puVar7[0x381] & 0x7fff) * 0x199a + 0x4000) >> 0xf) +
         iVar18 * ((int)uVar20 >> 0xf) + ((int)(iVar18 * (uVar20 & 0x7fff) + 0x4000) >> 0xf);
    uVar20 = (uint)psVar23[0x5b8];
    if ((int)uVar20 < 1) {
      uVar20 = 1;
    }
    if (0x7ffe < iVar29) {
      iVar29 = 0x7fff;
    }
    uVar20 = (int)(uVar31 * (((int)((0xfffe00 /
                                    (((int)((0x7fff / uVar20) * 0x4ccd) >> 0xf) + 0x200U)) * 0x6666)
                             >> 0xf) + 0x1979U & 0xffff)) >> 0xf;
    iVar18 = FUN_0c691a0c((int)(short)-(short)iVar29);
    if (iVar18 < 0x10000) {
      iVar18 = (int)(short)(iVar18 >> 1);
    }
    else {
      iVar18 = 0x7fff;
    }
    iVar18 = iVar18 * iVar30 * 2 >> 0x10;
    if (0x2ff < iVar18) {
      iVar18 = 0x300;
    }
    *puVar14 = (short)(0x7fff00 /
                      (int)(short)((short)(((((int)(uVar20 << 0x10) >> 0x11) +
                                            (0x7fff - uVar20 & 0xffff) * 0x100) / uVar20) * iVar18 +
                                           0x80 >> 8) + 0x100));
    psVar23 = psVar23 + 1;
    puVar7 = puVar7 + 1;
    puVar14 = puVar14 + 1;
  }
  psVar23 = (short *)(param_1 + 0xfd0);
  __brightness_keepscreenon(iVar17,psVar23 + iVar28,psVar23);
  __brightness_keepscreenon(iVar17,param_1 + 0x1dd0 + iVar12 + -0x1f3e);
  __brightness_keepscreenon(iVar17,iVar21,param_1 + 0x1140);
  iVar17 = 0;
  puStack_5c = (uint *)(param_1 + 0xcec);
  while (iVar17 < iVar28) {
    iVar17 = iVar17 + 1;
    iVar4 = psVar23[0x7b8] + 0x100;
    sVar2 = (short)(((iVar4 * 0x10000 >> 0x11) + psVar23[0x7b8] * 0x8000) / (int)(short)iVar4);
    iVar18 = (int)sVar2;
    uVar31 = psVar23[0x870] * 8 + 0x800;
    uVar31 = FUN_0c691924(iVar18 * ((int)uVar31 >> 0xf) +
                          ((int)(iVar18 * (uVar31 & 0x7fff) + 0x4000) >> 0xf));
    iVar11 = (int)uVar31 >> 0xf;
    iVar4 = (int)(iVar18 * (uVar31 & 0x7fff)) >> 0xf;
    iVar18 = iVar11 * iVar18 + iVar4;
    if (0x7fff < iVar18) {
      iVar11 = 0x7fff;
    }
    if (iVar18 < 0x8000) {
      iVar11 = (int)(short)((short)iVar11 * sVar2 + (short)iVar4);
    }
    sVar2 = *psVar23;
    if ((int)psVar23[0x700] < (short)iVar11 * 0x2aa0 >> 0xf) {
      iVar11 = (int)(short)(psVar23[0x700] * 3);
    }
    psVar23[0x700] = (short)iVar11;
    uVar31 = puStack_5c[1];
    iVar4 = (short)(iVar11 * iVar11 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    puStack_5c[0x381] =
         ((int)puStack_5c[0x381] >> 0xf) * 0x199a +
         ((puStack_5c[0x381] & 0x7fff) * 0x199a + 0x4000 >> 0xf) +
         iVar4 * ((int)uVar31 >> 0xf) + ((int)(iVar4 * (uVar31 & 0x7fff) + 0x4000) >> 0xf);
    sVar3 = psVar23[0xb8];
    if (iVar11 < sVar3) {
      psVar23[0x700] = sVar3;
    }
    iVar4 = FUN_0c69185a((int)psVar23[0x700] << 0xf);
    sVar3 = FUN_0c69185a((int)sVar3 << 0xf);
    sVar2 = (short)(sVar2 * iVar4 + 0x4000 >> 0xf) +
            (short)((int)(short)(0x7fff - sVar2) * (int)sVar3 + 0x4000 >> 0xf);
    *psVar23 = (short)((int)sVar2 * (int)sVar2 >> 0xf);
    psVar23 = psVar23 + 1;
    puStack_5c = puStack_5c + 1;
  }
  psVar23 = (short *)(param_1 + 0xa70);
  psVar24 = (short *)(param_1 + 0xfd2);
  for (iVar17 = 1; iVar17 < iVar28; iVar17 = iVar17 + 1) {
    sVar2 = *psVar24;
    *psVar23 = (short)((int)sVar2 * (int)*psVar23 + 0x4000 >> 0xf);
    psVar23[1] = (short)((int)sVar2 * (int)psVar23[1] + 0x4000 >> 0xf);
    psVar23 = psVar23 + 2;
    psVar24 = psVar24 + 1;
  }
  psVar24 = (short *)(param_1 + 0x7ee);
  *(short *)(param_1 + 0xa6e) =
       (short)((int)*(short *)(param_1 + 0xfd0) * (int)*(short *)(param_1 + 0xa6e) + 0x4000 >> 0xf);
  iVar17 = param_1 + iVar28 * 4;
  *(short *)(iVar17 + 0xa6c) =
       (short)((int)*(short *)(param_1 + (iVar28 + 0x7e7) * 2) * (int)*(short *)(iVar17 + 0xa6c) +
               0x4000 >> 0xf);
  FUN_0c6905e8(param_1 + 0x35e0,param_1 + 0xa6e,psVar24);
  psVar23 = psVar24;
  for (iVar17 = 0; iVar17 < iVar28 << 1; iVar17 = iVar17 + 1) {
    *psVar23 = (short)((int)*psVar23 + ((1 << (*(uint *)(param_1 + 0x35dc) & 0xff)) >> 1) >>
                      (*(uint *)(param_1 + 0x35dc) & 0xff));
    psVar23 = psVar23 + 1;
  }
  psVar23 = psVar24;
  for (iVar17 = 0; iVar17 < iVar28 << 1; iVar17 = iVar17 + 1) {
    *psVar23 = (short)((int)psVar23[0x561] * (int)*psVar23 >> 0xf);
    psVar23 = psVar23 + 1;
  }
  psVar23 = (short *)(param_1 + 0x3490);
  for (iVar17 = 0; iVar17 < iVar10; iVar17 = iVar17 + 1) {
    iVar28 = (int)*psVar23 + (int)*psVar24;
    uVar15 = 0x8000;
    if (-0x8000 < iVar28) {
      if (iVar28 < 0x7fff) {
        uVar15 = (short)iVar28;
      }
      else {
        uVar15 = 0x7fff;
      }
    }
    *(undefined2 *)(param_3 + iVar17 * 2) = uVar15;
    psVar24 = psVar24 + 1;
    psVar23 = psVar23 + 1;
  }
  puVar14 = (undefined2 *)(param_3 + iVar10 * 2);
  puVar22 = (undefined2 *)(param_1 + (iVar10 + 0x3f7) * 2);
  for (iVar17 = 0; iVar17 < iVar16 - iVar10; iVar17 = iVar17 + 1) {
    *puVar14 = *puVar22;
    puVar14 = puVar14 + 1;
    puVar22 = puVar22 + 1;
  }
  psVar23 = (short *)(param_1 + 0x3490);
  for (iVar16 = 0; iVar16 < iVar10; iVar16 = iVar16 + 1) {
    *psVar23 = *(short *)(param_1 + (*(int *)(param_1 + 0x34) + iVar16) * 2 + 0x7ee);
    psVar23 = psVar23 + 1;
  }
  return 0;
}


