// FUN_0c6894d6 @ 0xc6894d6  (thumb)

int FUN_0c6894d6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + -0x80) = param_4;
  *(undefined4 *)(param_1 + -0x78) = param_2;
  *(undefined4 *)(param_1 + -0x74) = param_3;
  uVar1 = FUN_0c68948c();
  *(undefined4 *)(param_1 + -0x70) = uVar1;
  uVar1 = FUN_0c689480();
  *(undefined4 *)(param_1 + -0x6c) = uVar1;
  *(undefined4 *)(param_1 + -0x58) = 0x43554e47;
  *(undefined4 *)(param_1 + -0x54) = 0x2b2b43;
  *(undefined **)(param_1 + -0x50) = &UNK_0c749499;
  return param_1 + -0x80;
}


