// FUN_0c692110 @ 0xc692110  (thumb)

undefined4
FUN_0c692110(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            int param_6,int param_7,uint *param_8,int param_9,int param_10,int param_11,
            undefined4 param_12,int param_13,int param_14,undefined4 param_15,int param_16,
            int param_17)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined2 *puVar10;
  int unaff_r4;
  short *psVar11;
  int iVar12;
  int unaff_r7;
  uint *puVar13;
  int unaff_r9;
  int iVar14;
  int iVar15;
  
  iVar7 = 0;
  for (; param_3 < param_5; param_3 = param_3 + 1) {
    iVar7 = iVar7 + *(short *)(unaff_r4 + 0x2c20 + param_3 * 2);
  }
  uVar8 = (uint)(short)(iVar7 / (int)*(short *)(unaff_r4 + 0x40));
  if ((int)uVar8 < 1) {
    uVar8 = 1;
  }
  param_12 = ((int)((0xfffe00 / (((int)((0x7fff / uVar8) * 0x4ccd) >> 0xf) + 0x200U)) * 0x7312) >>
             0xf) + 0xccdU & 0xffff;
  param_15 = unaff_r4 + 0x1140;
  iVar7 = (int)*(short *)(unaff_r4 + 0x7e4) * (0x7fff - param_12 & 0xffff) +
          param_12 * (int)*(short *)(unaff_r4 + 0x7e8) + 0x4000;
  iVar9 = param_15 + unaff_r7 + -0x1f3e;
  sVar2 = (short)*(int *)(unaff_r4 + 0x7e0);
  sVar1 = (short)((uint)(iVar7 * 2) >> 0x10);
  if (iVar7 * 2 >> 0x10 < *(int *)(unaff_r4 + 0x7e0)) {
    iVar7 = FUN_0c691a0c((int)(short)(sVar2 * 0xec));
    iVar7 = iVar7 >> 1;
    if (0x7ffe < iVar7) {
      iVar7 = 0x7fff;
    }
    iVar3 = FUN_0c691a0c((int)(short)((sVar1 - sVar2) * 0x1d8));
    iVar3 = iVar3 >> 1;
    if (0x7ffe < iVar3) {
      iVar3 = 0x7fff;
    }
    for (iVar14 = 0; iVar14 < param_14; iVar14 = iVar14 + 1) {
      uVar8 = *(uint *)(param_13 + param_6 + iVar14 * 4);
      iVar12 = *(int *)(param_10 + iVar14 * 4) + 0x40 >> 7;
      iVar12 = FUN_0c6919c8((int)(short)iVar3 * ((int)uVar8 >> 0xf) +
                            ((int)((int)(short)iVar3 * (uVar8 & 0x7fff)) >> 0xf) + iVar12,
                            iVar12 + 1 + uVar8);
      iVar12 = FUN_0c69185a(iVar12 << 0xf);
      *(short *)(iVar9 + iVar14 * 2) = (short)((short)iVar7 * iVar12 >> 0xf);
    }
  }
  else {
    iVar7 = FUN_0c691a0c((int)(short)(sVar1 * 0xec));
    iVar7 = iVar7 >> 1;
    if (0x7ffe < iVar7) {
      iVar7 = 0x7fff;
    }
    iVar3 = FUN_0c691a0c((int)(short)((sVar2 - sVar1) * 0x1d8));
    iVar3 = iVar3 >> 1;
    if (0x7ffe < iVar3) {
      iVar3 = 0x7fff;
    }
    for (iVar14 = 0; iVar14 < param_14; iVar14 = iVar14 + 1) {
      iVar12 = *(int *)(param_13 + param_6 + iVar14 * 4);
      iVar15 = *(int *)(param_10 + iVar14 * 4) + 0x40;
      uVar8 = iVar15 >> 7;
      iVar12 = FUN_0c6919c8(iVar12 + (int)(short)iVar3 * (iVar15 >> 0x16) +
                                     ((int)((int)(short)iVar3 * (uVar8 & 0x7fff)) >> 0xf),
                            uVar8 + 1 + iVar12);
      iVar12 = FUN_0c69185a(iVar12 << 0xf);
      *(short *)(iVar9 + iVar14 * 2) = (short)((short)iVar7 * iVar12 >> 0xf);
    }
  }
  psVar4 = (short *)(unaff_r7 + 0x172 + unaff_r4);
  puVar13 = (uint *)(unaff_r4 + (unaff_r9 + 0x4000033b) * 4);
  puVar5 = (undefined2 *)(unaff_r7 + -0xf6e + unaff_r4);
  for (iVar7 = unaff_r9; iVar7 < param_5; iVar7 = iVar7 + 1) {
    iVar9 = (short)puVar5[0x7b8] + 0x100;
    iVar15 = (int)(short)iVar9;
    uVar8 = *psVar4 * 8 + 0x800;
    sVar1 = (short)(((iVar9 * 0x10000 >> 0x11) + (short)puVar5[0x7b8] * 0x8000) / iVar15);
    iVar14 = (int)sVar1;
    iVar12 = iVar14 * ((int)uVar8 >> 0xf) + ((int)(iVar14 * (uVar8 & 0x7fff) + 0x4000) >> 0xf);
    uVar8 = FUN_0c691924(iVar12);
    iVar9 = (int)uVar8 >> 0xf;
    iVar3 = (int)(iVar14 * (uVar8 & 0x7fff)) >> 0xf;
    iVar14 = iVar9 * iVar14 + iVar3;
    if (0x7fff < iVar14) {
      iVar9 = 0x7fff;
    }
    if (iVar14 < 0x8000) {
      iVar9 = (int)(short)((short)iVar9 * sVar1 + (short)iVar3);
    }
    puVar5[0x700] = (short)iVar9;
    uVar8 = puVar13[1];
    iVar9 = (short)(iVar9 * iVar9 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    puVar13[0x381] =
         ((int)puVar13[0x381] >> 0xf) * 0x199a +
         ((int)((puVar13[0x381] & 0x7fff) * 0x199a + 0x4000) >> 0xf) +
         iVar9 * ((int)uVar8 >> 0xf) + ((int)(iVar9 * (uVar8 & 0x7fff) + 0x4000) >> 0xf);
    uVar8 = (uint)psVar4[0x5b8];
    if ((int)uVar8 < 1) {
      uVar8 = 1;
    }
    if (0x7ffe < iVar12) {
      iVar12 = 0x7fff;
    }
    uVar8 = (int)(param_12 *
                 (((int)((0xfffe00 / (((int)((0x7fff / uVar8) * 0x4ccd) >> 0xf) + 0x200U)) * 0x6666)
                  >> 0xf) + 0x1979U & 0xffff)) >> 0xf;
    iVar9 = FUN_0c691a0c((int)(short)-(short)iVar12);
    if (iVar9 < 0x10000) {
      iVar9 = (int)(short)(iVar9 >> 1);
    }
    else {
      iVar9 = 0x7fff;
    }
    iVar9 = iVar9 * iVar15 * 2 >> 0x10;
    if (0x2ff < iVar9) {
      iVar9 = 0x300;
    }
    *puVar5 = (short)(0x7fff00 /
                     (int)(short)((short)(((((int)(uVar8 << 0x10) >> 0x11) +
                                           (0x7fff - uVar8 & 0xffff) * 0x100) / uVar8) * iVar9 +
                                          0x80 >> 8) + 0x100));
    psVar4 = psVar4 + 1;
    puVar13 = puVar13 + 1;
    puVar5 = puVar5 + 1;
  }
  __brightness_keepscreenon();
  __brightness_keepscreenon();
  __brightness_keepscreenon();
  iVar7 = 0;
  psVar4 = (short *)(unaff_r4 + 0xfd0);
  while (iVar7 < unaff_r9) {
    iVar7 = iVar7 + 1;
    iVar9 = psVar4[0x7b8] + 0x100;
    sVar1 = (short)(((iVar9 * 0x10000 >> 0x11) + psVar4[0x7b8] * 0x8000) / (int)(short)iVar9);
    iVar14 = (int)sVar1;
    uVar8 = psVar4[0x870] * 8 + 0x800;
    uVar8 = FUN_0c691924(iVar14 * ((int)uVar8 >> 0xf) +
                         ((int)(iVar14 * (uVar8 & 0x7fff) + 0x4000) >> 0xf));
    iVar3 = (int)uVar8 >> 0xf;
    iVar9 = (int)(iVar14 * (uVar8 & 0x7fff)) >> 0xf;
    iVar14 = iVar3 * iVar14 + iVar9;
    if (0x7fff < iVar14) {
      iVar3 = 0x7fff;
    }
    if (iVar14 < 0x8000) {
      iVar3 = (int)(short)((short)iVar3 * sVar1 + (short)iVar9);
    }
    sVar1 = *psVar4;
    if ((int)psVar4[0x700] < (short)iVar3 * 0x2aa0 >> 0xf) {
      iVar3 = (int)(short)(psVar4[0x700] * 3);
    }
    psVar4[0x700] = (short)iVar3;
    uVar8 = param_8[1];
    iVar9 = (short)(iVar3 * iVar3 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    param_8[0x381] =
         ((int)param_8[0x381] >> 0xf) * 0x199a +
         ((param_8[0x381] & 0x7fff) * 0x199a + 0x4000 >> 0xf) +
         iVar9 * ((int)uVar8 >> 0xf) + ((int)(iVar9 * (uVar8 & 0x7fff) + 0x4000) >> 0xf);
    sVar2 = psVar4[0xb8];
    if (iVar3 < sVar2) {
      psVar4[0x700] = sVar2;
    }
    iVar9 = FUN_0c69185a((int)psVar4[0x700] << 0xf);
    sVar2 = FUN_0c69185a((int)sVar2 << 0xf);
    sVar1 = (short)(sVar1 * iVar9 + 0x4000 >> 0xf) +
            (short)((int)(short)(0x7fff - sVar1) * (int)sVar2 + 0x4000 >> 0xf);
    *psVar4 = (short)((int)sVar1 * (int)sVar1 >> 0xf);
    psVar4 = psVar4 + 1;
    param_8 = param_8 + 1;
  }
  psVar4 = (short *)(unaff_r4 + 0xa70);
  psVar11 = (short *)(unaff_r4 + 0xfd2);
  for (iVar7 = 1; iVar7 < unaff_r9; iVar7 = iVar7 + 1) {
    sVar1 = *psVar11;
    *psVar4 = (short)((int)sVar1 * (int)*psVar4 + 0x4000 >> 0xf);
    psVar4[1] = (short)((int)sVar1 * (int)psVar4[1] + 0x4000 >> 0xf);
    psVar4 = psVar4 + 2;
    psVar11 = psVar11 + 1;
  }
  psVar11 = (short *)(unaff_r4 + 0x7ee);
  *(short *)(unaff_r4 + 0xa6e) =
       (short)((int)*(short *)(unaff_r4 + 0xfd0) * (int)*(short *)(unaff_r4 + 0xa6e) + 0x4000 >> 0xf
              );
  iVar7 = unaff_r4 + param_9 * 2;
  *(short *)(iVar7 + 0xa6c) =
       (short)((int)*(short *)(unaff_r4 + (param_11 + 0x7e8) * 2) * (int)*(short *)(iVar7 + 0xa6c) +
               0x4000 >> 0xf);
  FUN_0c6905e8(unaff_r4 + 0x35e0,unaff_r4 + 0xa6e,psVar11);
  psVar4 = psVar11;
  for (iVar7 = 0; iVar7 < param_9; iVar7 = iVar7 + 1) {
    *psVar4 = (short)((int)*psVar4 + ((1 << (*(uint *)(unaff_r4 + 0x35dc) & 0xff)) >> 1) >>
                     (*(uint *)(unaff_r4 + 0x35dc) & 0xff));
    psVar4 = psVar4 + 1;
  }
  psVar4 = psVar11;
  for (iVar7 = 0; iVar7 < param_9; iVar7 = iVar7 + 1) {
    *psVar4 = (short)((int)psVar4[0x561] * (int)*psVar4 >> 0xf);
    psVar4 = psVar4 + 1;
  }
  psVar4 = (short *)(unaff_r4 + 0x3490);
  for (iVar7 = 0; iVar7 < param_7; iVar7 = iVar7 + 1) {
    iVar9 = (int)*psVar4 + (int)*psVar11;
    uVar6 = 0x8000;
    if (-0x8000 < iVar9) {
      if (iVar9 < 0x7fff) {
        uVar6 = (short)iVar9;
      }
      else {
        uVar6 = 0x7fff;
      }
    }
    *(undefined2 *)(param_16 + iVar7 * 2) = uVar6;
    psVar11 = psVar11 + 1;
    psVar4 = psVar4 + 1;
  }
  puVar5 = (undefined2 *)(param_16 + param_7 * 2);
  puVar10 = (undefined2 *)(unaff_r4 + (param_7 + 0x3f7) * 2);
  for (iVar7 = 0; iVar7 < param_17; iVar7 = iVar7 + 1) {
    *puVar5 = *puVar10;
    puVar5 = puVar5 + 1;
    puVar10 = puVar10 + 1;
  }
  psVar4 = (short *)(unaff_r4 + 0x3490);
  for (iVar7 = 0; iVar7 < param_7; iVar7 = iVar7 + 1) {
    *psVar4 = *(short *)(unaff_r4 + (*(int *)(unaff_r4 + 0x34) + iVar7) * 2 + 0x7ee);
    psVar4 = psVar4 + 1;
  }
  return 0;
}


