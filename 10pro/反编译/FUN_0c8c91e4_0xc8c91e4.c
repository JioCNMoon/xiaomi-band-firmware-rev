// FUN_0c8c91e4 @ 0xc8c91e4  (thumb)

undefined4 FUN_0c8c91e4(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  if (param_1[5] != 0) {
    pcVar2 = *(code **)(*param_1 + 0x134);
    if (pcVar2 == (code *)&UNK_0c988851) {
      pcVar2 = *(code **)(*param_1 + 0x128);
      if (pcVar2 == (code *)&UNK_0c9862c1) {
        func_0x0ca002d0(param_1[5],&UNK_0c9869ad,0,param_1);
      }
      else {
        (*pcVar2)();
      }
      (**(code **)(*param_1 + 0x15c))(param_1);
      if (*(code **)(*param_1 + 0x130) != (code *)&UNK_0c98455d) {
        (**(code **)(*param_1 + 0x130))(param_1);
      }
      FUN_0c8f84a4(param_1 + 0x8a);
      FUN_0c875248(param_1 + 0x37,param_1,param_1[1]);
    }
    else {
      (*pcVar2)();
    }
    piVar1 = (int *)param_1[0xd];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,param_1);
    }
    return 0;
  }
  return 0;
}


