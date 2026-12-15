// onShow_2 @ 0xc64ca60  (thumb)

void onShow_2(int param_1)

{
  undefined4 uVar1;
  
  FUN_0c64c924(param_1 + 0x20,0);
  if (*(int *)(param_1 + 0x68) == 0) {
    uVar1 = func_0x0c596ed8(&UNK_0c64cbe1,60000,param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x68) = uVar1;
  }
  func_0x0c596148();
  (*(code *)0x1c065069)(*(undefined4 *)(param_1 + 0x68));
  return;
}


