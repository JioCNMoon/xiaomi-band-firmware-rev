// _fusion_msg_send_to_phone @ 0xc67fbd0  (FUN_0c3a2658)

undefined4 * _fusion_msg_send_to_phone(float param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_0x0c687e98();
  if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
    if (param_1 != 0.0) {
      puVar1 = (undefined4 *)func_0x0c1245bc();
      *puVar1 = 0x21;
      return (undefined4 *)0x2cb31d9c;
    }
    puVar1 = (undefined4 *)func_0x0c1245bc();
    *puVar1 = 0x22;
  }
  return puVar1;
}


