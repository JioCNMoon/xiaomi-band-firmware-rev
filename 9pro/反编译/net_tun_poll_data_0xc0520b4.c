// net_tun_poll_data @ 0xc0520b4  (thumb)

void net_tun_poll_data(undefined1 param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_0c04b8a4(0x24);
  if (puVar1 == (undefined1 *)0x0) {
    func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcfb6,0x3c0);
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 8;
    puVar1[0x1f] = param_1;
    bind_new_phone_stage_1(0x624,2,puVar1,0x24);
    FUN_0c04b8ae(puVar1);
  }
  return;
}


