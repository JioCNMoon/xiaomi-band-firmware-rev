//  @ 0xc2f3f80  (thumb)

void FUN_0c2f3f80(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  uStack00000004 = 0x1fff;
  uStack00000008 = 0;
  iStack00000000 = (int)*(short *)(unaff_r7 + 0x80);
  func_0x0c1d9f40(unaff_r7 + 0x4c,unaff_r7 + 0x34,*(undefined4 *)(unaff_r7 + 0x68),
                  (int)*(short *)(unaff_r7 + 0x82));
  sVar1 = *(short *)(unaff_r7 + 0x1c) + -2 +
          (short)((*(int *)(unaff_r7 + 0x10) - (int)*(short *)(unaff_r7 + 0x4c)) / 2);
  sVar2 = *(short *)(unaff_r7 + 0x1e) + (short)((unaff_r5 - *(short *)(unaff_r7 + 0x4e)) / 2);
  *(short *)(unaff_r7 + 0x24) = sVar1;
  *(short *)(unaff_r7 + 0x26) = sVar2;
  *(short *)(unaff_r7 + 0x28) = sVar1 + *(short *)(unaff_r7 + 0x4c);
  *(short *)(unaff_r7 + 0x2a) = sVar2 + *(short *)(unaff_r7 + 0x4e);
  iStack00000000 = 0;
  func_0x0c1c5d14();
  func_0x0c1c3df4(unaff_r7 + 0x34);
  func_0x0c1bab84();
  *(short *)(unaff_r7 + 0x38) = *(short *)(unaff_r4 + 0x2c) >> 1;
  *(short *)(unaff_r7 + 0x3a) = *(short *)(unaff_r4 + 0x2e) >> 1;
  *(short *)(unaff_r7 + 0x24) = *(short *)(unaff_r7 + 0x1c) + -2;
  *(short *)(unaff_r7 + 0x26) = *(short *)(unaff_r7 + 0x1e) + -1;
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x20);
  func_0x0c1c6378();
  if (0 < unaff_r6) {
    func_0x0c1c3df4(unaff_r7 + 0x4c);
    func_0x0c1bab84();
    sVar1 = *(short *)(unaff_r4 + 0x2c);
    *(short *)(unaff_r7 + 0x50) = (short)((int)sVar1 >> 1);
    sVar2 = *(short *)(unaff_r4 + 0x2e);
    *(short *)(unaff_r7 + 0x52) = (short)((int)sVar2 >> 1);
    if ((*(byte *)(unaff_r4 + 100) & 4) == 0) {
      *(short *)(unaff_r7 + 0x28) = *(short *)(unaff_r7 + 0x20) + 0x14;
      *(short *)(unaff_r7 + 0x24) = *(short *)(unaff_r7 + 0x20) + 2;
      sVar4 = *(short *)(unaff_r7 + 0x1e) + (short)((unaff_r5 - *(int *)(unaff_r7 + 0x14)) / 2);
      *(short *)(unaff_r7 + 0x26) = sVar4;
      sVar4 = sVar4 + (short)*(int *)(unaff_r7 + 0x14) + -1;
    }
    else {
      sVar4 = *(short *)(unaff_r7 + 0x1e) + (short)((unaff_r5 - sVar2) / 2);
      sVar3 = *(short *)(unaff_r7 + 0x1c) + (short)((*(int *)(unaff_r7 + 0x10) - (int)sVar1) / 2);
      *(short *)(unaff_r7 + 0x24) = sVar3;
      *(short *)(unaff_r7 + 0x26) = sVar4;
      sVar4 = sVar4 + sVar2;
      *(short *)(unaff_r7 + 0x28) = sVar3 + sVar1;
    }
    *(short *)(unaff_r7 + 0x2a) = sVar4;
    func_0x0c1c6378();
  }
  return;
}


