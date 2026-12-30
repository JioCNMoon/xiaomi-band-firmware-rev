// FUN_0c94aa38 @ 0xc94aa38  (thumb)

int FUN_0c94aa38(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  undefined4 uVar6;
  int unaff_r7;
  
  uVar6 = *(undefined4 *)(unaff_r4 + 0x270);
  uVar1 = FUN_0c96fbec(0x2cb3f80c);
  func_0x0ca010a8(uVar6,uVar1);
  uVar1 = *(undefined4 *)(unaff_r4 + 0x270);
  iVar2 = func_0x0ca006f0(uVar1);
  iVar3 = func_0x0ca00668(uVar1);
  iVar4 = func_0x0ca00f40(uVar1);
  iVar5 = *(int *)(unaff_r4 + 0x264);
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
  if (iVar5 == *(int *)(unaff_r4 + 0x268)) {
    func_0x0ca010a8(uVar1,iVar5,0);
  }
  else {
    *(int *)(unaff_r4 + 0x268) = iVar5;
    func_0x0ca010a8(uVar1,iVar5,0);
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
  iVar5 = FUN_0c8c91e4();
  if (iVar5 != 0) {
    return iVar5;
  }
  FUN_0c8d0ffc();
  FUN_0c8d0f40();
  FUN_0c96fbec(0x2cca79d8);
  uVar1 = FUN_0c8d0350();
  *(undefined4 *)(unaff_r4 + 0x26c) = uVar1;
  FUN_0c8d0460();
  FUN_0c8d04b8();
  return 0;
}


