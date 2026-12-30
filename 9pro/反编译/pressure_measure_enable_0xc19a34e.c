// pressure_measure_enable @ 0xc19a34e  (thumb)

void pressure_measure_enable(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_0c18795c(param_1,0x2c673044,param_4,param_4,param_4);
  iRam200be624 = param_1;
  iVar1 = get_audbits_by_samplebits(0x2c673004);
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(6,0x2c6751f7,0x2c674d3f,*puVar2);
  }
  return;
}


