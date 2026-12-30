// FUN_0c4a5f9c @ 0xc4a5f9c  (thumb)

int FUN_0c4a5f9c(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined4 in_cr4;
  
  cVar1 = *(char *)(unaff_r7 * 2);
  if (0xd1 < (uint)(int)cVar1) {
    coprocessor_load(0xb,in_cr4,unaff_r9 + -0x8c);
    *(undefined4 *)(unaff_r7 + 4) = unaff_r5;
    *(char *)(unaff_r7 + 8) = cVar1;
    FUN_0c130d20(6,0x2cbad08c,0x2cbace98);
    FUN_0c9e52dc(unaff_r7 + 4,0);
    FUN_0c130d20(6,0x2cbad074,0x2cbace98,0x2cd257a4);
    func_0x0c4c8980(unaff_r7 + 4,0,0xa4);
    *(undefined4 *)(unaff_r7 + 4) = unaff_r5;
    *(undefined1 *)(unaff_r7 + 8) = 1;
    FUN_0c130d20(6,0x2cbad08c,0x2cbace98,0x2cd257a4);
    FUN_0c9e52dc(unaff_r7 + 4,0);
    if ((int)((uint)bRam20112e10 << 0x1a) < 0) {
      bRam20112e10 = bRam20112e10 & 0xdf;
      iVar3 = LOG10E(0x11);
      return iVar3;
    }
    iVar3 = FUN_0c130d20(6,0x2cbad27c,0x2cbace98,0x2cd2571c);
    return iVar3;
  }
  if (*(char *)(cVar1 + unaff_r6) != 0xd2) {
    return 0x20112dfc;
  }
  *(char *)(unaff_r7 + 8) = (char)unaff_r6;
  FUN_0c130d20();
  FUN_0c9e52dc(unaff_r7 + 4,0);
  bVar2 = bRam000000e6 & 0xdf;
  if ((int)((uint)(bRam000000e6 & 0xdf) << 0x1d) < 0) {
    bRam000000e6 = bRam000000e6 & 0xdb;
    FUN_0c4033fc(0x160038);
    bVar2 = bRam000000e6;
  }
  bRam000000e6 = bVar2;
  iVar3 = iRam000000e2;
  if (iRam000000e2 != 0) {
    iVar3 = FUN_0c9e528c();
    iRam000000e2 = 0;
  }
  if (iRam000000da != 0) {
    FUN_0c130d20(6,0x2cbad30c,0x2cbace98,0x2cd257dc);
    iVar3 = FUN_0c98151c(iRam000000da);
    iRam000000da = 0;
  }
  return iVar3;
}


