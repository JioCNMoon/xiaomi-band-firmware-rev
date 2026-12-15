// FUN_0c5f9230 @ 0xc5f9230  (thumb)

void FUN_0c5f9230(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    uVar1 = func_0x0c5965a8();
    *(undefined4 *)(param_1 + 0x90) = uVar1;
    func_0x0c5963e8(uVar1,param_2);
    if (param_3 != 0) {
      func_0x0c597000(*(undefined4 *)(param_1 + 0x90),param_4,0);
      (*(code *)0x2c5a45)(*(undefined4 *)(param_1 + 0x90),param_5,0);
      return;
    }
  }
  return;
}


