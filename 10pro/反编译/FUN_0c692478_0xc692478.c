// FUN_0c692478 @ 0xc692478  (thumb)

undefined4
FUN_0c692478(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,uint *param_8,int param_9,undefined4 param_10,
            int param_11,int param_12,undefined4 param_13,int param_14,undefined4 param_15,
            int param_16,int param_17)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  int unaff_r4;
  uint unaff_r5;
  short *psVar11;
  short *unaff_r7;
  int iVar12;
  uint *unaff_r8;
  int unaff_r9;
  int iVar13;
  undefined2 *unaff_r11;
  char in_NG;
  char in_OV;
  
  while( true ) {
    if (in_NG == in_OV) {
      param_2 = 0x300;
    }
    *unaff_r11 = (short)(0x7fff00 / (int)(short)((short)(unaff_r5 * param_2 + 0x80 >> 8) + 0x100));
    param_14 = param_14 + 1;
    if (param_5 <= param_14) break;
    iVar12 = (short)unaff_r11[0x7b9] + 0x100;
    iVar13 = (int)(short)iVar12;
    uVar6 = *unaff_r7 * 8 + 0x800;
    sVar1 = (short)(((iVar12 * 0x10000 >> 0x11) + (short)unaff_r11[0x7b9] * 0x8000) / iVar13);
    iVar4 = (int)sVar1;
    iVar9 = iVar4 * ((int)uVar6 >> 0xf) + ((int)(iVar4 * (uVar6 & 0x7fff) + 0x4000) >> 0xf);
    uVar6 = FUN_0c691924(iVar9);
    iVar12 = (int)uVar6 >> 0xf;
    iVar10 = (int)(iVar4 * (uVar6 & 0x7fff)) >> 0xf;
    iVar4 = iVar12 * iVar4 + iVar10;
    if (0x7fff < iVar4) {
      iVar12 = 0x7fff;
    }
    if (iVar4 < 0x8000) {
      iVar12 = (int)(short)((short)iVar12 * sVar1 + (short)iVar10);
    }
    unaff_r11[0x701] = (short)iVar12;
    uVar6 = unaff_r8[1];
    iVar12 = (short)(iVar12 * iVar12 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    unaff_r8[0x381] =
         ((int)unaff_r8[0x381] >> 0xf) * 0x199a +
         ((int)((unaff_r8[0x381] & 0x7fff) * 0x199a + 0x4000) >> 0xf) +
         iVar12 * ((int)uVar6 >> 0xf) + ((int)(iVar12 * (uVar6 & 0x7fff) + 0x4000) >> 0xf);
    uVar6 = (uint)unaff_r7[0x5b8];
    if ((int)uVar6 < 1) {
      uVar6 = 1;
    }
    if (0x7ffe < iVar9) {
      iVar9 = 0x7fff;
    }
    uVar6 = (int)(param_12 *
                 (((int)((0xfffe00 / (((int)((0x7fff / uVar6) * 0x4ccd) >> 0xf) + 0x200U)) * 0x6666)
                  >> 0xf) + 0x1979U & 0xffff)) >> 0xf;
    iVar12 = FUN_0c691a0c((int)(short)-(short)iVar9);
    if (iVar12 < 0x10000) {
      iVar12 = (int)(short)(iVar12 >> 1);
    }
    else {
      iVar12 = 0x7fff;
    }
    unaff_r5 = (((int)(uVar6 << 0x10) >> 0x11) + (0x7fff - uVar6 & 0xffff) * 0x100) / uVar6;
    param_2 = iVar12 * iVar13 * 2 >> 0x10;
    in_OV = SBORROW4(param_2,0x300);
    in_NG = param_2 + -0x300 < 0;
    unaff_r7 = unaff_r7 + 1;
    unaff_r8 = unaff_r8 + 1;
    unaff_r11 = unaff_r11 + 1;
  }
  __brightness_keepscreenon();
  __brightness_keepscreenon();
  __brightness_keepscreenon();
  iVar12 = 0;
  psVar3 = (short *)(unaff_r4 + 0xfd0);
  while (iVar12 < unaff_r9) {
    iVar12 = iVar12 + 1;
    iVar10 = psVar3[0x7b8] + 0x100;
    sVar1 = (short)(((iVar10 * 0x10000 >> 0x11) + psVar3[0x7b8] * 0x8000) / (int)(short)iVar10);
    iVar9 = (int)sVar1;
    uVar6 = psVar3[0x870] * 8 + 0x800;
    uVar6 = FUN_0c691924(iVar9 * ((int)uVar6 >> 0xf) +
                         ((int)(iVar9 * (uVar6 & 0x7fff) + 0x4000) >> 0xf));
    iVar4 = (int)uVar6 >> 0xf;
    iVar10 = (int)(iVar9 * (uVar6 & 0x7fff)) >> 0xf;
    iVar9 = iVar4 * iVar9 + iVar10;
    if (0x7fff < iVar9) {
      iVar4 = 0x7fff;
    }
    if (iVar9 < 0x8000) {
      iVar4 = (int)(short)((short)iVar4 * sVar1 + (short)iVar10);
    }
    sVar1 = *psVar3;
    if ((int)psVar3[0x700] < (short)iVar4 * 0x2aa0 >> 0xf) {
      iVar4 = (int)(short)(psVar3[0x700] * 3);
    }
    psVar3[0x700] = (short)iVar4;
    uVar6 = param_8[1];
    iVar10 = (short)(iVar4 * iVar4 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    param_8[0x381] =
         ((int)param_8[0x381] >> 0xf) * 0x199a +
         ((param_8[0x381] & 0x7fff) * 0x199a + 0x4000 >> 0xf) +
         iVar10 * ((int)uVar6 >> 0xf) + ((int)(iVar10 * (uVar6 & 0x7fff) + 0x4000) >> 0xf);
    sVar2 = psVar3[0xb8];
    if (iVar4 < sVar2) {
      psVar3[0x700] = sVar2;
    }
    iVar10 = FUN_0c69185a((int)psVar3[0x700] << 0xf);
    sVar2 = FUN_0c69185a((int)sVar2 << 0xf);
    sVar1 = (short)(sVar1 * iVar10 + 0x4000 >> 0xf) +
            (short)((int)(short)(0x7fff - sVar1) * (int)sVar2 + 0x4000 >> 0xf);
    *psVar3 = (short)((int)sVar1 * (int)sVar1 >> 0xf);
    psVar3 = psVar3 + 1;
    param_8 = param_8 + 1;
  }
  psVar3 = (short *)(unaff_r4 + 0xa70);
  psVar11 = (short *)(unaff_r4 + 0xfd2);
  for (iVar12 = 1; iVar12 < unaff_r9; iVar12 = iVar12 + 1) {
    sVar1 = *psVar11;
    *psVar3 = (short)((int)sVar1 * (int)*psVar3 + 0x4000 >> 0xf);
    psVar3[1] = (short)((int)sVar1 * (int)psVar3[1] + 0x4000 >> 0xf);
    psVar3 = psVar3 + 2;
    psVar11 = psVar11 + 1;
  }
  psVar11 = (short *)(unaff_r4 + 0x7ee);
  *(short *)(unaff_r4 + 0xa6e) =
       (short)((int)*(short *)(unaff_r4 + 0xfd0) * (int)*(short *)(unaff_r4 + 0xa6e) + 0x4000 >> 0xf
              );
  iVar12 = unaff_r4 + param_9 * 2;
  *(short *)(iVar12 + 0xa6c) =
       (short)((int)*(short *)(unaff_r4 + (param_11 + 0x7e8) * 2) * (int)*(short *)(iVar12 + 0xa6c)
               + 0x4000 >> 0xf);
  FUN_0c6905e8(unaff_r4 + 0x35e0,unaff_r4 + 0xa6e,psVar11);
  psVar3 = psVar11;
  for (iVar12 = 0; iVar12 < param_9; iVar12 = iVar12 + 1) {
    *psVar3 = (short)((int)*psVar3 + ((1 << (*(uint *)(unaff_r4 + 0x35dc) & 0xff)) >> 1) >>
                     (*(uint *)(unaff_r4 + 0x35dc) & 0xff));
    psVar3 = psVar3 + 1;
  }
  psVar3 = psVar11;
  for (iVar12 = 0; iVar12 < param_9; iVar12 = iVar12 + 1) {
    *psVar3 = (short)((int)psVar3[0x561] * (int)*psVar3 >> 0xf);
    psVar3 = psVar3 + 1;
  }
  psVar3 = (short *)(unaff_r4 + 0x3490);
  for (iVar12 = 0; iVar12 < param_7; iVar12 = iVar12 + 1) {
    iVar10 = (int)*psVar3 + (int)*psVar11;
    uVar7 = 0x8000;
    if (-0x8000 < iVar10) {
      if (iVar10 < 0x7fff) {
        uVar7 = (short)iVar10;
      }
      else {
        uVar7 = 0x7fff;
      }
    }
    *(undefined2 *)(param_16 + iVar12 * 2) = uVar7;
    psVar11 = psVar11 + 1;
    psVar3 = psVar3 + 1;
  }
  puVar5 = (undefined2 *)(param_16 + param_7 * 2);
  puVar8 = (undefined2 *)(unaff_r4 + (param_7 + 0x3f7) * 2);
  for (iVar12 = 0; iVar12 < param_17; iVar12 = iVar12 + 1) {
    *puVar5 = *puVar8;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  }
  psVar3 = (short *)(unaff_r4 + 0x3490);
  for (iVar12 = 0; iVar12 < param_7; iVar12 = iVar12 + 1) {
    *psVar3 = *(short *)(unaff_r4 + (*(int *)(unaff_r4 + 0x34) + iVar12) * 2 + 0x7ee);
    psVar3 = psVar3 + 1;
  }
  return 0;
}


