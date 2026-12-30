// FUN_0c44f778 @ 0xc44f778  (thumb)

int FUN_0c44f778(int param_1,uint param_2,uint param_3,uint param_4,int param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_5;
  if ((int)(param_4 | param_2 | param_3) < 0) {
    iVar1 = 6;
  }
  else if ((param_4 == 0) || (param_2 == 0)) {
    FUN_0c0b66ba(param_1,param_5);
    iVar1 = 0;
    iVar2 = 0;
  }
  else if (0x7fffffff / (int)param_2 < (int)param_4) {
    iVar1 = 10;
  }
  else if (param_3 == 0) {
    iVar2 = (**(code **)(param_1 + 4))(param_1,param_2 * param_4);
    iVar1 = (uint)(iVar2 == 0) << 6;
  }
  else {
    iVar2 = (**(code **)(param_1 + 0xc))
                      (param_1,param_3 * param_2,param_2 * param_4,param_5,param_4);
    if (iVar2 == 0) {
      iVar1 = 0x40;
      iVar2 = param_5;
    }
    else {
      iVar1 = 0;
    }
  }
  *param_6 = iVar1;
  return iVar2;
}


