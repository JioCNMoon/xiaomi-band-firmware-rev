// FUN_0c280dfc @ 0xc280dfc  (thumb)

int FUN_0c280dfc(int param_1,uint param_2,uint param_3,uint param_4,int param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((int)(param_3 | param_4 | param_2) < 0) {
    uVar2 = 6;
  }
  else if ((param_4 == 0) || (param_2 == 0)) {
    if (param_5 != 0) {
      (**(code **)(param_1 + 8))(param_1,param_5);
      *param_6 = 0;
      return 0;
    }
    uVar2 = 0;
  }
  else if (0x7fffffff / (int)param_2 < (int)param_4) {
    uVar2 = 10;
  }
  else {
    if (param_3 == 0) {
      param_5 = (**(code **)(param_1 + 4))(param_1,param_4 * param_2);
      if (param_5 != 0) {
        iVar3 = 0;
        iVar1 = param_5;
LAB_0c280e62:
        func_0x0c4c8980(iVar1 + iVar3,0,param_2 * (param_4 - param_3));
        *param_6 = 0;
        return iVar1;
      }
    }
    else {
      iVar3 = param_3 * param_2;
      iVar1 = (**(code **)(param_1 + 0xc))(param_1,iVar3,param_4 * param_2,param_5,param_4);
      if (iVar1 != 0) {
        if ((int)param_3 < (int)param_4) goto LAB_0c280e62;
        uVar2 = 0;
        param_5 = iVar1;
        goto LAB_0c280e34;
      }
    }
    uVar2 = 0x40;
  }
LAB_0c280e34:
  *param_6 = uVar2;
  return param_5;
}


