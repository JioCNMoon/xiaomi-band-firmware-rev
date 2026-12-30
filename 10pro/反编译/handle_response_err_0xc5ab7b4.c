// handle_response_err @ 0xc5ab7b4  (thumb)

void handle_response_err(int param_1)

{
  int iVar1;
  
  handle_start_sport_by_tv();
  iVar1 = *(int *)(param_1 + 0x3c);
  if (*(int *)(iVar1 + 4) != 0) {
    FUN_0c9e5108();
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  if (*(int *)(iVar1 + 0x18) != 0) {
    func_0x0c4c8c08();
  }
  aod_alarm_cb(iVar1);
  return;
}


