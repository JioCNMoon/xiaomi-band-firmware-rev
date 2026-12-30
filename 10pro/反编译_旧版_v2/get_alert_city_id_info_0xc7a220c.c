// get_alert_city_id_info @ 0xc7a220c  (FUN_0c3a2658)

bool get_alert_city_id_info(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    func_0x0c7a1978(3,0x2cc885e4,0x2cc88754,0x124,param_4);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      iVar1 = (**(code **)(*param_1 + 0x18))();
      return iVar1 == 0;
    }
    func_0x0c7a1978(3,0x2cc8868c,0x2cc88754,0x124,param_4);
  }
  return false;
}


