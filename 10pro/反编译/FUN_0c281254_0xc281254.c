// FUN_0c281254 @ 0xc281254  (thumb)

int FUN_0c281254(int param_1,uint param_2,uint param_3,uint param_4,int param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  
  if ((int)(param_2 | param_4 | param_3) < 0) {
    iVar2 = 6;
  }
  else if ((param_4 == 0) || (param_2 == 0)) {
    if (param_5 != 0) {
      (**(code **)(param_1 + 8))(param_1,param_5);
    }
    iVar2 = 0;
    param_5 = 0;
  }
  else if (0x7fffffff / (int)param_2 < (int)param_4) {
    iVar2 = 10;
  }
  else if (param_3 == 0) {
    param_5 = (**(code **)(param_1 + 4))(param_1,param_2 * param_4);
    iVar2 = (uint)(param_5 == 0) << 6;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0xc))
                      (param_1,param_2 * param_3,param_2 * param_4,param_5,param_4);
    if (iVar1 == 0) {
      iVar2 = 0x40;
    }
    else {
      iVar2 = 0;
      param_5 = iVar1;
    }
  }
  *param_6 = iVar2;
  return param_5;
}


