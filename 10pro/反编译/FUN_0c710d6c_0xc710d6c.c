// FUN_0c710d6c @ 0xc710d6c  (thumb)

void FUN_0c710d6c(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0c714708(0x2cc20a2c);
  if (2 < uVar1) {
    FUN_0c6427d0(0x2cc20a38,param_2,*(undefined2 *)(*(int *)(param_1 + 0xcc) + 0xe));
  }
  FUN_0c642828(*(undefined4 *)(param_1 + 0x14));
  *(char *)(param_1 + 0x18) = (char)param_2;
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0c144f08();
    return;
  }
  FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
  return;
}


