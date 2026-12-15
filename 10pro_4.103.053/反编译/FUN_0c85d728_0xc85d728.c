// FUN_0c85d728 @ 0xc85d728  (thumb)

int FUN_0c85d728(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((((param_2 == (int *)0x0) || (param_3 == (int *)0x0)) || (*param_3 < 1)) || (param_3[1] == 0))
  {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf84c0,0x2cdf84b4);
LAB_0c85d804:
    iVar1 = -1;
  }
  else {
    if (param_2 != param_3) {
      (**(code **)(param_1 + 0x40))(param_2,0);
      iVar1 = *param_3;
      *param_2 = iVar1;
      iVar1 = ps_record_2(iVar1,0x18);
      param_2[1] = iVar1;
      if (iVar1 == 0) {
        *param_2 = 0;
        FUN_0ca4ef40(3,0,0x2ccbef34,0x2ccbe684,0x2cdf84c0,0x2cdf84b4);
        goto LAB_0c85d804;
      }
      if (*param_3 < 1) {
        iVar1 = -1;
LAB_0c85d7ce:
        (**(code **)(param_1 + 0x40))(param_2,0);
        *param_2 = 0;
        param_2[1] = 0;
        return iVar1;
      }
      iVar1 = 0;
      do {
        iVar2 = *(int *)(param_3[1] + iVar1 * 0x18);
        if (iVar2 != 0) {
          iVar2 = FUN_0ca4e878();
        }
        iVar3 = iVar1 + 1;
        *(int *)(param_2[1] + iVar1 * 0x18) = iVar2;
        iVar1 = (**(code **)(param_1 + 0x48))
                          (param_2[1] + iVar1 * 0x18 + 8,param_3[1] + iVar1 * 0x18 + 8);
        if (iVar1 != 0) {
          FUN_0ca4ef40(3,0,0x2ccbef7c,0x2ccbe684,0x2cdf84c0,0x2cdf84b4);
          goto LAB_0c85d7ce;
        }
        iVar1 = iVar3;
      } while (iVar3 < *param_3);
    }
    iVar1 = 0;
  }
  return iVar1;
}


