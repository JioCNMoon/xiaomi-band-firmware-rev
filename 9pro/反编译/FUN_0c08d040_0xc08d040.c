// FUN_0c08d040 @ 0xc08d040  (thumb)

int FUN_0c08d040(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1a8) == 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))();
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x1a8) = param_2;
    }
    else {
      uVar2 = 0x2c6233ae;
      if (iVar1 != -0xe) {
        uVar2 = 0x2c6233e0;
      }
      FUN_0c477534(*(undefined4 *)(param_1 + 4),uVar2,param_3,0x2c6233e0,param_4);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


