// handle_sport_pre_request @ 0xc5aa67c  (thumb)

void handle_sport_pre_request(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x3c);
  if (*piVar1 != 0) {
    FUN_0c9e5108();
    *piVar1 = 0;
  }
  if (piVar1[3] != 0) {
    func_0x0c4c8c08();
  }
  aod_alarm_cb(piVar1);
  return;
}


