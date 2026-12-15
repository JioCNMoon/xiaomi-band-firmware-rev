// FUN_0cb344f6 @ 0xcb344f6  (thumb)

void FUN_0cb344f6(int *param_1)

{
  int *piVar1;
  
  if (*param_1 != 0) {
    piVar1 = (int *)param_1[1];
    *(int **)(*param_1 + 4) = piVar1;
    *piVar1 = *param_1;
    *param_1 = 0;
    param_1[1] = 0;
  }
  (*(code *)param_1[5])(param_1[3]);
  return;
}


