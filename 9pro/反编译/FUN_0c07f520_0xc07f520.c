// FUN_0c07f520 @ 0xc07f520  (thumb)

int FUN_0c07f520(int param_1,undefined4 param_2,undefined4 param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;
  
  iVar1 = FUN_0c064138(param_3);
  if (iVar1 == 0) {
    uVar2 = func_0x0c434888(0x2c5e84c4);
    iVar1 = FUN_0c066608(param_3,0x2c5e84c4,uVar2);
    if (iVar1 == 0) {
      (**(code **)(param_1 + 0x14))(param_1,0x2c5e84ca,param_2,param_3);
    }
    pcVar4 = *(code **)(param_1 + 0x14);
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    (*pcVar4)(param_1,0x2c5ea2c5,param_2,0x2c5e8578,*puVar3);
    iVar5 = -1;
  }
  else {
    do {
      iVar5 = FUN_0c064198(iVar1);
      if (iVar5 == 0) goto LAB_0c07f594;
      iVar5 = (*param_4)(param_1,param_3,iVar5,param_5);
    } while (-1 < iVar5);
    iVar5 = -1;
LAB_0c07f594:
    tms_cityConfig_update_data(iVar1);
  }
  return iVar5;
}


