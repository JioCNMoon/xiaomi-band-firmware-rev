// FUN_0c122600 @ 0xc122600  (thumb)

void FUN_0c122600(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar6;
  int *unaff_r8;
  int iVar7;
  int in_stack_0000000c;
  short in_stack_00000058;
  uint in_stack_00000060;
  uint *in_stack_00000070;
  
  iVar3 = FUN_0c11f5f8();
  *unaff_r8 = *unaff_r8 - (iVar3 - in_stack_0000000c);
  if (unaff_r5 == 0) {
    unaff_r5 = 0;
    iVar4 = 0x7fff;
    *in_stack_00000070 = *in_stack_00000070 & (1 << (in_stack_00000060 & 0xff)) - 1U;
    iVar6 = -0x4000;
    iVar5 = 0;
  }
  else if (unaff_r5 == 0x4000) {
    iVar4 = 0;
    *in_stack_00000070 =
         *in_stack_00000070 & (1 << (in_stack_00000060 & 0xff)) + -1 << (in_stack_00000060 & 0xff);
    iVar5 = 0x7fff;
    iVar6 = 0x4000;
  }
  else {
    sVar2 = (short)unaff_r5;
    iVar4 = (int)(short)(0x4000 - sVar2) * (int)(short)(0x4000 - sVar2) + 0x1000;
    iVar6 = (int)sVar2 * (int)sVar2 + 0x1000;
    iVar5 = iVar4 * 8;
    iVar7 = iVar6 * 8;
    sVar2 = (short)((uint)iVar5 >> 0x10);
    sVar1 = (short)((uint)iVar7 >> 0x10);
    iVar5 = (int)(short)((-0x8000 - (short)(iVar4 >> 0xd)) +
                        (short)((int)sVar2 *
                                (int)(short)((short)((int)((iVar5 >> 0x10) *
                                                           ((sVar2 * -0x272 + 0x4000 >> 0xf) +
                                                            0x2055U & 0xffff) + 0x4000) >> 0xf) +
                                            -0x1de3) + 0x4000 >> 0xf));
    iVar4 = (int)(short)((-0x8000 - (short)(iVar6 >> 0xd)) +
                        (short)((int)sVar1 *
                                (int)(short)((short)((int)((iVar7 >> 0x10) *
                                                           ((sVar1 * -0x272 + 0x4000 >> 0xf) +
                                                            0x2055U & 0xffff) + 0x4000) >> 0xf) +
                                            -0x1de3) + 0x4000 >> 0xf));
    sVar2 = (short)(iVar5 << (LZCOUNT(iVar5) - 0x11U & 0xff));
    sVar1 = (short)(iVar4 << (LZCOUNT(iVar4) - 0x11U & 0xff));
    iVar6 = (int)(short)((in_stack_00000058 + -1) * 0x80) *
            (int)(short)((((short)LZCOUNT(iVar4) - (short)LZCOUNT(iVar5)) * 0x800 +
                         (short)((int)((int)sVar2 *
                                       ((sVar2 * -0xa25 + 0x4000 >> 0xf) + 0x1efcU & 0xffff) +
                                      0x4000) >> 0xf)) -
                        (short)((int)((int)sVar1 *
                                      ((sVar1 * -0xa25 + 0x4000 >> 0xf) + 0x1efcU & 0xffff) + 0x4000
                                     ) >> 0xf)) + 0x4000 >> 0xf;
  }
  *unaff_r4 = 0;
  unaff_r4[1] = iVar4;
  unaff_r4[2] = iVar5;
  unaff_r4[3] = iVar6;
  unaff_r4[4] = unaff_r5;
  unaff_r4[5] = iVar3 - in_stack_0000000c;
  return;
}


