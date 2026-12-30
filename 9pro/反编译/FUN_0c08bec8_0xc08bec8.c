// FUN_0c08bec8 @ 0xc08bec8  (thumb)

int * FUN_0c08bec8(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_0c08ace4(param_1 + 4,0x40);
  if (piVar1 != (int *)0x0) {
    FUN_0c08a8ca(piVar1,0x40);
    piVar2 = param_3;
    if (param_3 == (int *)0x0) {
      piVar2 = piVar1;
    }
    *piVar1 = param_1;
    piVar1[1] = param_2;
    piVar1[0xb] = (int)piVar2;
    if (piVar2 != piVar1) {
      piVar1[0xd] = param_3[0xc];
      param_3[0xc] = (int)piVar1;
      param_3[0xe] = param_3[0xe] + 1;
    }
    *(int **)(param_2 + 4) = piVar1;
  }
  return piVar1;
}


