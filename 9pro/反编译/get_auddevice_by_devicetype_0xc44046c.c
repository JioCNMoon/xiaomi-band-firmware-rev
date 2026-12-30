// get_auddevice_by_devicetype @ 0xc44046c  (thumb)

void get_auddevice_by_devicetype
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*param_1 == 0) {
    param_1[1] = 0x14;
    iVar1 = switch_watchface_dial(0x14,0x18,param_3,0,param_4);
    *param_1 = iVar1;
  }
  return;
}


