/* handle_game_mode_game_response @ 0xc5ab4ac */

void handle_game_mode_game_response(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_cr1;
  undefined4 in_cr12;
  
  uVar2 = coprocessor_movefromRt(0,6,0,in_cr12,in_cr1);
  if (*piRam0c5ab4f4 != 0) {
    func_0x0c4c7bfc(*piRam0c5ab4f4,param_2,uVar2);
  }
  piVar1 = piRam0c5ab4fc;
  if (*pcRam0c5ab4f8 == '\0') {
    if (*piRam0c5ab4fc != 0) {
      func_0x0c2ef5a4();
      *piVar1 = 0;
    }
    return;
  }
  func_0x0c5a9f9c(0x101);
  func_0x0c5aa01c(5);
  return;
}

