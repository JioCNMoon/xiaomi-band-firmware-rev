// FUN_0c1895bc @ 0xc1895bc  (thumb)

uint FUN_0c1895bc(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 4) == '\0') {
    uVar1 = FUN_0c2ff0fc(param_1[1]);
    if (uVar1 != param_3) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c67156c,0x2c667578,uVar3,*puVar2);
      return uVar1;
    }
    iVar4 = FUN_0c2ffe20(param_1[1]);
    if (-1 < iVar4) {
      return uVar1;
    }
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c671584,0x2c667578,uVar3,*puVar2);
  }
  else if (param_3 < (uint)param_1[2]) {
    if ((param_1[6] + param_3 <= (uint)param_1[2]) || (iVar4 = (**(code **)*param_1)(), iVar4 == 0))
    {
      func_0x0c4349f0(param_1[3] + param_1[6],param_2,param_3);
      iVar4 = param_1[6];
      param_1[6] = iVar4 + param_3;
      if (iVar4 + param_3 != param_1[2]) {
        return param_3;
      }
      iVar4 = (**(code **)*param_1)(param_1);
      if (iVar4 == 0) {
        return param_3;
      }
    }
  }
  else {
    iVar4 = (**(code **)*param_1)();
    if (iVar4 == 0) {
      uVar1 = FUN_0c2ff0fc(param_1[1],param_2,param_3);
      return uVar1;
    }
  }
  return 0xffffffff;
}


