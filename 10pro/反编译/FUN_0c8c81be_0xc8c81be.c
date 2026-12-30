// FUN_0c8c81be @ 0xc8c81be  (thumb)

undefined4 FUN_0c8c81be(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  do {
    while (*(code **)(*param_2 + 0x30) == (code *)&UNK_0c9841d5) {
      param_2 = (int *)param_2[0xd];
      if (param_2 == (int *)0x0) {
        return 0;
      }
      if (param_2 == param_1) {
        return 1;
      }
    }
    iVar1 = (**(code **)(*param_2 + 0x30))(param_2);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(code **)(*param_2 + 0x30) == (code *)&UNK_0c9841d5) {
      param_2 = (int *)param_2[0xd];
      if (param_2 == param_1) {
        return 1;
      }
    }
    else {
      piVar2 = (int *)(**(code **)(*param_2 + 0x30))(param_2);
      if (param_1 == piVar2) {
        return 1;
      }
      if (*(code **)(*param_2 + 0x30) == (code *)&UNK_0c9841d5) {
        param_2 = (int *)param_2[0xd];
      }
      else {
        param_2 = (int *)(**(code **)(*param_2 + 0x30))(param_2);
      }
    }
  } while (param_2 != (int *)0x0);
  return 0;
}


