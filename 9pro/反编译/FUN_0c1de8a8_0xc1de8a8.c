//  @ 0xc1de8a8  (thumb)

void FUN_0c1de8a8(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  short sVar2;
  int unaff_r4;
  short sVar3;
  short unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  
  *(undefined4 *)(unaff_r7 + 4) = param_4;
  *(undefined2 *)(unaff_r7 + 0x1e) = param_3;
  func_0x0c1c3df4(unaff_r7 + 0x4c);
  func_0x0c1bab84();
  *(short *)(unaff_r7 + 0x50) = (short)(*(int *)(unaff_r7 + 4) / 2);
  *(short *)(unaff_r7 + 0x52) = (short)(unaff_r6 / 2);
  uVar1 = func_0x0c1bae4e();
  *(undefined2 *)(unaff_r7 + 0x4c) = uVar1;
  func_0x0c1c6378();
  func_0x0c1c3e1c(unaff_r7 + 0x4c);
  func_0x0c1baae4();
  FUN_0c1d9f40(unaff_r7 + 0x14);
  sVar3 = unaff_r5 + *(short *)(unaff_r4 + 0x16);
  *(short *)(unaff_r7 + 0x1a) = sVar3;
  *(short *)(unaff_r7 + 0x1e) = sVar3 + *(short *)(unaff_r7 + 0x16);
  if (*(int *)(unaff_r4 + 0x2c) == 0) {
    sVar3 = *(short *)(unaff_r4 + 0x14) +
            (short)(((int)(short)((*(short *)(unaff_r4 + 0x18) + 1) - *(short *)(unaff_r4 + 0x14)) -
                    (int)*(short *)(unaff_r7 + 0x14)) / 2);
    sVar2 = *(short *)(unaff_r7 + 0x14) + sVar3;
  }
  else if (unaff_r9 == 0) {
    sVar3 = (short)*(undefined4 *)(unaff_r7 + 0xc) + *(short *)(unaff_r4 + 0x14);
    sVar2 = *(short *)(unaff_r7 + 0x14) + sVar3;
  }
  else {
    sVar2 = *(short *)(unaff_r4 + 0x18) - (short)*(undefined4 *)(unaff_r7 + 8);
    sVar3 = sVar2 - *(short *)(unaff_r7 + 0x14);
  }
  *(short *)(unaff_r7 + 0x1c) = sVar2;
  *(short *)(unaff_r7 + 0x18) = sVar3;
  func_0x0c1c5d14();
  if (*(int *)(unaff_r4 + 0x28) == 0) {
    func_0x0c1d99dc();
  }
  return;
}


