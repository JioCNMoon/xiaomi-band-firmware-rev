// FUN_0c5f9e30 @ 0xc5f9e30  (thumb)

void FUN_0c5f9e30(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    if (*(int *)(param_1 + 100) != 0) {
      FUN_0c88ebc8();
      *(undefined4 *)(param_1 + 100) = 0;
    }
    uVar1 = FUN_0c88eb6c(param_2,*(undefined1 *)(param_1 + 0x68));
    *(undefined4 *)(param_1 + 100) = uVar1;
    (*(code *)0x1c0737f9)(param_1);
    return;
  }
  func_0x0c596c78(2,0x2cc4511c,0x6b,0x2cdc4688,0x2cc45168);
  return;
}


