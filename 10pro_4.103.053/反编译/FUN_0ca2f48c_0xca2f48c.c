// FUN_0ca2f48c @ 0xca2f48c  (thumb)

void FUN_0ca2f48c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xdc) == 0) {
    FUN_0ca2d04c(0x2ccfa768,0x59,param_3,0,param_4);
  }
  *(undefined4 *)(param_1 + 0xf8) = 0;
  if (*(int *)(param_1 + 0x58) != 2) {
    return;
  }
  *(undefined4 *)(param_1 + 0xf8) = 1;
  uVar1 = FUN_0ca2d01c(*(undefined4 *)(param_1 + 0xdc));
  *(undefined4 *)(param_1 + 0xd0) = uVar1;
  return;
}


