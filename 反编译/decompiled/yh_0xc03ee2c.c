/* yh @ 0xc03ee2c */

int yh(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint uVar6;
  undefined8 uVar7;
  uint in_stack_00000004;
  uint in_stack_00000008;
  int in_stack_0000000c;
  uint in_stack_00000010;
  int in_stack_00000014;
  uint in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  uint in_stack_0000002c;
  uint uStack00000030;
  uint uStack00000034;
  undefined4 in_stack_000000cc;
  
  iVar4 = iRam0c03ee7c;
  sVar1 = *(short *)(unaff_r4 + 0xaa);
  if (sVar1 == 0x1b02) {
    uVar6 = 0x2000000;
  }
  else if (sVar1 == 0x1b03) {
    uVar6 = 0x3000000;
  }
  else {
    uVar6 = (uint)(sVar1 == 0x1b01) << 0x18;
  }
  uStack00000030 = (uint)*(byte *)(unaff_r4 + 0xc);
  uStack00000034 = (uint)*(byte *)(unaff_r4 + 0xa8);
  iVar2 = func_0x0c03d5aa(iRam0c03ee7c,0xad1,
                          *(uint *)(iRam0c03ee7c + 0x768) | *(uint *)(iRam0c03ee7c + 0x76c) |
                          *(uint *)(iRam0c03ee7c + 0x760) | *(uint *)(iRam0c03ee7c + 0x764));
  if (iVar2 == 0) {
    uVar5 = *(uint *)(iVar4 + 0x7a8) | *(uint *)(iVar4 + 0x7a4);
    uVar3 = func_0x0c03cd80();
    iVar2 = func_0x0c03d5aa(iVar4,0xa00,
                            uVar5 | uVar3 | *(uint *)(iVar4 + 0x744) | *(uint *)(iVar4 + 0x7dc) |
                            in_stack_00000010 | in_stack_00000018 | unaff_r7 | unaff_r9 | uVar6 |
                            0x81);
    if ((((((iVar2 == 0) && (iVar2 = func_0x0c03d5aa(iVar4,0xa02,in_stack_000000cc), iVar2 == 0)) &&
          (iVar2 = func_0x0c03d528(iVar4,0xa18,&stack0x0000005c), iVar2 == 0)) &&
         ((iVar2 = func_0x0c03d528(iVar4,0xa19,&stack0x00000060), iVar2 == 0 &&
          (iVar2 = func_0x0c03d528(iVar4,0xa1a,&stack0x00000064), iVar2 == 0)))) &&
        (iVar2 = func_0x0c03d528(iVar4,0xa1c,&stack0x00000044), iVar2 == 0)) &&
       (((iVar2 = func_0x0c03d528(iVar4,0xa1d,&stack0x00000048), iVar2 == 0 &&
         (iVar2 = func_0x0c03d528(iVar4,0xa1e,&stack0x0000004c), iVar2 == 0)) &&
        ((iVar2 = func_0x0c03d5aa(iVar4,0xa1f,1), iVar2 == 0 &&
         (((iVar2 = func_0x0c03d528(iVar4,0xa20,&stack0x00000050), iVar2 == 0 &&
           (iVar2 = func_0x0c03d528(iVar4,0xa21,&stack0x00000054), iVar2 == 0)) &&
          (iVar2 = func_0x0c03d528(iVar4,0xa22,&stack0x00000058), iVar2 == 0)))))))) {
      uVar6 = (uint)*(ushort *)(unaff_r4 + 0xe);
      if ((uVar6 - 0xd < 3) || (uVar6 - 0x15 < 4)) {
        uVar7 = func_0x0c03ce08(*(undefined1 *)(unaff_r4 + 0x1c),
                                *(char *)(unaff_r4 + 0x1d) == '\x01');
        uVar3 = (uint)uVar7;
        iVar4 = (int)((ulonglong)uVar7 >> 0x20) << 0xf;
      }
      else {
        iVar4 = 0;
        uVar3 = 0;
      }
      uVar7 = func_0x0c03c99c(uVar6,iVar4,uVar3);
      iVar2 = func_0x0c03d5aa(iRam0c03ee7c,0xa25,
                              uVar3 | in_stack_0000002c | uStack00000034 << 0x19 | unaff_r8 |
                                      unaff_r10 | (uint)((ulonglong)uVar7 >> 0x20) | (uint)uVar7);
      iVar4 = iRam0c03ee7c;
      if ((((iVar2 == 0) &&
           ((*(int *)(unaff_r4 + 0x20) == 0 ||
            (iVar2 = func_0x0c03d5aa(iRam0c03ee7c,0xa51), iVar2 == 0)))) &&
          ((*(int *)(unaff_r4 + 0x24) == 0 ||
           (iVar2 = func_0x0c03d5aa(iRam0c03ee7c,0xa53), iVar2 == 0)))) &&
         (((iVar2 = func_0x0c03d5aa(iRam0c03ee7c,0xa27,0), iVar2 == 0 &&
           (iVar2 = func_0x0c03d5aa(iRam0c03ee7c,0xa29,*(undefined4 *)(unaff_r4 + 0x18)), iVar2 == 0
           )) && (iVar2 = func_0x0c03d5aa(iRam0c03ee7c,0xa34), iVar2 == 0)))) {
        uVar6 = uStack00000030;
        if (uStack00000030 != 0) {
          uVar6 = 1;
        }
        uVar3 = *(uint *)(unaff_r4 + 8);
        if ((ushort)(*(short *)(unaff_r4 + 0xe) - 0x76U) < 6) {
          uVar3 = (int)uVar3 / 3 << 2;
        }
        iVar2 = func_0x0c03d5aa(iRam0c03ee7c,0xa2b,uVar6 << 0x1c | uVar3);
        if ((((iVar2 == 0) &&
             (iVar2 = func_0x0c03d5aa(iRam0c03ee7c,0xa2d,
                                      in_stack_00000008 | in_stack_0000000c << 0x10), iVar2 == 0))
            && ((iVar2 = func_0x0c03d5aa(iRam0c03ee7c,0xa2f,
                                         in_stack_00000004 | in_stack_00000014 << 0x10), iVar2 == 0
                && ((iVar2 = func_0x0c03d210(in_stack_00000020,in_stack_00000024,in_stack_00000028,
                                             in_stack_0000001c), iVar2 == 0 &&
                    (iVar2 = func_0x0c03d5aa(iRam0c03ee7c,0xe02,0x710), iVar2 == 0)))))) &&
           (iVar2 = func_0x0c03d5aa(iRam0c03ee7c,0xf00,0x710), iVar2 == 0)) {
          if (*(int *)(iVar4 + 0x77c) == 0) {
            iVar2 = func_0x0c03d62c();
          }
          *(undefined4 *)(iVar4 + 0x7d8) = 0;
          *(undefined4 *)(iVar4 + 0x7d4) = 0;
          *(undefined2 *)(iVar4 + 0x7e6) = 0;
        }
      }
    }
  }
  return iVar2;
}

