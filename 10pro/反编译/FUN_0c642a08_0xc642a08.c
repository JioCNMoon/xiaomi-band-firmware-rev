// FUN_0c642a08 @ 0xc642a08  (thumb)

void FUN_0c642a08(int *param_1)

{
  int iVar1;
  uint extraout_r1;
  
  iVar1 = async_complete_screen_state_change(1,0x58);
  if (iVar1 != 0) {
    FUN_0c176b30();
    *param_1 = iVar1;
    return;
  }
  FUN_0c124180(0x2cc109c8,0x3ec,0);
  FUN_0c177244(extraout_r1 >> 7);
  return;
}


