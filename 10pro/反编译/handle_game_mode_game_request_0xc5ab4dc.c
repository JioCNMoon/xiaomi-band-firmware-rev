// handle_game_mode_game_request @ 0xc5ab4dc  (FUN_0c3a2658)

void handle_game_mode_game_request(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (*(int *)(iVar1 + 4) != 0) {
    func_0x0c9e5108();
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  if (*(int *)(iVar1 + 0xc) != 0) {
    func_0x0c4c8c08();
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  if (*(int *)(iVar1 + 0x10) != 0) {
    func_0x0c4c8c08();
  }
  func_0x0c138ff8(iVar1);
  return;
}


