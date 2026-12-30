// FUN_0c0ce9d8 @ 0xc0ce9d8  (thumb)

void FUN_0c0ce9d8(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x2a;
    (**(code **)*param_1)(param_1);
  }
  if (param_1[6] == 0) {
    iVar1 = (**(code **)param_1[1])(param_1,0,0x1c);
    param_1[6] = iVar1;
  }
  else if (*(undefined **)(param_1[6] + 8) != &UNK_0c14d22b) {
    *(undefined4 *)(*param_1 + 0x14) = 0x17;
    (**(code **)*param_1)(param_1);
  }
  piVar2 = (int *)param_1[6];
  *piVar2 = param_2;
  piVar2[1] = param_3;
  piVar2[3] = (int)&UNK_0c14d231;
  piVar2[2] = (int)&UNK_0c14d22b;
  piVar2[4] = (int)&UNK_0c14d25d;
  piVar2[5] = (int)&UNK_0c14d8b9;
  piVar2[6] = (int)&UNK_0c14d285;
  return;
}


