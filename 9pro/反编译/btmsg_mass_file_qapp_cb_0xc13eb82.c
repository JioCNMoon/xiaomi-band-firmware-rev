// btmsg_mass_file_qapp_cb @ 0xc13eb82  (thumb)

int btmsg_mass_file_qapp_cb(int *param_1,int *param_2)

{
  int iVar1;
  
  if (((((*param_1 == *param_2) && (param_1[1] == param_2[1])) &&
       ((char)param_1[0xe] == (char)param_2[0xe])) &&
      (((((*(byte *)((int)param_1 + 0x39) ^ *(byte *)((int)param_2 + 0x39)) & 7) == 0 &&
        (iVar1 = FUN_0c13eb58(param_1[10],param_2[10]), iVar1 != 0)) &&
       ((iVar1 = FUN_0c13eb58(param_1[0xb],param_2[0xb]), iVar1 != 0 &&
        ((iVar1 = FUN_0c13eb58(param_1[0xc],param_2[0xc]), iVar1 != 0 &&
         (iVar1 = message_btn_cb(param_1[2],param_2[2]), iVar1 != 0)))))))) &&
     ((iVar1 = message_btn_cb(param_1[3],param_2[3]), iVar1 != 0 &&
      (((((iVar1 = message_btn_cb(param_1[4],param_2[4]), iVar1 != 0 &&
          (iVar1 = message_btn_cb(param_1[5],param_2[5]), iVar1 != 0)) &&
         (iVar1 = screen_state_on_cb(param_1[6],param_2[6]), iVar1 != 0)) &&
        ((iVar1 = screen_state_on_cb(param_1[7],param_2[7]), iVar1 != 0 &&
         (iVar1 = screen_state_on_cb(param_1[0xd],param_2[0xd]), iVar1 != 0)))) &&
       (iVar1 = screen_state_on_cb(param_1[9],param_2[9]), iVar1 != 0)))))) {
    iVar1 = screen_state_on_cb(param_1[8],param_2[8]);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


