// FUN_0c37fcd0 @ 0xc37fcd0  (FUN_0c3a2658)

void FUN_0c37fcd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x18))();
  if (iVar1 != 0) {
    FUN_0c360e4c(param_1,0x2cd1138c,0,0,param_4);
    FUN_0c360e4c(param_1,0x2cd11394,0);
    FUN_0c360e4c(param_1,0x2cd11394,0,1);
    if ((*(char *)(*(int *)(*(int *)(param_1 + 0x20) + 0x118) + 8) != '\0') && (sRam2010a790 != 6))
    {
      if ((sRam2010a790 == 0xd0) && (*(char *)(param_1 + 0x5a) != '\0')) {
        FUN_0c360e4c(param_1,0x2cd464cc,0,2,param_4);
        *(undefined1 *)(param_1 + 0x5a) = 0;
      }
      else {
        FUN_0c360e4c(param_1,0x2cd464cc,0,0,param_4);
      }
      FUN_0c360e4c(param_1,0x2cd113ac,0);
      return;
    }
  }
  return;
}


