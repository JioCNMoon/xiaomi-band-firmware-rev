// FUN_0c98ee90 @ 0xc98ee90  (thumb)

void FUN_0c98ee90(int param_1,undefined2 param_2,int param_3)

{
  undefined4 in_r12;
  
  *(undefined4 *)(param_1 + 0x70) = in_r12;
  *(undefined2 *)(param_1 + 0x3c) = param_2;
  if (param_3 != 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x59) = 1;
  func_0x0ca009d8(&UNK_0ca4ffe5,param_1);
  return;
}


