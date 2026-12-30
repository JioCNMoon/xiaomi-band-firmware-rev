// send_conn_status @ 0xc313ce8  (FUN_0c3a2658)

undefined4 send_conn_status(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    func_0x0c130ab8(param_1 + 0x100,param_2,0x60);
    return 0;
  }
  func_0x0c130d20(3,0x2cb5bae8,0x2cd00cc0,0xd1);
  return 0xffffffea;
}


