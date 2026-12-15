// FUN_0c2ddbd0 @ 0xc2ddbd0  (thumb)

undefined4 FUN_0c2ddbd0(int *param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_1[1];
  if ((code *)param_1[5] == (code *)0x0) {
    uVar2 = param_1[2];
    if ((uVar2 < uVar3) && (param_2 <= uVar3 - uVar2)) {
      iVar4 = param_2 + uVar2;
      iVar1 = *param_1 + uVar2;
      goto LAB_0c2ddc64;
    }
  }
  else {
    iVar4 = param_1[7];
    if (param_2 <= uVar3) {
      if ((int)param_2 < 1) {
        if (param_2 != 0) {
          *param_1 = 0;
          return 6;
        }
        *param_1 = 0;
        uVar3 = (*(code *)param_1[5])(param_1,param_1[2],0,0);
      }
      else {
        iVar1 = (**(code **)(iVar4 + 4))(iVar4);
        if (iVar1 == 0) {
          *param_1 = 0;
          return 0x40;
        }
        *param_1 = iVar1;
        uVar3 = (*(code *)param_1[5])(param_1,param_1[2],iVar1,param_2);
        if (uVar3 < param_2) {
          if (*param_1 != 0) {
            (**(code **)(iVar4 + 8))(iVar4);
          }
          param_1[8] = 0;
          param_1[9] = 0;
          param_1[2] = param_1[2] + uVar3;
          *param_1 = 0;
          return 0x55;
        }
      }
      iVar1 = *param_1;
      param_1[8] = iVar1;
      if (iVar1 == 0) {
        iVar4 = param_1[2] + uVar3;
      }
      else {
        param_1[9] = param_2 + iVar1;
        iVar4 = param_1[2] + uVar3;
      }
LAB_0c2ddc64:
      param_1[2] = iVar4;
      *param_3 = iVar1;
      param_1[8] = 0;
      param_1[9] = 0;
      return 0;
    }
  }
  return 0x55;
}


