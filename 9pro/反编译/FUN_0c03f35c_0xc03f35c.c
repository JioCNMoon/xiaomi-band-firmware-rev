// FUN_0c03f35c @ 0xc03f35c  (thumb)

int FUN_0c03f35c(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  code *pcVar1;
  code *extraout_r1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1[0x20] == 0) {
    if (*(code **)*param_1 == (code *)0x0) {
      iVar2 = -0x26;
    }
    else {
      iVar2 = (**(code **)*param_1)();
      if (-1 < iVar2) {
        return iVar2;
      }
    }
    FUN_0c06b0e8(3,0x2c5d99b0,0x2c5da356);
  }
  else {
    while (iVar2 = param_1[0x23],
          (int)((param_4 - iVar2) - (uint)(param_3 < (uint)param_1[0x22])) < 0 !=
          (SBORROW4(param_4,iVar2) !=
          SBORROW4(param_4 - iVar2,(uint)(param_3 < (uint)param_1[0x22])))) {
      pcVar1 = *(code **)*param_1;
      if ((pcVar1 != (code *)0x0) &&
         (puVar3 = (undefined4 *)(param_1[0x20] + param_3 * 8),
         iVar2 = (*pcVar1)((undefined4 *)*param_1,pcVar1,*puVar3,puVar3[1],1), iVar2 == 1)) {
        return 1;
      }
      pcVar1 = *(code **)(*param_1 + 0x18);
      if (pcVar1 != (code *)0x0) {
        puVar3 = (undefined4 *)(param_1[0x20] + param_3 * 8);
        (*pcVar1)(*param_1,pcVar1,*puVar3,puVar3[1]);
        pcVar1 = extraout_r1;
      }
      FUN_0c03e19c(param_1,pcVar1,param_3,param_4);
    }
    iVar2 = -0x1c;
  }
  return iVar2;
}


