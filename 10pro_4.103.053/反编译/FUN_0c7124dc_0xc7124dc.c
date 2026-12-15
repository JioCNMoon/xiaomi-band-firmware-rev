// FUN_0c7124dc @ 0xc7124dc  (thumb)

void FUN_0c7124dc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar1 = FUN_0ca41974(0x2cc7b7c0);
    uVar1 = FUN_0c89e6e4(uVar2,uVar1,0,0,0);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    func_0x0c597290(uVar1,2,0,0);
    func_0x0c5964b8(*(undefined4 *)(param_1 + 0x20),0x10);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    func_0x0c597748();
  }
  uVar1 = FUN_0c89e6c8(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  func_0x0c597290(uVar1,2,0,0x38);
  func_0x0c596248(*(undefined4 *)(param_1 + 0xc),0x148,0x1a8);
  uVar1 = func_0x0c5965a8(*(undefined4 *)(param_1 + 0xc));
  func_0x0c596248(uVar1,0x70);
  if (*(char *)(param_1 + 0x2d) == '\0') {
    func_0x0c5963e8(uVar1,0x2cc7b760);
  }
  else {
    func_0x0c5963e8(uVar1,0x2cc7b73c);
  }
  func_0x0c597290(uVar1,2,0,0x4a);
  uVar2 = func_0x0c597170(*(undefined4 *)(param_1 + 0xc));
  func_0x0c5964c0(uVar2,0x144);
  if (*(char *)(param_1 + 0x2d) == '\0') {
    uVar3 = FUN_0ca41974(0x2cc7b7e0);
    func_0x0c595c20(uVar2,uVar3);
  }
  else {
    uVar3 = FUN_0ca41974(0x2cc7b7d0);
    func_0x0c595c20(uVar2,uVar3);
  }
  uVar3 = FUN_0c909348(0x20119f8c);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c596ac8(uVar2,uVar1,0xe,0,0x18);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c596ca0(uVar2,0);
  uVar1 = FUN_0c8753e0(*(undefined4 *)(param_1 + 0xc));
  func_0x0c596248(uVar1,0x148,0x58);
  if (*(char *)(param_1 + 0x2d) == '\0') {
    uVar2 = FUN_0ca41974(0x2cc7b800);
    FUN_0c8755f8(uVar1,uVar2);
  }
  else {
    uVar2 = FUN_0ca41974(0x2cc7b7ec);
    FUN_0c8755f8(uVar1,uVar2);
  }
  func_0x0c597290(uVar1,5,0,0xfffffffc);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x1f0000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x1f1f);
  FUN_0c87552c(uVar1,uStack_20);
  func_0x0c597238(uVar1,100,0);
  FUN_0c875540(uVar1,0xffffff);
  uVar2 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar1,uVar2,0);
  (*(code *)0x2c6c0d)(uVar1,&UNK_0c712805,7,0);
  return;
}


