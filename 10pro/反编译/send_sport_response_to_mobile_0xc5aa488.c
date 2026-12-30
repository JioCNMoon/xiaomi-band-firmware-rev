// send_sport_response_to_mobile @ 0xc5aa488  (thumb)

void send_sport_response_to_mobile(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (*(int *)(iVar1 + 8) != 0) {
    FUN_0c9e5108();
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  if (*(int *)(iVar1 + 0x10) != 0) {
    func_0x0c4c8c08();
  }
  aod_alarm_cb(iVar1);
  return;
}


