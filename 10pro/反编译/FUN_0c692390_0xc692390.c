// FUN_0c692390 @ 0xc692390  (thumb)

undefined4 FUN_0c692390(int param_1)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  int unaff_r4;
  int unaff_r5;
  uint uVar11;
  short *psVar12;
  int unaff_r6;
  short *unaff_r7;
  uint *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined2 *unaff_r11;
  int in_r12;
  char in_NG;
  char in_OV;
  int in_stack_00000000;
  int in_stack_00000008;
  uint *in_stack_0000000c;
  int in_stack_00000010;
  uint uStack00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000024;
  int in_stack_0000002c;
  int in_stack_00000030;
  
  while( true ) {
    if (in_NG == in_OV) {
      in_r12 = 0x7fff;
    }
    if (in_NG != in_OV) {
      in_r12 = (int)(short)((short)in_r12 * (short)unaff_r5 + (short)(param_1 >> 0xf));
    }
    unaff_r11[0x700] = (short)in_r12;
    uVar11 = unaff_r8[1];
    iVar4 = (short)(in_r12 * in_r12 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    unaff_r8[0x381] =
         ((int)unaff_r8[0x381] >> 0xf) * 0x199a +
         ((int)((unaff_r8[0x381] & 0x7fff) * 0x199a + 0x4000) >> 0xf) +
         iVar4 * ((int)uVar11 >> 0xf) + ((int)(iVar4 * (uVar11 & 0x7fff) + 0x4000) >> 0xf);
    uVar11 = (uint)unaff_r7[0x5b7];
    if ((int)uVar11 < 1) {
      uVar11 = 1;
    }
    if (0x7ffe < unaff_r6) {
      unaff_r6 = 0x7fff;
    }
    uStack00000014 =
         (int)(in_stack_0000001c *
              (((int)((0xfffe00 / (((int)((0x7fff / uVar11) * 0x4ccd) >> 0xf) + 0x200U)) * 0x6666)
               >> 0xf) + 0x1979U & 0xffff)) >> 0xf;
    uVar11 = 0x7fff - uStack00000014;
    iVar4 = FUN_0c691a0c((int)(short)-(short)unaff_r6);
    if (iVar4 < 0x10000) {
      iVar4 = (int)(short)(iVar4 >> 1);
    }
    else {
      iVar4 = 0x7fff;
    }
    iVar4 = iVar4 * unaff_r10 * 2 >> 0x10;
    if (0x2ff < iVar4) {
      iVar4 = 0x300;
    }
    *unaff_r11 = (short)(0x7fff00 /
                        (int)(short)((short)(((((int)(uStack00000014 << 0x10) >> 0x11) +
                                              (uVar11 & 0xffff) * 0x100) / uStack00000014) * iVar4 +
                                             0x80 >> 8) + 0x100));
    in_stack_00000024 = in_stack_00000024 + 1;
    if (in_stack_00000000 <= in_stack_00000024) break;
    iVar4 = (short)unaff_r11[0x7b9] + 0x100;
    unaff_r10 = (int)(short)iVar4;
    unaff_r5 = ((iVar4 * 0x10000 >> 0x11) + (short)unaff_r11[0x7b9] * 0x8000) / unaff_r10;
    uVar11 = *unaff_r7 * 8 + 0x800;
    uStack00000014 = (uint)(short)unaff_r5;
    unaff_r6 = uStack00000014 * ((int)uVar11 >> 0xf) +
               ((int)(uStack00000014 * (uVar11 & 0x7fff) + 0x4000) >> 0xf);
    uVar11 = FUN_0c691924(unaff_r6);
    in_r12 = (int)uVar11 >> 0xf;
    param_1 = uStack00000014 * (uVar11 & 0x7fff);
    iVar4 = in_r12 * uStack00000014 + (param_1 >> 0xf);
    in_OV = SBORROW4(iVar4,0x8000);
    in_NG = iVar4 + -0x8000 < 0;
    unaff_r7 = unaff_r7 + 1;
    unaff_r8 = unaff_r8 + 1;
    unaff_r11 = unaff_r11 + 1;
  }
  __brightness_keepscreenon();
  __brightness_keepscreenon();
  __brightness_keepscreenon();
  iVar4 = 0;
  psVar3 = (short *)(unaff_r4 + 0xfd0);
  while (iVar4 < unaff_r9) {
    iVar4 = iVar4 + 1;
    iVar10 = psVar3[0x7b8] + 0x100;
    sVar1 = (short)(((iVar10 * 0x10000 >> 0x11) + psVar3[0x7b8] * 0x8000) / (int)(short)iVar10);
    iVar9 = (int)sVar1;
    uVar11 = psVar3[0x870] * 8 + 0x800;
    uVar11 = FUN_0c691924(iVar9 * ((int)uVar11 >> 0xf) +
                          ((int)(iVar9 * (uVar11 & 0x7fff) + 0x4000) >> 0xf));
    iVar5 = (int)uVar11 >> 0xf;
    iVar10 = (int)(iVar9 * (uVar11 & 0x7fff)) >> 0xf;
    iVar9 = iVar5 * iVar9 + iVar10;
    if (0x7fff < iVar9) {
      iVar5 = 0x7fff;
    }
    if (iVar9 < 0x8000) {
      iVar5 = (int)(short)((short)iVar5 * sVar1 + (short)iVar10);
    }
    sVar1 = *psVar3;
    if ((int)psVar3[0x700] < (short)iVar5 * 0x2aa0 >> 0xf) {
      iVar5 = (int)(short)(psVar3[0x700] * 3);
    }
    psVar3[0x700] = (short)iVar5;
    uVar11 = in_stack_0000000c[1];
    iVar10 = (short)(iVar5 * iVar5 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
    in_stack_0000000c[0x381] =
         ((int)in_stack_0000000c[0x381] >> 0xf) * 0x199a +
         ((in_stack_0000000c[0x381] & 0x7fff) * 0x199a + 0x4000 >> 0xf) +
         iVar10 * ((int)uVar11 >> 0xf) + ((int)(iVar10 * (uVar11 & 0x7fff) + 0x4000) >> 0xf);
    sVar2 = psVar3[0xb8];
    if (iVar5 < sVar2) {
      psVar3[0x700] = sVar2;
    }
    iVar10 = FUN_0c69185a((int)psVar3[0x700] << 0xf);
    sVar2 = FUN_0c69185a((int)sVar2 << 0xf);
    sVar1 = (short)(sVar1 * iVar10 + 0x4000 >> 0xf) +
            (short)((int)(short)(0x7fff - sVar1) * (int)sVar2 + 0x4000 >> 0xf);
    *psVar3 = (short)((int)sVar1 * (int)sVar1 >> 0xf);
    psVar3 = psVar3 + 1;
    in_stack_0000000c = in_stack_0000000c + 1;
  }
  psVar3 = (short *)(unaff_r4 + 0xa70);
  psVar12 = (short *)(unaff_r4 + 0xfd2);
  for (iVar4 = 1; iVar4 < unaff_r9; iVar4 = iVar4 + 1) {
    sVar1 = *psVar12;
    *psVar3 = (short)((int)sVar1 * (int)*psVar3 + 0x4000 >> 0xf);
    psVar3[1] = (short)((int)sVar1 * (int)psVar3[1] + 0x4000 >> 0xf);
    psVar3 = psVar3 + 2;
    psVar12 = psVar12 + 1;
  }
  psVar12 = (short *)(unaff_r4 + 0x7ee);
  *(short *)(unaff_r4 + 0xa6e) =
       (short)((int)*(short *)(unaff_r4 + 0xfd0) * (int)*(short *)(unaff_r4 + 0xa6e) + 0x4000 >> 0xf
              );
  iVar4 = unaff_r4 + in_stack_00000010 * 2;
  *(short *)(iVar4 + 0xa6c) =
       (short)((int)*(short *)(unaff_r4 + (in_stack_00000018 + 0x7e8) * 2) *
               (int)*(short *)(iVar4 + 0xa6c) + 0x4000 >> 0xf);
  FUN_0c6905e8(unaff_r4 + 0x35e0,unaff_r4 + 0xa6e,psVar12);
  psVar3 = psVar12;
  for (iVar4 = 0; iVar4 < in_stack_00000010; iVar4 = iVar4 + 1) {
    *psVar3 = (short)((int)*psVar3 + ((1 << (*(uint *)(unaff_r4 + 0x35dc) & 0xff)) >> 1) >>
                     (*(uint *)(unaff_r4 + 0x35dc) & 0xff));
    psVar3 = psVar3 + 1;
  }
  psVar3 = psVar12;
  for (iVar4 = 0; iVar4 < in_stack_00000010; iVar4 = iVar4 + 1) {
    *psVar3 = (short)((int)psVar3[0x561] * (int)*psVar3 >> 0xf);
    psVar3 = psVar3 + 1;
  }
  psVar3 = (short *)(unaff_r4 + 0x3490);
  for (iVar4 = 0; iVar4 < in_stack_00000008; iVar4 = iVar4 + 1) {
    iVar10 = (int)*psVar3 + (int)*psVar12;
    uVar7 = 0x8000;
    if (-0x8000 < iVar10) {
      if (iVar10 < 0x7fff) {
        uVar7 = (short)iVar10;
      }
      else {
        uVar7 = 0x7fff;
      }
    }
    *(undefined2 *)(in_stack_0000002c + iVar4 * 2) = uVar7;
    psVar12 = psVar12 + 1;
    psVar3 = psVar3 + 1;
  }
  puVar6 = (undefined2 *)(in_stack_0000002c + in_stack_00000008 * 2);
  puVar8 = (undefined2 *)(unaff_r4 + (in_stack_00000008 + 0x3f7) * 2);
  for (iVar4 = 0; iVar4 < in_stack_00000030; iVar4 = iVar4 + 1) {
    *puVar6 = *puVar8;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  psVar3 = (short *)(unaff_r4 + 0x3490);
  for (iVar4 = 0; iVar4 < in_stack_00000008; iVar4 = iVar4 + 1) {
    *psVar3 = *(short *)(unaff_r4 + (*(int *)(unaff_r4 + 0x34) + iVar4) * 2 + 0x7ee);
    psVar3 = psVar3 + 1;
  }
  return 0;
}


