// subscribe_uorb @ 0xc191208  (thumb)

void subscribe_uorb(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x5b4) = *(undefined4 *)(param_1 + 0x554);
  *(byte *)(param_1 + 0x5b8) = *(byte *)(param_1 + 0x55a) & 0x7f | *(char *)(param_1 + 0x559) << 7;
  *(undefined4 *)(param_1 + 0x5b9) = *(undefined4 *)(param_1 + 0x620);
  iVar1 = func_0x0c2ff076(*(undefined4 *)(param_1 + 8),param_1 + 0x5b0,0xd,
                          *(undefined4 *)(param_1 + 0x54c),*(undefined4 *)(param_1 + 0x548),
                          *(undefined4 *)(param_1 + 0x54c));
  if (iVar1 != 0xd) {
    init_code_time_period();
  }
  return;
}


