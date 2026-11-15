// get_cross_with_screen @ 0xc5c6490  (FUN_0c3a2658)

void get_cross_with_screen(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x10))();
  if (*(code **)(*param_2 + 0x10) == (code *)&UNK_0c685941) {
    uVar3 = 0x2cbf1590;
  }
  else {
    uVar3 = (**(code **)(*param_2 + 0x10))(param_2,&UNK_0c685941,uVar1);
  }
  func_0x0c130d20(6,0x2cbf15ac,uVar1,uVar3);
  if (param_2 != *(int **)(param_1 + 0x28)) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0xc))();
    *(int **)(param_1 + 0x28) = param_2;
    if (*(code **)(*param_2 + 8) != (code *)0xc685d85) {
      (**(code **)(*param_2 + 8))(param_2);
      return;
    }
    pcVar4 = *(code **)(iRam20121104 + 0x14);
    if (*(char *)(param_2[1] + 0x2e) == '\0') {
      (*pcVar4)(0);
    }
    else {
      uVar1 = (**(code **)(iRam20121104 + 0x6c))();
      (*pcVar4)(1,uVar1);
    }
    iVar2 = func_0x0c4c7ed0(0xc686351,5000,param_2[1]);
    param_2[3] = iVar2;
  }
  return;
}


