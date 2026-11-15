//  @ 0xc23c7a2  (thumb)

void FUN_0c23c7a2(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar4;
  int unaff_r8;
  undefined4 unaff_r9;
  
  for (; unaff_r5 < param_4; unaff_r5 = unaff_r5 + 1) {
    iVar2 = func_0x0c237528(unaff_r5);
    iVar3 = unaff_r8 * unaff_r5;
    *(undefined1 *)(*(int *)(unaff_r4 + 0x18) + iVar3 + 8) = *(undefined1 *)(iVar2 + 8);
    *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + iVar3 + 0x10) = 1;
    *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + iVar3) = unaff_r6;
    *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + iVar3 + 4) = unaff_r6;
    *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + iVar3 + 0x18) = unaff_r9;
    param_3 = *(int *)(unaff_r4 + 0x14);
    param_4 = param_3 + -1;
  }
  if (param_3 < 0xb) {
    *(undefined4 *)(param_3 * 0x1c + *(int *)(unaff_r4 + 0x18) + -0xc) = 10;
    *(undefined1 *)(*(int *)(unaff_r4 + 0x14) * 0x1c + *(int *)(unaff_r4 + 0x18) + -0x14) = 0;
    *(undefined4 *)(*(int *)(unaff_r4 + 0x14) * 0x1c + *(int *)(unaff_r4 + 0x18) + -0x1c) =
         0x2c6ba5dc;
    *(undefined4 *)(*(int *)(unaff_r4 + 0x14) * 0x1c + *(int *)(unaff_r4 + 0x18) + -0x18) = 0;
    *(undefined **)(*(int *)(unaff_r4 + 0x14) * 0x1c + *(int *)(unaff_r4 + 0x18) + -4) =
         &UNK_0c2bcb29;
  }
  else if (param_3 == 0xb) {
    func_0x0c06b0e8(6,0x2c6a72d2,0x2c6a5183,0x2c6a8281);
    *(undefined4 *)(*(int *)(unaff_r4 + 0x14) * 0x1c + *(int *)(unaff_r4 + 0x18) + -0xc) = 10;
    *(undefined1 *)(*(int *)(unaff_r4 + 0x14) * 0x1c + *(int *)(unaff_r4 + 0x18) + -0x14) = 0;
    *(undefined4 *)(*(int *)(unaff_r4 + 0x14) * 0x1c + *(int *)(unaff_r4 + 0x18) + -0x1c) =
         0x2c6ba5dc;
    *(undefined4 *)(*(int *)(unaff_r4 + 0x14) * 0x1c + *(int *)(unaff_r4 + 0x18) + -0x18) =
         0x2c6ba5dc;
    *(undefined4 *)(*(int *)(unaff_r4 + 0x14) * 0x1c + *(int *)(unaff_r4 + 0x18) + -4) = 0;
  }
  if (*(int *)(unaff_r4 + 0xc) == 0) {
    func_0x0c06b0e8(6,0x2c6a72e9,0x2c6a5183,0x2c6a8356);
    uVar4 = *(undefined4 *)(unaff_r4 + 4);
    func_0x0c06b0e8(6,0x2c6a7304,0x2c6a5183,0x2c6a8a02);
    func_0x0c23674c();
    func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 8),1);
    uVar4 = func_0x0c3bdbdc(uVar4);
    *(undefined4 *)(unaff_r4 + 0xc) = uVar4;
    uVar1 = func_0x0c3c8734(0x28);
    func_0x0c4340b0(uVar4,uVar1,0,0);
    func_0x0c1bea14(*(undefined4 *)(unaff_r4 + 0xc),0xc);
    func_0x0c3be6bc(*(undefined4 *)(unaff_r4 + 0xc),1);
    func_0x0c43401c(*(undefined4 *)(unaff_r4 + 0xc),0x14);
    func_0x0c434f40(*(undefined4 *)(unaff_r4 + 0xc),8);
    func_0x0c1c2eea(*(undefined4 *)(unaff_r4 + 0xc),0x38,0);
    func_0x0c1c2efa(*(undefined4 *)(unaff_r4 + 0xc),0,0);
    *(byte *)(*(int *)(unaff_r4 + 0xc) + 0x93) = *(byte *)(*(int *)(unaff_r4 + 0xc) + 0x93) | 0x10;
    iRam200a4354 = unaff_r4;
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0xc),2,0,0);
    func_0x0c3bdbf8(*(undefined4 *)(unaff_r4 + 0xc),0x200a4354);
    *(undefined2 *)(*(int *)(unaff_r4 + 0xc) + 0xb2) = 4;
  }
  else {
    func_0x0c06b0e8(6,0x2c6a731d,0x2c6a5183,0x2c6a8356);
  }
  func_0x0c3c1ff2(*(undefined4 *)(unaff_r4 + 0xc));
  return;
}


