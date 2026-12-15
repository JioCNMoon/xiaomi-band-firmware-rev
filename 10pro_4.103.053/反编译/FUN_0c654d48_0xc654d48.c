// FUN_0c654d48 @ 0xc654d48  (thumb)

void FUN_0c654d48(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (*(int *)(param_1 + 0x98) != 0) {
    func_0x0c596ec8();
    param_4 = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0c8d9e74(*(int *)(param_1 + 0x34),0xffffffff,param_3,param_4,uVar1);
  }
  *(undefined1 *)(param_1 + 0x9d) = 1;
  func_0x0c596508(param_1 + 0x78);
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0c8d961c();
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  return;
}


