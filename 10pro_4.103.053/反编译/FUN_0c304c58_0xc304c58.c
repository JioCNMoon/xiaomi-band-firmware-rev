// FUN_0c304c58 @ 0xc304c58  (thumb)

void FUN_0c304c58(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x2a;
    (**(code **)*param_1)(param_1);
    piVar1 = (int *)param_1[6];
  }
  else {
    piVar1 = (int *)param_1[6];
  }
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(**(code **)param_1[1])(param_1,0,0x1c);
    param_1[6] = (int)piVar1;
  }
  else if (piVar1[2] != 0xc304be5) {
    *(undefined4 *)(*param_1 + 0x14) = 0x17;
    (**(code **)*param_1)(param_1);
    piVar1 = (int *)param_1[6];
  }
  piVar1[2] = 0xc304be5;
  piVar1[3] = 0xc304bf1;
  piVar1[4] = 0xc304c1d;
  piVar1[5] = (int)&UNK_0c30d369;
  *piVar1 = param_2;
  piVar1[1] = param_3;
  piVar1[6] = 0xc304c4d;
  return;
}


