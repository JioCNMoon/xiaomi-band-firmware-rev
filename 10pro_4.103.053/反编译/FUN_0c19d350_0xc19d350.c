// FUN_0c19d350 @ 0xc19d350  (thumb)

undefined4 FUN_0c19d350(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x9c);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x9c) = param_2;
  return uVar1;
}


