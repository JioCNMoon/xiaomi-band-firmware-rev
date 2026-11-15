// handle_sport_pre_request @ 0xc5aa67c  (FUN_0c3a2658)

void handle_sport_pre_request(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x3c);
  if (*piVar1 != 0) {
    func_0x0c9e5108();
    *piVar1 = 0;
  }
  if (piVar1[3] != 0) {
    func_0x0c4c8c08();
  }
  func_0x0c138ff8(piVar1);
  return;
}


