//  @ 0xc1de738  (thumb)

void FUN_0c1de738(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  int unaff_r4;
  short unaff_r5;
  uint uVar7;
  int unaff_r7;
  int unaff_r9;
  
  iVar2 = func_0x0c1c1780();
  if (iVar2 == 2) {
    FUN_0c1d9f40(unaff_r7 + 0x4c);
    uVar6 = (uint)*(short *)(unaff_r7 + 0x4c);
    uVar7 = (int)*(short *)(unaff_r7 + 0x4e);
  }
  else {
    iVar3 = func_0x0c1c4020();
    if (iVar3 == 1) {
      uVar6 = (uint)(*(int *)(unaff_r7 + 0x4c) << 0xb) >> 0x15;
      uVar7 = ((uint)*(ushort *)(unaff_r7 + 0x4e) << 0x10) >> 0x15;
    }
    else {
      uVar6 = 0xffffffff;
      uVar7 = uVar6;
    }
  }
  if (unaff_r9 == 0) {
    sVar5 = *(short *)(unaff_r4 + 0x18) - (short)*(undefined4 *)(unaff_r7 + 8);
    sVar4 = sVar5 - (short)uVar6;
    sVar5 = sVar5 + -1;
  }
  else {
    sVar4 = *(short *)(unaff_r4 + 0x14) + (short)*(undefined4 *)(unaff_r7 + 0xc);
    sVar5 = sVar4 + -1 + (short)uVar6;
  }
  *(short *)(unaff_r7 + 0x18) = sVar4;
  *(short *)(unaff_r7 + 0x1c) = sVar5;
  sVar4 = *(short *)(unaff_r4 + 0x16);
  if (iVar2 == 2) {
    *(short *)(unaff_r7 + 0x1a) = sVar4 + unaff_r5;
    *(short *)(unaff_r7 + 0x1e) = sVar4 + unaff_r5 + -1 + (short)uVar7;
    func_0x0c1c5d14();
  }
  else {
    sVar4 = sVar4 + (short)((int)((int)(short)((*(short *)(unaff_r4 + 0x1a) + 1) - sVar4) - uVar7) /
                           2);
    *(short *)(unaff_r7 + 0x1a) = sVar4;
    *(uint *)(unaff_r7 + 4) = uVar6;
    *(short *)(unaff_r7 + 0x1e) = sVar4 + (short)uVar7 + -1;
    func_0x0c1c3df4(unaff_r7 + 0x4c);
    func_0x0c1bab84();
    *(short *)(unaff_r7 + 0x50) = (short)(*(int *)(unaff_r7 + 4) / 2);
    *(short *)(unaff_r7 + 0x52) = (short)((int)uVar7 / 2);
    uVar1 = func_0x0c1bae4e();
    *(undefined2 *)(unaff_r7 + 0x4c) = uVar1;
    func_0x0c1c6378();
  }
  func_0x0c1c3e1c(unaff_r7 + 0x4c);
  func_0x0c1baae4();
  FUN_0c1d9f40(unaff_r7 + 0x14);
  sVar4 = unaff_r5 + *(short *)(unaff_r4 + 0x16);
  *(short *)(unaff_r7 + 0x1a) = sVar4;
  *(short *)(unaff_r7 + 0x1e) = sVar4 + *(short *)(unaff_r7 + 0x16);
  if (*(int *)(unaff_r4 + 0x2c) == 0) {
    sVar4 = *(short *)(unaff_r4 + 0x14) +
            (short)(((int)(short)((*(short *)(unaff_r4 + 0x18) + 1) - *(short *)(unaff_r4 + 0x14)) -
                    (int)*(short *)(unaff_r7 + 0x14)) / 2);
    sVar5 = *(short *)(unaff_r7 + 0x14) + sVar4;
  }
  else if (unaff_r9 == 0) {
    sVar4 = (short)*(undefined4 *)(unaff_r7 + 0xc) + *(short *)(unaff_r4 + 0x14);
    sVar5 = *(short *)(unaff_r7 + 0x14) + sVar4;
  }
  else {
    sVar5 = *(short *)(unaff_r4 + 0x18) - (short)*(undefined4 *)(unaff_r7 + 8);
    sVar4 = sVar5 - *(short *)(unaff_r7 + 0x14);
  }
  *(short *)(unaff_r7 + 0x1c) = sVar5;
  *(short *)(unaff_r7 + 0x18) = sVar4;
  func_0x0c1c5d14();
  if (*(int *)(unaff_r4 + 0x28) == 0) {
    func_0x0c1d99dc();
  }
  return;
}


