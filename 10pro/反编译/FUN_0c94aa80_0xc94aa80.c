// FUN_0c94aa80 @ 0xc94aa80  (thumb)

int FUN_0c94aa80(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  
  if (param_1 <= param_2) {
    param_2 = param_1;
  }
  if (param_2 < unaff_r8) {
    param_2 = unaff_r8;
  }
  if (param_2 == *(int *)(unaff_r4 + 0x268)) {
    func_0x0ca010a8();
  }
  else {
    *(int *)(unaff_r4 + 0x268) = param_2;
    func_0x0ca010a8();
    FUN_0c946524();
  }
  func_0x0ca00f90(*(undefined4 *)(unaff_r4 + 0x270),0xff,0);
  *(undefined1 *)(unaff_r7 + 6) = 0x33;
  *(undefined2 *)(unaff_r7 + 4) = 0x3333;
  func_0x0ca000a0(*(undefined4 *)(unaff_r4 + 0x270),*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0ca00e18(*(undefined4 *)(unaff_r4 + 0x270),0x7fff,0);
  func_0x0ca00f90(*(undefined4 *)(unaff_r4 + 0x270),0xff,0x30000);
  *(undefined1 *)(unaff_r7 + 10) = 0xd;
  *(undefined2 *)(unaff_r7 + 8) = 0x84ff;
  func_0x0ca000a0(*(undefined4 *)(unaff_r4 + 0x270),*(undefined4 *)(unaff_r7 + 8),0x30000);
  func_0x0ca00e18(*(undefined4 *)(unaff_r4 + 0x270),0x7fff,0x30000);
  func_0x0ca00f90(*(undefined4 *)(unaff_r4 + 0x270),0xff,0x20000);
  *(undefined1 *)(unaff_r7 + 0xe) = 0xd;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x84ff;
  func_0x0ca000a0(*(undefined4 *)(unaff_r4 + 0x270),*(undefined4 *)(unaff_r7 + 0xc),0x20000);
  func_0x0ca00e18(*(undefined4 *)(unaff_r4 + 0x270),0x7fff,0x20000);
  iVar1 = FUN_0c8c91e4();
  if (iVar1 == 0) {
    FUN_0c8d0ffc();
    FUN_0c8d0f40();
    FUN_0c96fbec(0x2cca79d8);
    uVar2 = FUN_0c8d0350();
    *(undefined4 *)(unaff_r4 + 0x26c) = uVar2;
    FUN_0c8d0460();
    FUN_0c8d04b8();
    return 0;
  }
  return iVar1;
}


