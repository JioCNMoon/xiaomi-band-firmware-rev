// miwear_sar_fsm_send_timeout_cb @ 0xc4e0878  (thumb)

undefined4 miwear_sar_fsm_send_timeout_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  func_0x0c4e4dc0(0x2c7bb378,0x2c7bb370,0x2c7bb361,0x2c7bb420,8);
  cVar1 = func_0x0c4e4e00(param_1);
  if (cVar1 == '\x01') {
    func_0x0c4e0d04();
    func_0x0c4e4434(0xc561b91);
    uVar2 = func_0x0c4e0b94(param_1,param_2,param_3);
  }
  else {
    func_0x0c4e4dc0(0x2c7bb394,0x2c7bb370,0x2c7bb361,0x2c7bb420,10);
    uVar2 = 0x13;
  }
  return uVar2;
}


