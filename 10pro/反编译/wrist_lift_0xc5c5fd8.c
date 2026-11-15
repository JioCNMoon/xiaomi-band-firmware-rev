// wrist_lift @ 0xc5c5fd8  (FUN_0c3a2658)

void wrist_lift(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x10))();
  if (*(code **)(*param_2 + 0x10) == (code *)&UNK_0c685955) {
    uVar2 = 0x2cbf159c;
  }
  else {
    uVar2 = (**(code **)(*param_2 + 0x10))(param_2,&UNK_0c685955,uVar1);
  }
  func_0x0c130d20(6,0x2cbf15ac,uVar1,uVar2);
  if (param_2 != *(int **)(param_1 + 0x28)) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0xc))();
    *(int **)(param_1 + 0x28) = param_2;
    if (*(code **)(*param_2 + 8) != (code *)&UNK_0c685a09) {
      (**(code **)(*param_2 + 8))(param_2);
      return;
    }
  }
  return;
}


