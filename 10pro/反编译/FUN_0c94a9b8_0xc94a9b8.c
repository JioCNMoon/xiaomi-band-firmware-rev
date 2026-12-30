// FUN_0c94a9b8 @ 0xc94a9b8  (thumb)

int FUN_0c94a9b8(undefined4 param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint unaff_r4;
  uint *unaff_r6;
  undefined4 uVar6;
  undefined1 *unaff_r7;
  undefined1 auStack_28 [16];
  
  bVar1 = (unaff_r4 >> 0x11 & 1) != 0;
  if (bVar1 && unaff_r4 >> 0x12 != 0) {
    if (bVar1) {
      unaff_r4 = *unaff_r6;
      if (*(int *)(unaff_r4 + 0x14) != 0) {
        return 3;
      }
      FUN_0c8cb8d4(unaff_r4,0,0,unaff_r6[2]);
      func_0x0ca000c0(*(undefined4 *)(unaff_r4 + 0x14),0x104000);
      func_0x0ca002d0(*(undefined4 *)(unaff_r4 + 0x14),&UNK_0ca06495,0x2c,unaff_r4);
      auStack_28[0] = 0;
      uVar2 = func_0x0ca00598(*(undefined4 *)(unaff_r4 + 0x14),auStack_28);
      *(undefined4 *)(unaff_r4 + 0x270) = uVar2;
      func_0x0ca000e8(uVar2,9,0,0);
      func_0x0ca000c0(*(undefined4 *)(unaff_r4 + 0x270),0x4000);
      *(undefined4 *)(unaff_r4 + 0x264) = 1;
      *(undefined4 *)(unaff_r4 + 0x25c) = 0;
      *(undefined4 *)(unaff_r4 + 0x260) = 100;
      uVar6 = *(undefined4 *)(unaff_r4 + 0x270);
      uVar2 = FUN_0c96fbec(0x2cb3f80c);
      func_0x0ca010a8(uVar6,uVar2,0);
      unaff_r6 = *(uint **)(unaff_r4 + 0x270);
      iVar3 = func_0x0ca006f0(unaff_r6);
      iVar4 = func_0x0ca00668(unaff_r6);
      iVar5 = func_0x0ca00f40(unaff_r6);
      param_2 = *(int *)(unaff_r4 + 0x264);
      if (iVar3 < 0) {
        iVar3 = (iVar3 - param_2) + 1;
      }
      else {
        iVar3 = iVar3 + param_2 + -1;
      }
      param_2 = param_2 * (iVar3 / param_2);
      if (iVar5 <= param_2) {
        param_2 = iVar5;
      }
      unaff_r7 = auStack_28;
      if (param_2 < iVar4) {
        param_2 = iVar4;
        unaff_r7 = auStack_28;
      }
    }
    if (param_2 == *(int *)(unaff_r4 + 0x268)) {
      func_0x0ca010a8(unaff_r6,param_2,0);
      goto LAB_0c94aaa8;
    }
    *(int *)(unaff_r4 + 0x268) = param_2;
    func_0x0ca010a8(unaff_r6,param_2,0);
  }
  FUN_0c946524(unaff_r4,0);
LAB_0c94aaa8:
  func_0x0ca00f90(*(undefined4 *)(unaff_r4 + 0x270),0xff,0);
  unaff_r7[6] = 0x33;
  *(undefined2 *)(unaff_r7 + 4) = 0x3333;
  func_0x0ca000a0(*(undefined4 *)(unaff_r4 + 0x270),*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0ca00e18(*(undefined4 *)(unaff_r4 + 0x270),0x7fff,0);
  func_0x0ca00f90(*(undefined4 *)(unaff_r4 + 0x270),0xff,0x30000);
  unaff_r7[10] = 0xd;
  *(undefined2 *)(unaff_r7 + 8) = 0x84ff;
  func_0x0ca000a0(*(undefined4 *)(unaff_r4 + 0x270),*(undefined4 *)(unaff_r7 + 8),0x30000);
  func_0x0ca00e18(*(undefined4 *)(unaff_r4 + 0x270),0x7fff,0x30000);
  func_0x0ca00f90(*(undefined4 *)(unaff_r4 + 0x270),0xff,0x20000);
  unaff_r7[0xe] = 0xd;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x84ff;
  func_0x0ca000a0(*(undefined4 *)(unaff_r4 + 0x270),*(undefined4 *)(unaff_r7 + 0xc),0x20000);
  func_0x0ca00e18(*(undefined4 *)(unaff_r4 + 0x270),0x7fff,0x20000);
  iVar3 = FUN_0c8c91e4(unaff_r4);
  if (iVar3 != 0) {
    return iVar3;
  }
  FUN_0c8d0ffc(unaff_r4,0x2cca79d0);
  FUN_0c8d0f40(unaff_r4,0x2cca79d8);
  uVar2 = FUN_0c96fbec(0x2cca79d8);
  uVar2 = FUN_0c8d0350(unaff_r4,uVar2);
  *(undefined4 *)(unaff_r4 + 0x26c) = uVar2;
  FUN_0c8d0460(unaff_r4,0x2cca780c);
  FUN_0c8d04b8(unaff_r4,0x2cca780c);
  return 0;
}


