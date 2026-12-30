// FUN_0c382fc4 @ 0xc382fc4  (thumb)

undefined4 FUN_0c382fc4(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)param_1[0xf];
  piVar1 = piVar3;
  while( true ) {
    if (piVar1 == param_1 + 0xe) {
      for (; (param_1 + 0xe != piVar3 && (piVar3[2] != param_3)); piVar3 = (int *)piVar3[1]) {
      }
      piVar1 = (int *)FUN_0c4916d8(0xc);
      piVar1[2] = param_2;
      *(int **)(*piVar3 + 4) = piVar1;
      *piVar1 = *piVar3;
      *piVar3 = (int)piVar1;
      iVar2 = param_1[0x10];
      piVar1[1] = (int)piVar3;
      param_1[0x10] = iVar2 + 1;
      *(int **)(param_2 + 0x34) = param_1;
      (**(code **)(*param_1 + 0x130))(param_1,param_2,param_3);
      (**(code **)(*param_1 + 0x138))(param_1,param_2,param_3);
      return 0;
    }
    if (piVar1[2] == param_2) break;
    piVar1 = (int *)piVar1[1];
  }
  return 2;
}


