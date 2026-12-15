// FUN_0c7891dc @ 0xc7891dc  (thumb)

void FUN_0c7891dc(int param_1,undefined1 param_2)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_1 != 0) {
    FUN_0c785750(&uStack_20,param_2);
    *(undefined4 *)(param_1 + 0x9f4) = uStack_20;
    *(undefined4 *)(param_1 + 0x9f8) = uStack_1c;
    *(undefined4 *)(param_1 + 0x9fc) = uStack_18;
    (*(code *)0x1c0658c5)(param_1 + 0x974,(undefined4 *)(param_1 + 0x9f4));
    return;
  }
  return;
}


