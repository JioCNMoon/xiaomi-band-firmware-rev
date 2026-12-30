// FUN_0c71f96c @ 0xc71f96c  (thumb)

void FUN_0c71f96c(int param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  FUN_0c642828(*(undefined4 *)(iVar1 + 0xf0));
  *(undefined1 *)(param_1 + 0x39) = param_2;
  if (*(int *)(iVar1 + 0xf0) != 0) {
    FUN_0c144f08();
    return;
  }
  FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
  return;
}


