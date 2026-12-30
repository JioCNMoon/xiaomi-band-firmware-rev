// FUN_0c4f8c58 @ 0xc4f8c58  (thumb)

int FUN_0c4f8c58(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c4f9360(param_2);
  if (iVar1 == 0) {
    iVar1 = miwear_sar_fsm_recv_timeout_cb(param_1,0x2c7c1178);
    if (((iVar1 != 0) &&
        (iVar1 = func_0x0c434c78(*(undefined4 *)(iVar1 + 0x10),0x2c7c1188), iVar1 == 0)) &&
       (iVar1 = FUN_0c4f93f8(param_2), iVar1 != 0)) {
      FUN_0c4e4dc0(0x2c7c1124,0x2c7c111c,0x2c7c1106,0x2c7c1a3c,0xc,0x2c7c118c);
      return iVar1;
    }
    iVar1 = 0;
  }
  else {
    FUN_0c4e4dc0(0x2c7c1124,0x2c7c111c,0x2c7c1106,0x2c7c1a3c,9,0x2c7c114c);
  }
  return iVar1;
}


