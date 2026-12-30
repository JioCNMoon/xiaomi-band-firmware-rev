// FUN_0c691f70 @ 0xc691f70  (thumb)

undefined4
FUN_0c691f70(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,int param_7,undefined4 param_8,int param_9)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  ushort uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined2 *puVar14;
  int unaff_r4;
  short *psVar15;
  uint *puVar16;
  int unaff_r9;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uStack00000014;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_0000002c;
  int in_stack_00000030;
  
  uStack00000014 = param_2 + unaff_r9 * 4;
  param_6 = param_4;
  FUN_0c6904aa();
  if (*(int *)(unaff_r4 + 0x35d0) == 1) {
    puVar6 = (undefined4 *)(unaff_r4 + 0xcec);
    for (iVar10 = 0; iVar10 < param_5; iVar10 = iVar10 + 1) {
      puVar6[0x381] = puVar6[1];
      puVar6 = puVar6 + 1;
    }
  }
  puVar16 = (uint *)(unaff_r4 + 0xcec);
  psVar4 = (short *)(unaff_r4 + 8000);
  for (iVar10 = 0; iVar10 < param_5; iVar10 = iVar10 + 1) {
    uVar12 = puVar16[1];
    iVar7 = ((int)(puVar16[0x211] + 0x40) >> 7) + 1 + puVar16[0x829] + puVar16[0x2c9];
    if ((int)uVar12 >> 7 < iVar7) {
      sVar2 = FUN_0c69198c(uVar12,iVar7);
    }
    else {
      sVar2 = 0x7fff;
    }
    uVar5 = sVar2 - 0x100;
    if (0x63ff < (short)uVar5) {
      uVar5 = 0x6400;
    }
    psVar4[0xb8] = uVar5;
    uVar12 = puVar16[0x381];
    uVar5 = uVar5 & ~((short)uVar5 >> 0x1f);
    iVar11 = FUN_0c6919c8(uVar12,uVar12 + iVar7);
    sVar2 = (short)((short)(iVar11 * iVar11 >> 0xf) * 0x71ec >> 0xf) + 0xccd;
    iVar11 = (int)(short)uVar5 * (int)sVar2;
    if ((int)uVar12 >> 7 < iVar7) {
      iVar7 = FUN_0c69198c(uVar12,iVar7);
    }
    else {
      iVar7 = 0x7fff;
    }
    iVar7 = ((short)(0x7fff - sVar2) * iVar7 + iVar11 + 0x4000) * 2 >> 0x10;
    if (0x63ff < iVar7) {
      iVar7 = 0x6400;
    }
    *psVar4 = (short)iVar7;
    puVar16 = puVar16 + 1;
    psVar4 = psVar4 + 1;
  }
  *(short *)(unaff_r4 + 0x2c20) =
       (short)(*(short *)(unaff_r4 + 0x2c20) * 0x599a + *(short *)(unaff_r4 + 8000) * 0x2666 +
               0x4000 >> 0xf);
  iVar10 = unaff_r9 + -1;
  psVar4 = (short *)(unaff_r4 + 8000);
  for (iVar7 = 1; iVar7 < iVar10; iVar7 = iVar7 + 1) {
    psVar4[0x671] =
         (short)(psVar4[2] * 0x99a + *psVar4 * 0x99a + psVar4[0x671] * 0x599a + psVar4[1] * 0x1333 +
                 0x4000 >> 0xf);
    psVar4 = psVar4 + 1;
  }
  iVar7 = (unaff_r9 + 3999) * 2;
  psVar4 = (short *)(unaff_r4 + (unaff_r9 + 3999) * 2);
  for (; iVar10 < param_5; iVar10 = iVar10 + 1) {
    psVar4[0x670] = (short)(psVar4[0x670] * 0x599a + *psVar4 * 0x2666 + 0x4000 >> 0xf);
    psVar4 = psVar4 + 1;
  }
  iVar11 = 0;
  for (iVar10 = unaff_r9; iVar10 < param_5; iVar10 = iVar10 + 1) {
    iVar11 = iVar11 + *(short *)(unaff_r4 + 0x2c20 + iVar10 * 2);
  }
  uVar12 = (uint)(short)(iVar11 / (int)*(short *)(unaff_r4 + 0x40));
  if ((int)uVar12 < 1) {
    uVar12 = 1;
  }
  uVar12 = ((int)((0xfffe00 / (((int)((0x7fff / uVar12) * 0x4ccd) >> 0xf) + 0x200U)) * 0x7312) >>
           0xf) + 0xccdU & 0xffff;
  in_stack_00000020 = in_stack_00000020 + param_6;
  param_6 = iVar7 + -0x1f3e;
  iVar10 = (int)*(short *)(unaff_r4 + 0x7e4) * (0x7fff - uVar12 & 0xffff) +
           uVar12 * (int)*(short *)(unaff_r4 + 0x7e8) + 0x4000;
  iVar11 = unaff_r4 + 0x1140 + param_6;
  sVar1 = (short)*(int *)(unaff_r4 + 0x7e0);
  sVar2 = (short)((uint)(iVar10 * 2) >> 0x10);
  if (iVar10 * 2 >> 0x10 < *(int *)(unaff_r4 + 0x7e0)) {
    iVar10 = FUN_0c691a0c((int)(short)(sVar1 * 0xec));
    iVar10 = iVar10 >> 1;
    if (0x7ffe < iVar10) {
      iVar10 = 0x7fff;
    }
    iVar3 = FUN_0c691a0c((int)(short)((sVar2 - sVar1) * 0x1d8));
    iVar3 = iVar3 >> 1;
    if (0x7ffe < iVar3) {
      iVar3 = 0x7fff;
    }
    for (iVar17 = 0; iVar17 < in_stack_00000024; iVar17 = iVar17 + 1) {
      uVar19 = *(uint *)(in_stack_00000020 + iVar17 * 4);
      iVar18 = *(int *)(uStack00000014 + iVar17 * 4) + 0x40 >> 7;
      iVar18 = FUN_0c6919c8((int)(short)iVar3 * ((int)uVar19 >> 0xf) +
                            ((int)((int)(short)iVar3 * (uVar19 & 0x7fff)) >> 0xf) + iVar18,
                            iVar18 + 1 + uVar19);
      iVar18 = FUN_0c69185a(iVar18 << 0xf);
      *(short *)(iVar11 + iVar17 * 2) = (short)((short)iVar10 * iVar18 >> 0xf);
    }
  }
  else {
    iVar10 = FUN_0c691a0c((int)(short)(sVar2 * 0xec));
    iVar10 = iVar10 >> 1;
    if (0x7ffe < iVar10) {
      iVar10 = 0x7fff;
    }
    iVar3 = FUN_0c691a0c((int)(short)((sVar1 - sVar2) * 0x1d8));
    iVar3 = iVar3 >> 1;
    if (0x7ffe < iVar3) {
      iVar3 = 0x7fff;
    }
    for (iVar17 = 0; iVar17 < in_stack_00000024; iVar17 = iVar17 + 1) {
      iVar18 = *(int *)(in_stack_00000020 + iVar17 * 4);
      iVar13 = *(int *)(uStack00000014 + iVar17 * 4) + 0x40;
      uVar19 = iVar13 >> 7;
      iVar18 = FUN_0c6919c8(iVar18 + (int)(short)iVar3 * (iVar13 >> 0x16) +
                                     ((int)((int)(short)iVar3 * (uVar19 & 0x7fff)) >> 0xf),
                            uVar19 + 1 + iVar18);
      iVar18 = FUN_0c69185a(iVar18 << 0xf);
      *(short *)(iVar11 + iVar17 * 2) = (short)((short)iVar10 * iVar18 >> 0xf);
    }
  }
  psVar4 = (short *)(iVar7 + 0x172 + unaff_r4);
  puVar16 = (uint *)(unaff_r4 + (unaff_r9 + 0x4000033b) * 4);
  puVar8 = (undefined2 *)(iVar7 + -0xf6e + unaff_r4);
  for (iVar10 = unaff_r9; iVar10 < param_5; iVar10 = iVar10 + 1) {
    iVar7 = (short)puVar8[0x7b8] + 0x100;
    iVar18 = (int)(short)iVar7;
    uVar19 = *psVar4 * 8 + 0x800;
    sVar2 = (short)(((iVar7 * 0x10000 >> 0x11) + (short)puVar8[0x7b8] * 0x8000) / iVar18);
    uStack00000014 = (uint)sVar2;
    iVar17 = uStack00000014 * ((int)uVar19 >> 0xf) +
             ((int)(uStack00000014 * (uVar19 & 0x7fff) + 0x4000) >> 0xf);
    uVar19 = FUN_0c691924(iVar17);
    iVar7 = (int)uVar19 >> 0xf;
    iVar11 = (int)(uStack00000014 * (uVar19 & 0x7fff)) >> 0xf;
    iVar3 = iVar7 * uStack00000014 + iVar11;
    if (0x7fff < iVar3) {
      iVar7 = 0x7fff;
    }
    if (iVar3 < 0x8000) {
      iVar7 = (int)(short)((short)iVar7 * sVar2 + (short)iVar11);
    }
    puVar8[0x700] = (short)iVar7;
    uVar19 = puVar16[1];
    iVar7 = (short)(iVar7 * iVar7 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    puVar16[0x381] =
         ((int)puVar16[0x381] >> 0xf) * 0x199a +
         ((int)((puVar16[0x381] & 0x7fff) * 0x199a + 0x4000) >> 0xf) +
         iVar7 * ((int)uVar19 >> 0xf) + ((int)(iVar7 * (uVar19 & 0x7fff) + 0x4000) >> 0xf);
    uVar19 = (uint)psVar4[0x5b8];
    if ((int)uVar19 < 1) {
      uVar19 = 1;
    }
    if (0x7ffe < iVar17) {
      iVar17 = 0x7fff;
    }
    uStack00000014 =
         (int)(uVar12 * (((int)((0xfffe00 / (((int)((0x7fff / uVar19) * 0x4ccd) >> 0xf) + 0x200U)) *
                               0x6666) >> 0xf) + 0x1979U & 0xffff)) >> 0xf;
    uVar19 = 0x7fff - uStack00000014;
    iVar7 = FUN_0c691a0c((int)(short)-(short)iVar17);
    if (iVar7 < 0x10000) {
      iVar7 = (int)(short)(iVar7 >> 1);
    }
    else {
      iVar7 = 0x7fff;
    }
    iVar7 = iVar7 * iVar18 * 2 >> 0x10;
    if (0x2ff < iVar7) {
      iVar7 = 0x300;
    }
    *puVar8 = (short)(0x7fff00 /
                     (int)(short)((short)(((((int)(uStack00000014 << 0x10) >> 0x11) +
                                           (uVar19 & 0xffff) * 0x100) / uStack00000014) * iVar7 +
                                          0x80 >> 8) + 0x100));
    psVar4 = psVar4 + 1;
    puVar16 = puVar16 + 1;
    puVar8 = puVar8 + 1;
  }
  __brightness_keepscreenon();
  __brightness_keepscreenon();
  __brightness_keepscreenon();
  iVar10 = 0;
  psVar4 = (short *)(unaff_r4 + 0xfd0);
  param_8 = (uint *)(unaff_r4 + 0xcec);
  while (iVar10 < unaff_r9) {
    iVar10 = iVar10 + 1;
    iVar7 = psVar4[0x7b8] + 0x100;
    sVar2 = (short)(((iVar7 * 0x10000 >> 0x11) + psVar4[0x7b8] * 0x8000) / (int)(short)iVar7);
    iVar3 = (int)sVar2;
    uVar12 = psVar4[0x870] * 8 + 0x800;
    uVar12 = FUN_0c691924(iVar3 * ((int)uVar12 >> 0xf) +
                          ((int)(iVar3 * (uVar12 & 0x7fff) + 0x4000) >> 0xf));
    iVar11 = (int)uVar12 >> 0xf;
    iVar7 = (int)(iVar3 * (uVar12 & 0x7fff)) >> 0xf;
    iVar3 = iVar11 * iVar3 + iVar7;
    if (0x7fff < iVar3) {
      iVar11 = 0x7fff;
    }
    if (iVar3 < 0x8000) {
      iVar11 = (int)(short)((short)iVar11 * sVar2 + (short)iVar7);
    }
    param_6 = (int)*psVar4;
    if ((int)psVar4[0x700] < (short)iVar11 * 0x2aa0 >> 0xf) {
      iVar11 = (int)(short)(psVar4[0x700] * 3);
    }
    psVar4[0x700] = (short)iVar11;
    uVar12 = param_8[1];
    iVar7 = (short)(iVar11 * iVar11 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    param_8[0x381] =
         ((int)param_8[0x381] >> 0xf) * 0x199a +
         ((param_8[0x381] & 0x7fff) * 0x199a + 0x4000 >> 0xf) +
         iVar7 * ((int)uVar12 >> 0xf) + ((int)(iVar7 * (uVar12 & 0x7fff) + 0x4000) >> 0xf);
    sVar2 = psVar4[0xb8];
    if (iVar11 < sVar2) {
      psVar4[0x700] = sVar2;
    }
    iVar7 = FUN_0c69185a((int)psVar4[0x700] << 0xf);
    sVar2 = FUN_0c69185a((int)sVar2 << 0xf);
    sVar2 = (short)(param_6 * iVar7 + 0x4000 >> 0xf) +
            (short)((int)(short)(0x7fff - (short)param_6) * (int)sVar2 + 0x4000 >> 0xf);
    *psVar4 = (short)((int)sVar2 * (int)sVar2 >> 0xf);
    psVar4 = psVar4 + 1;
    param_8 = param_8 + 1;
  }
  psVar4 = (short *)(unaff_r4 + 0xa70);
  psVar15 = (short *)(unaff_r4 + 0xfd2);
  for (iVar10 = 1; iVar10 < unaff_r9; iVar10 = iVar10 + 1) {
    sVar2 = *psVar15;
    *psVar4 = (short)((int)sVar2 * (int)*psVar4 + 0x4000 >> 0xf);
    psVar4[1] = (short)((int)sVar2 * (int)psVar4[1] + 0x4000 >> 0xf);
    psVar4 = psVar4 + 2;
    psVar15 = psVar15 + 1;
  }
  psVar15 = (short *)(unaff_r4 + 0x7ee);
  *(short *)(unaff_r4 + 0xa6e) =
       (short)((int)*(short *)(unaff_r4 + 0xfd0) * (int)*(short *)(unaff_r4 + 0xa6e) + 0x4000 >> 0xf
              );
  iVar10 = unaff_r4 + param_9 * 2;
  *(short *)(iVar10 + 0xa6c) =
       (short)((int)*(short *)(unaff_r4 + (unaff_r9 + 0x7e7) * 2) * (int)*(short *)(iVar10 + 0xa6c)
               + 0x4000 >> 0xf);
  FUN_0c6905e8(unaff_r4 + 0x35e0,unaff_r4 + 0xa6e,psVar15);
  psVar4 = psVar15;
  for (iVar10 = 0; iVar10 < param_9; iVar10 = iVar10 + 1) {
    *psVar4 = (short)((int)*psVar4 + ((1 << (*(uint *)(unaff_r4 + 0x35dc) & 0xff)) >> 1) >>
                     (*(uint *)(unaff_r4 + 0x35dc) & 0xff));
    psVar4 = psVar4 + 1;
  }
  psVar4 = psVar15;
  for (iVar10 = 0; iVar10 < param_9; iVar10 = iVar10 + 1) {
    *psVar4 = (short)((int)psVar4[0x561] * (int)*psVar4 >> 0xf);
    psVar4 = psVar4 + 1;
  }
  psVar4 = (short *)(unaff_r4 + 0x3490);
  for (iVar10 = 0; iVar10 < param_7; iVar10 = iVar10 + 1) {
    iVar7 = (int)*psVar4 + (int)*psVar15;
    uVar9 = 0x8000;
    if (-0x8000 < iVar7) {
      if (iVar7 < 0x7fff) {
        uVar9 = (short)iVar7;
      }
      else {
        uVar9 = 0x7fff;
      }
    }
    *(undefined2 *)(in_stack_0000002c + iVar10 * 2) = uVar9;
    psVar15 = psVar15 + 1;
    psVar4 = psVar4 + 1;
  }
  puVar8 = (undefined2 *)(in_stack_0000002c + param_7 * 2);
  puVar14 = (undefined2 *)(unaff_r4 + (param_7 + 0x3f7) * 2);
  for (iVar10 = 0; iVar10 < in_stack_00000030; iVar10 = iVar10 + 1) {
    *puVar8 = *puVar14;
    puVar8 = puVar8 + 1;
    puVar14 = puVar14 + 1;
  }
  psVar4 = (short *)(unaff_r4 + 0x3490);
  for (iVar10 = 0; iVar10 < param_7; iVar10 = iVar10 + 1) {
    *psVar4 = *(short *)(unaff_r4 + (*(int *)(unaff_r4 + 0x34) + iVar10) * 2 + 0x7ee);
    psVar4 = psVar4 + 1;
  }
  return 0;
}


