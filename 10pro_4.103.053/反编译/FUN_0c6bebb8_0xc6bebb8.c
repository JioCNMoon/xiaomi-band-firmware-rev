// FUN_0c6bebb8 @ 0xc6bebb8  (thumb)

void FUN_0c6bebb8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x104) != 0) {
    return;
  }
  uVar1 = FUN_0c8a620c(0xe0000006,0x2cbd1080,param_3,0,param_4);
  *(undefined4 *)(param_1 + 0x104) = uVar1;
  return;
}


