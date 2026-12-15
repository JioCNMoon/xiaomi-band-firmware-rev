// FUN_0c71269c @ 0xc71269c  (thumb)

void FUN_0c71269c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  
  uVar1 = FUN_0c5f7db8(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  FUN_0c5f7dd4();
  func_0x0c597290(*(undefined4 *)(param_1 + 0x24),2,0,0xb5);
  uVar1 = func_0x0c597170(*(undefined4 *)(param_1 + 0x10));
  if (*(char *)(param_1 + 0x2d) == '\0') {
    uVar2 = FUN_0ca41974(0x2cc7b820);
    func_0x0c595c20(uVar1,uVar2);
  }
  else {
    uVar2 = FUN_0ca41974(0x2cc7b810);
    func_0x0c595c20(uVar1,uVar2);
  }
  func_0x0c5964c0(uVar1,0x144);
  func_0x0c596ca0(uVar1,0);
  uVar2 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar1,uVar2,0);
  func_0x0c596ac8(uVar1,*(undefined4 *)(param_1 + 0x24),0xe,0,0x10);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
  func_0x0c5966a0(uVar1,uStack_1c,0);
  (*(code *)0x2c5c51)(uVar1,2,0);
  return;
}


