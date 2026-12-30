// FUN_0c6922e8 @ 0xc6922e8  (thumb)

undefined4 FUN_0c6922e8(short param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  int iVar9;
  undefined2 *puVar10;
  int iVar11;
  int unaff_r4;
  short *psVar12;
  int iVar13;
  int unaff_r7;
  int unaff_r8;
  uint *puVar14;
  int unaff_r9;
  int unaff_r10;
  int iVar15;
  int in_stack_00000000;
  int in_stack_00000008;
  uint *in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  
  for (; unaff_r10 < in_stack_00000024; unaff_r10 = unaff_r10 + 1) {
    iVar3 = *(int *)(unaff_r8 + unaff_r10 * 4);
    iVar9 = *(int *)(in_stack_00000014 + unaff_r10 * 4) + 0x40;
    uVar6 = iVar9 >> 7;
    iVar3 = FUN_0c6919c8(iVar3 + (int)param_1 * (iVar9 >> 0x16) +
                                 ((int)((int)param_1 * (uVar6 & 0x7fff)) >> 0xf),uVar6 + 1 + iVar3);
    iVar3 = FUN_0c69185a(iVar3 << 0xf);
    *(short *)(in_stack_00000020 + unaff_r10 * 2) = (short)(in_stack_00000034 * iVar3 >> 0xf);
  }
  psVar4 = (short *)(unaff_r7 + 0x172 + unaff_r4);
  puVar14 = (uint *)(unaff_r4 + (unaff_r9 + 0x4000033b) * 4);
  puVar7 = (undefined2 *)(unaff_r7 + -0xf6e + unaff_r4);
  for (iVar3 = unaff_r9; iVar3 < in_stack_00000000; iVar3 = iVar3 + 1) {
    iVar9 = (short)puVar7[0x7b8] + 0x100;
    iVar15 = (int)(short)iVar9;
    uVar6 = *psVar4 * 8 + 0x800;
    sVar1 = (short)(((iVar9 * 0x10000 >> 0x11) + (short)puVar7[0x7b8] * 0x8000) / iVar15);
    iVar11 = (int)sVar1;
    iVar13 = iVar11 * ((int)uVar6 >> 0xf) + ((int)(iVar11 * (uVar6 & 0x7fff) + 0x4000) >> 0xf);
    uVar6 = FUN_0c691924(iVar13);
    iVar9 = (int)uVar6 >> 0xf;
    iVar5 = (int)(iVar11 * (uVar6 & 0x7fff)) >> 0xf;
    iVar11 = iVar9 * iVar11 + iVar5;
    if (0x7fff < iVar11) {
      iVar9 = 0x7fff;
    }
    if (iVar11 < 0x8000) {
      iVar9 = (int)(short)((short)iVar9 * sVar1 + (short)iVar5);
    }
    puVar7[0x700] = (short)iVar9;
    uVar6 = puVar14[1];
    iVar9 = (short)(iVar9 * iVar9 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    puVar14[0x381] =
         ((int)puVar14[0x381] >> 0xf) * 0x199a +
         ((int)((puVar14[0x381] & 0x7fff) * 0x199a + 0x4000) >> 0xf) +
         iVar9 * ((int)uVar6 >> 0xf) + ((int)(iVar9 * (uVar6 & 0x7fff) + 0x4000) >> 0xf);
    uVar6 = (uint)psVar4[0x5b8];
    if ((int)uVar6 < 1) {
      uVar6 = 1;
    }
    if (0x7ffe < iVar13) {
      iVar13 = 0x7fff;
    }
    uVar6 = (int)(in_stack_0000001c *
                 (((int)((0xfffe00 / (((int)((0x7fff / uVar6) * 0x4ccd) >> 0xf) + 0x200U)) * 0x6666)
                  >> 0xf) + 0x1979U & 0xffff)) >> 0xf;
    iVar9 = FUN_0c691a0c((int)(short)-(short)iVar13);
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
    *puVar7 = (short)(0x7fff00 /
                     (int)(short)((short)(((((int)(uVar6 << 0x10) >> 0x11) +
                                           (0x7fff - uVar6 & 0xffff) * 0x100) / uVar6) * iVar9 +
                                          0x80 >> 8) + 0x100));
    psVar4 = psVar4 + 1;
    puVar14 = puVar14 + 1;
    puVar7 = puVar7 + 1;
  }
  __brightness_keepscreenon();
  __brightness_keepscreenon();
  __brightness_keepscreenon();
  iVar3 = 0;
  psVar4 = (short *)(unaff_r4 + 0xfd0);
  while (iVar3 < unaff_r9) {
    iVar3 = iVar3 + 1;
    iVar9 = psVar4[0x7b8] + 0x100;
    sVar1 = (short)(((iVar9 * 0x10000 >> 0x11) + psVar4[0x7b8] * 0x8000) / (int)(short)iVar9);
    iVar11 = (int)sVar1;
    uVar6 = psVar4[0x870] * 8 + 0x800;
    uVar6 = FUN_0c691924(iVar11 * ((int)uVar6 >> 0xf) +
                         ((int)(iVar11 * (uVar6 & 0x7fff) + 0x4000) >> 0xf));
    iVar5 = (int)uVar6 >> 0xf;
    iVar9 = (int)(iVar11 * (uVar6 & 0x7fff)) >> 0xf;
    iVar11 = iVar5 * iVar11 + iVar9;
    if (0x7fff < iVar11) {
      iVar5 = 0x7fff;
    }
    if (iVar11 < 0x8000) {
      iVar5 = (int)(short)((short)iVar5 * sVar1 + (short)iVar9);
    }
    sVar1 = *psVar4;
    if ((int)psVar4[0x700] < (short)iVar5 * 0x2aa0 >> 0xf) {
      iVar5 = (int)(short)(psVar4[0x700] * 3);
    }
    psVar4[0x700] = (short)iVar5;
    uVar6 = in_stack_0000000c[1];
    iVar9 = (short)(iVar5 * iVar5 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    in_stack_0000000c[0x381] =
         ((int)in_stack_0000000c[0x381] >> 0xf) * 0x199a +
         ((in_stack_0000000c[0x381] & 0x7fff) * 0x199a + 0x4000 >> 0xf) +
         iVar9 * ((int)uVar6 >> 0xf) + ((int)(iVar9 * (uVar6 & 0x7fff) + 0x4000) >> 0xf);
    sVar2 = psVar4[0xb8];
    if (iVar5 < sVar2) {
      psVar4[0x700] = sVar2;
    }
    iVar9 = FUN_0c69185a((int)psVar4[0x700] << 0xf);
    sVar2 = FUN_0c69185a((int)sVar2 << 0xf);
    sVar1 = (short)(sVar1 * iVar9 + 0x4000 >> 0xf) +
            (short)((int)(short)(0x7fff - sVar1) * (int)sVar2 + 0x4000 >> 0xf);
    *psVar4 = (short)((int)sVar1 * (int)sVar1 >> 0xf);
    psVar4 = psVar4 + 1;
    in_stack_0000000c = in_stack_0000000c + 1;
  }
  psVar4 = (short *)(unaff_r4 + 0xa70);
  psVar12 = (short *)(unaff_r4 + 0xfd2);
  for (iVar3 = 1; iVar3 < unaff_r9; iVar3 = iVar3 + 1) {
    sVar1 = *psVar12;
    *psVar4 = (short)((int)sVar1 * (int)*psVar4 + 0x4000 >> 0xf);
    psVar4[1] = (short)((int)sVar1 * (int)psVar4[1] + 0x4000 >> 0xf);
    psVar4 = psVar4 + 2;
    psVar12 = psVar12 + 1;
  }
  psVar12 = (short *)(unaff_r4 + 0x7ee);
  *(short *)(unaff_r4 + 0xa6e) =
       (short)((int)*(short *)(unaff_r4 + 0xfd0) * (int)*(short *)(unaff_r4 + 0xa6e) + 0x4000 >> 0xf
              );
  iVar3 = unaff_r4 + in_stack_00000010 * 2;
  *(short *)(iVar3 + 0xa6c) =
       (short)((int)*(short *)(unaff_r4 + (in_stack_00000018 + 0x7e8) * 2) *
               (int)*(short *)(iVar3 + 0xa6c) + 0x4000 >> 0xf);
  FUN_0c6905e8(unaff_r4 + 0x35e0,unaff_r4 + 0xa6e,psVar12);
  psVar4 = psVar12;
  for (iVar3 = 0; iVar3 < in_stack_00000010; iVar3 = iVar3 + 1) {
    *psVar4 = (short)((int)*psVar4 + ((1 << (*(uint *)(unaff_r4 + 0x35dc) & 0xff)) >> 1) >>
                     (*(uint *)(unaff_r4 + 0x35dc) & 0xff));
    psVar4 = psVar4 + 1;
  }
  psVar4 = psVar12;
  for (iVar3 = 0; iVar3 < in_stack_00000010; iVar3 = iVar3 + 1) {
    *psVar4 = (short)((int)psVar4[0x561] * (int)*psVar4 >> 0xf);
    psVar4 = psVar4 + 1;
  }
  psVar4 = (short *)(unaff_r4 + 0x3490);
  for (iVar3 = 0; iVar3 < in_stack_00000008; iVar3 = iVar3 + 1) {
    iVar9 = (int)*psVar4 + (int)*psVar12;
    uVar8 = 0x8000;
    if (-0x8000 < iVar9) {
      if (iVar9 < 0x7fff) {
        uVar8 = (short)iVar9;
      }
      else {
        uVar8 = 0x7fff;
      }
    }
    *(undefined2 *)(in_stack_0000002c + iVar3 * 2) = uVar8;
    psVar12 = psVar12 + 1;
    psVar4 = psVar4 + 1;
  }
  puVar7 = (undefined2 *)(in_stack_0000002c + in_stack_00000008 * 2);
  puVar10 = (undefined2 *)(unaff_r4 + (in_stack_00000008 + 0x3f7) * 2);
  for (iVar3 = 0; iVar3 < in_stack_00000030; iVar3 = iVar3 + 1) {
    *puVar7 = *puVar10;
    puVar7 = puVar7 + 1;
    puVar10 = puVar10 + 1;
  }
  psVar4 = (short *)(unaff_r4 + 0x3490);
  for (iVar3 = 0; iVar3 < in_stack_00000008; iVar3 = iVar3 + 1) {
    *psVar4 = *(short *)(unaff_r4 + (*(int *)(unaff_r4 + 0x34) + iVar3) * 2 + 0x7ee);
    psVar4 = psVar4 + 1;
  }
  return 0;
}


