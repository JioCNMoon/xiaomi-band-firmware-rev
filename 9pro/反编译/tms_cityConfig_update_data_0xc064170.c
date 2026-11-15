// tms_cityConfig_update_data @ 0xc064170  (thumb)

undefined4 tms_cityConfig_update_data(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar2 = 0xffffffff;
    *puVar1 = 9;
  }
  else {
    uVar2 = func_0x0c2fdba4(*param_1);
    func_0x0c070790(param_1);
  }
  return uVar2;
}


