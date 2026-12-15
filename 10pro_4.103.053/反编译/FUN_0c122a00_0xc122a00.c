// FUN_0c122a00 @ 0xc122a00  (thumb)

void FUN_0c122a00(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint uVar8;
  short *psVar9;
  uint unaff_r7;
  int iVar10;
  int *unaff_r8;
  int iVar11;
  int unaff_r10;
  int unaff_r11;
  int in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000014;
  int in_stack_00000018;
  uint uStack0000001c;
  undefined4 in_stack_00000020;
  int in_stack_00000058;
  uint in_stack_00000060;
  uint *in_stack_00000070;
  
  uStack0000001c = unaff_r5 << 0xe;
  FUN_0c11a1dc();
  if (unaff_r7 < 0x101) {
    uVar8 = (uint)((ulonglong)(uStack0000001c >> (0x1fU - LZCOUNT(-unaff_r7 & unaff_r7) & 0xff)) *
                   (ulonglong)
                   *(uint *)((unaff_r7 >> (0x20U - LZCOUNT(-unaff_r7 & unaff_r7) & 0xff)) * 4 +
                            0x3c0846f8) >> 0x20);
    if (unaff_r7 <= uStack0000001c - unaff_r7 * uVar8) {
      uVar8 = uVar8 + 1;
    }
    if (in_stack_00000008 != 0) goto LAB_0c1226ca;
FUN_0c122600:
    iVar3 = FUN_0c11f5f8();
    iVar3 = iVar3 - in_stack_0000000c;
    *unaff_r8 = *unaff_r8 - iVar3;
    if (uVar8 == 0) {
LAB_0c122574:
      uVar8 = 0;
      iVar7 = 0x7fff;
      *in_stack_00000070 = *in_stack_00000070 & (1 << (in_stack_00000060 & 0xff)) - 1U;
      iVar5 = -0x4000;
      iVar11 = 0;
      goto LAB_0c12281a;
    }
  }
  else {
    uVar8 = uStack0000001c / unaff_r7;
    if (in_stack_00000008 == 0) goto FUN_0c122600;
LAB_0c1226ca:
    if (unaff_r11 == 0) goto FUN_0c122600;
    if (uVar8 == 0) {
      FUN_0c1223dc(*(undefined4 *)(unaff_r10 + 8),in_stack_00000018,in_stack_00000014,
                   in_stack_00000020);
      iVar3 = FUN_0c11f5f8();
      iVar3 = iVar3 - in_stack_0000000c;
      *unaff_r8 = *unaff_r8 - iVar3;
      goto LAB_0c122574;
    }
    if (0 < in_stack_00000058) {
      psVar4 = (short *)(in_stack_00000018 + -2);
      psVar9 = psVar4 + in_stack_00000058;
      psVar6 = (short *)(in_stack_00000014 + -2);
      do {
        psVar4 = psVar4 + 1;
        sVar1 = *psVar4;
        psVar6 = psVar6 + 1;
        sVar2 = *psVar6;
        *psVar4 = (short)(sVar1 * 0x5a82 + sVar2 * 0x5a82 >> 0xf);
        *psVar6 = (short)(sVar2 * 0x5a82 + sVar1 * -0x5a82 >> 0xf);
      } while (psVar9 != psVar4);
    }
    iVar3 = FUN_0c11f5f8();
    iVar3 = iVar3 - in_stack_0000000c;
    *unaff_r8 = *unaff_r8 - iVar3;
  }
  if (uVar8 == 0x4000) {
    iVar7 = 0;
    *in_stack_00000070 =
         *in_stack_00000070 & (1 << (in_stack_00000060 & 0xff)) + -1 << (in_stack_00000060 & 0xff);
    iVar11 = 0x7fff;
    iVar5 = 0x4000;
  }
  else {
    sVar1 = (short)uVar8;
    iVar7 = (int)(short)(0x4000 - sVar1) * (int)(short)(0x4000 - sVar1) + 0x1000;
    iVar5 = (int)sVar1 * (int)sVar1 + 0x1000;
    iVar11 = iVar7 * 8;
    iVar10 = iVar5 * 8;
    sVar1 = (short)((uint)iVar11 >> 0x10);
    sVar2 = (short)((uint)iVar10 >> 0x10);
    iVar11 = (int)(short)((-0x8000 - (short)(iVar7 >> 0xd)) +
                         (short)((int)sVar1 *
                                 (int)(short)((short)((int)((iVar11 >> 0x10) *
                                                            ((sVar1 * -0x272 + 0x4000 >> 0xf) +
                                                             0x2055U & 0xffff) + 0x4000) >> 0xf) +
                                             -0x1de3) + 0x4000 >> 0xf));
    iVar7 = (int)(short)((-0x8000 - (short)(iVar5 >> 0xd)) +
                        (short)((int)sVar2 *
                                (int)(short)((short)((int)((iVar10 >> 0x10) *
                                                           ((sVar2 * -0x272 + 0x4000 >> 0xf) +
                                                            0x2055U & 0xffff) + 0x4000) >> 0xf) +
                                            -0x1de3) + 0x4000 >> 0xf));
    sVar1 = (short)(iVar11 << (LZCOUNT(iVar11) - 0x11U & 0xff));
    sVar2 = (short)(iVar7 << (LZCOUNT(iVar7) - 0x11U & 0xff));
    iVar5 = (int)(short)(((short)in_stack_00000058 + -1) * 0x80) *
            (int)(short)((((short)LZCOUNT(iVar7) - (short)LZCOUNT(iVar11)) * 0x800 +
                         (short)((int)((int)sVar1 *
                                       ((sVar1 * -0xa25 + 0x4000 >> 0xf) + 0x1efcU & 0xffff) +
                                      0x4000) >> 0xf)) -
                        (short)((int)((int)sVar2 *
                                      ((sVar2 * -0xa25 + 0x4000 >> 0xf) + 0x1efcU & 0xffff) + 0x4000
                                     ) >> 0xf)) + 0x4000 >> 0xf;
  }
LAB_0c12281a:
  *unaff_r4 = 0;
  unaff_r4[1] = iVar7;
  unaff_r4[2] = iVar11;
  unaff_r4[3] = iVar5;
  unaff_r4[4] = uVar8;
  unaff_r4[5] = iVar3;
  return;
}


