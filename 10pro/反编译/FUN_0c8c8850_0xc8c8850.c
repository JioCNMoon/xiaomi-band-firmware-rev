// FUN_0c8c8850 @ 0xc8c8850  (thumb)

void FUN_0c8c8850(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(code **)(iVar1 + 0x128) == (code *)&UNK_0c9862c1) {
    if (param_1[5] != 0) {
      func_0x0ca002d0(param_1[5],&UNK_0c9869ad,0,param_1,param_4);
      iVar1 = *param_1;
    }
  }
  else {
    (**(code **)(iVar1 + 0x128))();
    iVar1 = *param_1;
  }
  (**(code **)(iVar1 + 0x15c))(param_1);
  if (*(code **)(*param_1 + 0x130) != (code *)&UNK_0c98455d) {
    (**(code **)(*param_1 + 0x130))(param_1);
  }
  FUN_0c8f84a4(param_1 + 0x8a);
  FUN_0c875248(param_1 + 0x37,param_1,param_1[1]);
  return;
}


