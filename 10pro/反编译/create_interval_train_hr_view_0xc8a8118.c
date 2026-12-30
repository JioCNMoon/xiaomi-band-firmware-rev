// create_interval_train_hr_view @ 0xc8a8118  (thumb)

int create_interval_train_hr_view(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *param_2;
  iVar1 = FUN_0c689664(0x268);
  if (iVar1 != 0) {
    media_protocol_send_wear_request(iVar1,uVar2,0);
  }
  return iVar1;
}


