// view_sport_history_update_index @ 0xc0a6150  (thumb)

undefined4 view_sport_history_update_index(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 3U & 0xff;
  if (uVar1 < 6) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2c625d44);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


