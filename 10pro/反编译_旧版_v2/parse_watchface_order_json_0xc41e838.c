// parse_watchface_order_json @ 0xc41e838  (FUN_0c3a2658)

void parse_watchface_order_json(void)

{
  int iVar1;
  
  func_0x0c130d20(4,0x2cb8f17c,0x2cb8e884,0x2cd1cf00);
  iVar1 = iRam2010e774;
  if (iRam2010e774 == 0) {
    func_0x0c130d20(3,0x2cb90a10,0x2cb8e884,0x2cd1cf00);
  }
  else {
    switch(uRam2010e768) {
    case 1:
      func_0x0c130d20(4,0x2cb91b90,0x2cb8e884,0x2cd1cf00);
      update_lv_root_pos(iVar1);
      return;
    case 2:
      func_0x0c130d20(4,0x2cb91bb4,0x2cb8e884,0x2cd1cf00);
      func_0x0c41ded4();
      return;
    case 3:
      func_0x0c130d20(4,0x2cb91bdc,0x2cb8e884,0x2cd1cf00);
      generate_all_data_slots();
      return;
    case 4:
      func_0x0c130d20(4,0x2cb91c08,0x2cb8e884,0x2cd1cf00);
      func_0x0c41e1e0();
      break;
    default:
      func_0x0c130d20(4,0x2cb8ffa4,0x2cb8e884,0x2cd1cf00,uRam2010e768);
    }
  }
  return;
}


