// FUN_0c94a9d0 @ 0xc94a9d0  (thumb)

int FUN_0c94a9d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0c8cb8d4(param_1,0,0);
    func_0x0ca000c0(*(undefined4 *)(param_1 + 0x14),0x104000);
    func_0x0ca002d0(*(undefined4 *)(param_1 + 0x14),&UNK_0ca06495,0x2c,param_1);
    auStack_28[0] = 0;
    uVar1 = func_0x0ca00598(*(undefined4 *)(param_1 + 0x14),auStack_28);
    *(undefined4 *)(param_1 + 0x270) = uVar1;
    func_0x0ca000e8(uVar1,9,0,0);
    func_0x0ca000c0(*(undefined4 *)(param_1 + 0x270),0x4000);
    *(undefined4 *)(param_1 + 0x264) = 1;
    *(undefined4 *)(param_1 + 0x25c) = 0;
    *(undefined4 *)(param_1 + 0x260) = 100;
    uVar6 = *(undefined4 *)(param_1 + 0x270);
    uVar1 = FUN_0c96fbec(0x2cb3f80c);
    func_0x0ca010a8(uVar6,uVar1,0);
    uVar1 = *(undefined4 *)(param_1 + 0x270);
    iVar2 = func_0x0ca006f0(uVar1);
    iVar3 = func_0x0ca00668(uVar1);
    iVar4 = func_0x0ca00f40(uVar1);
    iVar5 = *(int *)(param_1 + 0x264);
    if (iVar2 < 0) {
      iVar2 = (iVar2 - iVar5) + 1;
    }
    else {
      iVar2 = iVar2 + iVar5 + -1;
    }
    iVar5 = iVar5 * (iVar2 / iVar5);
    if (iVar4 <= iVar5) {
      iVar5 = iVar4;
    }
    if (iVar5 < iVar3) {
      iVar5 = iVar3;
    }
    if (iVar5 == *(int *)(param_1 + 0x268)) {
      func_0x0ca010a8(uVar1,iVar5,0);
    }
    else {
      *(int *)(param_1 + 0x268) = iVar5;
      func_0x0ca010a8(uVar1,iVar5,0);
      FUN_0c946524(param_1,0);
    }
    func_0x0ca00f90(*(undefined4 *)(param_1 + 0x270),0xff,0);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x330000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x3333);
    func_0x0ca000a0(*(undefined4 *)(param_1 + 0x270),uStack_24,0);
    func_0x0ca00e18(*(undefined4 *)(param_1 + 0x270),0x7fff,0);
    func_0x0ca00f90(*(undefined4 *)(param_1 + 0x270),0xff,0x30000);
    uStack_20 = CONCAT13(uStack_20._3_1_,0xd0000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0x84ff);
    func_0x0ca000a0(*(undefined4 *)(param_1 + 0x270),uStack_20,0x30000);
    func_0x0ca00e18(*(undefined4 *)(param_1 + 0x270),0x7fff,0x30000);
    func_0x0ca00f90(*(undefined4 *)(param_1 + 0x270),0xff,0x20000);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0xd0000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x84ff);
    func_0x0ca000a0(*(undefined4 *)(param_1 + 0x270),uStack_1c,0x20000);
    func_0x0ca00e18(*(undefined4 *)(param_1 + 0x270),0x7fff,0x20000);
    iVar5 = FUN_0c8c91e4(param_1);
    if (iVar5 == 0) {
      FUN_0c8d0ffc(param_1,0x2cca79d0);
      FUN_0c8d0f40(param_1,0x2cca79d8);
      uVar1 = FUN_0c96fbec(0x2cca79d8);
      uVar1 = FUN_0c8d0350(param_1,uVar1);
      *(undefined4 *)(param_1 + 0x26c) = uVar1;
      FUN_0c8d0460(param_1,0x2cca780c);
      FUN_0c8d04b8(param_1,0x2cca780c);
      return 0;
    }
  }
  else {
    iVar5 = 3;
  }
  return iVar5;
}


