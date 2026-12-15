// FUN_0c6e6f10 @ 0xc6e6f10  (thumb)

void FUN_0c6e6f10(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x3e40) = 0;
    *(undefined1 *)(iVar1 + 16000) = 0;
    if (*(int *)(iVar1 + 4) != 0) {
      (**(code **)(*(int *)(iVar1 + 4) + 0x1c))();
    }
    FUN_0ca4ef40(6,0,0x2cc7402c,0x2cc6f468,0x2cdd3e00);
    return;
  }
  return;
}


