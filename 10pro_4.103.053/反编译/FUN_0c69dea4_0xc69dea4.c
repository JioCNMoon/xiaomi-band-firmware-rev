// FUN_0c69dea4 @ 0xc69dea4  (thumb)

void FUN_0c69dea4(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    uVar1 = FUN_0ca41974(0x2cc6570c);
    func_0x0c595c20(uVar2,uVar1);
    func_0x0c597290(*(undefined4 *)(param_1 + 0x24),2,0,0x133);
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar1 = FUN_0ca41974(0x2cc65718);
    FUN_0c5f6660(uVar2,0,0x2cbe8de4,uVar1);
    FUN_0c5f6660(*(undefined4 *)(param_1 + 0x18),1,0x2cbe8de4,0x2ccef414);
    FUN_0c5f6660(*(undefined4 *)(param_1 + 0x20),0,0x2cbe8de4,0x2ccef414);
    FUN_0c5f6660(*(undefined4 *)(param_1 + 0x20),1,0x2cbe8de4,0x2ccef414);
    func_0x0c5964b8(*(undefined4 *)(param_1 + 0x24),1);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar1 = FUN_0ca41974(0x2cc65704);
    FUN_0c5f6660(uVar2,0,0x2cbe8de4,uVar1);
    FUN_0c5f6660(*(undefined4 *)(param_1 + 0x18),1,0x2cbe8de4,0x2ccef414);
    FUN_0c5f6660(*(undefined4 *)(param_1 + 0x20),0,0x2cbe8de4,0x2ccef414);
    FUN_0c5f6660(*(undefined4 *)(param_1 + 0x20),1,0x2cbe8de4,0x2ccef414);
  }
  func_0x0c5964b8(*(undefined4 *)(param_1 + 0x18),1);
  func_0x0c5964b8(*(undefined4 *)(param_1 + 0x20),1);
  func_0x0c597290(*(undefined4 *)(param_1 + 0x18),2,0,0x167);
  func_0x0c596ac8(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x18),0x14,0xc,0);
  return;
}


