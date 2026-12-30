// FUN_0c2a76d8 @ 0xc2a76d8  (thumb)

void FUN_0c2a76d8(int *param_1,int param_2,int param_3)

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
  else if ((undefined *)piVar1[2] != &UNK_0c367665) {
    *(undefined4 *)(*param_1 + 0x14) = 0x17;
    (**(code **)*param_1)(param_1);
    piVar1 = (int *)param_1[6];
  }
  piVar1[2] = (int)&UNK_0c367665;
  piVar1[3] = (int)&UNK_0c367671;
  piVar1[4] = (int)&UNK_0c36769d;
  piVar1[5] = (int)&UNK_0c36fde5;
  *piVar1 = param_2;
  piVar1[1] = param_3;
  piVar1[6] = (int)&UNK_0c3676cd;
  return;
}


