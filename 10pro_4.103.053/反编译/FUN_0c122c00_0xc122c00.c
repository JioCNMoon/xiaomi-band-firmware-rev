// FUN_0c122c00 @ 0xc122c00  (thumb)

void FUN_0c122c00(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int param_8,undefined4 param_9,int param_10,
                 int param_11,uint param_12,undefined4 param_13)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  undefined4 *unaff_r4;
  uint uVar8;
  short *psVar9;
  int iVar10;
  uint unaff_r7;
  int iVar11;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int iStack00000024;
  int iStack00000028;
  int iStack0000002c;
  int in_stack_00000058;
  uint in_stack_00000060;
  int in_stack_00000064;
  uint *in_stack_00000070;
  
  iVar6 = (int)((ulonglong)(param_12 >> (0x1fU - param_4 & 0xff)) *
                (ulonglong)*(uint *)(param_2 + param_3 * 4) >> 0x20);
  if (unaff_r7 <= param_12 - iVar6 * unaff_r7) {
    iVar6 = iVar6 + 1;
  }
  sVar1 = (short)iVar6;
  iVar6 = (int)(short)(0x4000 - sVar1) * (int)(short)(0x4000 - sVar1) + 0x1000;
  iVar5 = (int)sVar1 * (int)sVar1 + 0x1000;
  iStack0000002c = (in_stack_00000058 + -1) * 0x80;
  iStack00000024 = *unaff_r8;
  iVar10 = iVar6 * 8;
  iVar3 = iVar5 * 8;
  iStack00000028 = 0x8000 - (iVar5 >> 0xd);
  sVar1 = (short)((uint)iVar10 >> 0x10);
  sVar2 = (short)((uint)iVar3 >> 0x10);
  iVar6 = (int)(short)((-0x8000 - (short)(iVar6 >> 0xd)) +
                      (short)((int)sVar1 *
                              (int)(short)((short)((int)((iVar10 >> 0x10) *
                                                         ((sVar1 * -0x272 + 0x4000 >> 0xf) + 0x2055U
                                                         & 0xffff) + 0x4000) >> 0xf) + -0x1de3) +
                              0x4000 >> 0xf));
  iVar10 = LZCOUNT(iVar6);
  iVar5 = (int)(short)((short)iStack00000028 +
                      (short)((int)sVar2 *
                              (int)(short)((short)((int)((iVar3 >> 0x10) *
                                                         ((sVar2 * -0x272 + 0x4000 >> 0xf) + 0x2055U
                                                         & 0xffff) + 0x4000) >> 0xf) + -0x1de3) +
                              0x4000 >> 0xf));
  iVar3 = LZCOUNT(iVar5);
  sVar1 = (short)(iVar6 << (iVar10 - 0x11U & 0xff));
  sVar2 = (short)(iVar5 << (iVar3 - 0x11U & 0xff));
  iVar6 = (int)(short)iStack0000002c *
          (int)(short)((((short)iVar3 - (short)iVar10) * 0x800 +
                       (short)((int)((int)sVar1 *
                                     ((sVar1 * -0xa25 + 0x4000 >> 0xf) + 0x1efcU & 0xffff) + 0x4000)
                              >> 0xf)) -
                      (short)((int)((int)sVar2 *
                                    ((sVar2 * -0xa25 + 0x4000 >> 0xf) + 0x1efcU & 0xffff) + 0x4000)
                             >> 0xf)) + 0x4000 >> 0xf;
  if (iStack00000024 < iVar6) {
    param_12 = unaff_r7 << 0xe;
  }
  else if (-iVar6 != iStack00000024 && iVar6 <= -iStack00000024) {
    param_12 = 0;
  }
  if (in_stack_00000064 < 2) {
    FUN_0c121bac();
  }
  else {
    FUN_0c121f18();
  }
  if (unaff_r7 < 0x101) {
    uVar8 = (uint)((ulonglong)(param_12 >> (0x1fU - LZCOUNT(-unaff_r7 & unaff_r7) & 0xff)) *
                   (ulonglong)
                   *(uint *)((unaff_r7 >> (0x20U - LZCOUNT(-unaff_r7 & unaff_r7) & 0xff)) * 4 +
                            0x3c0846f8) >> 0x20);
    if (unaff_r7 <= param_12 - unaff_r7 * uVar8) {
      uVar8 = uVar8 + 1;
    }
    if (param_7 != 0) goto LAB_0c1226ca;
FUN_0c122600:
    iVar6 = FUN_0c11f5f8();
    iVar6 = iVar6 - param_8;
    *unaff_r8 = *unaff_r8 - iVar6;
    if (uVar8 == 0) {
LAB_0c122574:
      uVar8 = 0;
      iVar5 = 0x7fff;
      *in_stack_00000070 = *in_stack_00000070 & (1 << (in_stack_00000060 & 0xff)) - 1U;
      iVar3 = -0x4000;
      iVar10 = 0;
      goto LAB_0c12281a;
    }
  }
  else {
    uVar8 = param_12 / unaff_r7;
    if (param_7 == 0) goto FUN_0c122600;
LAB_0c1226ca:
    if (unaff_r11 == 0) goto FUN_0c122600;
    if (uVar8 == 0) {
      FUN_0c1223dc(*(undefined4 *)(unaff_r10 + 8),param_11,param_10,param_13);
      iVar6 = FUN_0c11f5f8();
      iVar6 = iVar6 - param_8;
      *unaff_r8 = *unaff_r8 - iVar6;
      goto LAB_0c122574;
    }
    if (0 < in_stack_00000058) {
      psVar4 = (short *)(param_11 + -2);
      psVar9 = psVar4 + in_stack_00000058;
      psVar7 = (short *)(param_10 + -2);
      do {
        psVar4 = psVar4 + 1;
        sVar1 = *psVar4;
        psVar7 = psVar7 + 1;
        sVar2 = *psVar7;
        *psVar4 = (short)(sVar1 * 0x5a82 + sVar2 * 0x5a82 >> 0xf);
        *psVar7 = (short)(sVar2 * 0x5a82 + sVar1 * -0x5a82 >> 0xf);
      } while (psVar9 != psVar4);
    }
    iVar6 = FUN_0c11f5f8();
    iVar6 = iVar6 - param_8;
    *unaff_r8 = *unaff_r8 - iVar6;
  }
  if (uVar8 == 0x4000) {
    iVar5 = 0;
    *in_stack_00000070 =
         *in_stack_00000070 & (1 << (in_stack_00000060 & 0xff)) + -1 << (in_stack_00000060 & 0xff);
    iVar10 = 0x7fff;
    iVar3 = 0x4000;
  }
  else {
    sVar1 = (short)uVar8;
    iVar5 = (int)(short)(0x4000 - sVar1) * (int)(short)(0x4000 - sVar1) + 0x1000;
    iVar3 = (int)sVar1 * (int)sVar1 + 0x1000;
    iVar10 = iVar5 * 8;
    iVar11 = iVar3 * 8;
    sVar1 = (short)((uint)iVar10 >> 0x10);
    sVar2 = (short)((uint)iVar11 >> 0x10);
    iVar10 = (int)(short)((-0x8000 - (short)(iVar5 >> 0xd)) +
                         (short)((int)sVar1 *
                                 (int)(short)((short)((int)((iVar10 >> 0x10) *
                                                            ((sVar1 * -0x272 + 0x4000 >> 0xf) +
                                                             0x2055U & 0xffff) + 0x4000) >> 0xf) +
                                             -0x1de3) + 0x4000 >> 0xf));
    iVar5 = (int)(short)((-0x8000 - (short)(iVar3 >> 0xd)) +
                        (short)((int)sVar2 *
                                (int)(short)((short)((int)((iVar11 >> 0x10) *
                                                           ((sVar2 * -0x272 + 0x4000 >> 0xf) +
                                                            0x2055U & 0xffff) + 0x4000) >> 0xf) +
                                            -0x1de3) + 0x4000 >> 0xf));
    sVar1 = (short)(iVar10 << (LZCOUNT(iVar10) - 0x11U & 0xff));
    sVar2 = (short)(iVar5 << (LZCOUNT(iVar5) - 0x11U & 0xff));
    iVar3 = (int)(short)(((short)in_stack_00000058 + -1) * 0x80) *
            (int)(short)((((short)LZCOUNT(iVar5) - (short)LZCOUNT(iVar10)) * 0x800 +
                         (short)((int)((int)sVar1 *
                                       ((sVar1 * -0xa25 + 0x4000 >> 0xf) + 0x1efcU & 0xffff) +
                                      0x4000) >> 0xf)) -
                        (short)((int)((int)sVar2 *
                                      ((sVar2 * -0xa25 + 0x4000 >> 0xf) + 0x1efcU & 0xffff) + 0x4000
                                     ) >> 0xf)) + 0x4000 >> 0xf;
  }
LAB_0c12281a:
  *unaff_r4 = 0;
  unaff_r4[1] = iVar5;
  unaff_r4[2] = iVar10;
  unaff_r4[3] = iVar3;
  unaff_r4[4] = uVar8;
  unaff_r4[5] = iVar6;
  return;
}


