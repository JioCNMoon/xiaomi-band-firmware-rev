// FUN_0c61a888 @ 0xc61a888  (thumb)

void FUN_0c61a888(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c618a38();
  *(int *)(param_1 + 0x18) = iVar1;
  *(undefined4 *)(param_1 + 0x13c) = 0x100;
  if ((iVar1 == 0) || (*(code **)(iVar1 + 0xa0) == (code *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc4bdd0,0x2cc4a27c,0x2cdc6d44);
    *(undefined1 *)(param_1 + 0x140) = 0;
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0xa0))(iVar1,param_1 + 0x3c,param_1 + 0x13c);
    *(bool *)(param_1 + 0x140) = iVar1 == 0;
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc4bda4,0x2cc4a27c,0x2cdc6d44,iVar1);
    }
  }
  func_0x0c597080(param_1 + 0x1c,param_1 + 0x3c);
  *(undefined **)(param_1 + 0xc) = &UNK_0c61a95d;
  *(undefined **)(param_1 + 0x10) = &UNK_0c61a939;
  *(undefined **)(param_1 + 0x14) = &UNK_0c61a929;
  return;
}


