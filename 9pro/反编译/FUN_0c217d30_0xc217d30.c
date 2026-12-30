// FUN_0c217d30 @ 0xc217d30  (thumb)

void FUN_0c217d30(int param_1,int param_2)

{
  bool bVar1;
  uint uStack_14;
  
  uStack_14 = 0;
  FUN_0c1c4020(*(undefined4 *)(param_1 + 0x24),&uStack_14);
  bVar1 = (uStack_14 & 0x1ffc00) != 0;
  if (bVar1) {
    param_2 = (param_2 << 8) / (int)((uStack_14 << 0xb) >> 0x15);
  }
  if (bVar1) {
    *(short *)(param_1 + 0x36) = (short)param_2;
  }
  show_cur_battery();
  FUN_0c1bb38a();
  return;
}


