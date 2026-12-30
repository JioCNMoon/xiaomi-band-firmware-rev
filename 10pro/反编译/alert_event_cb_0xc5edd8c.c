// alert_event_cb @ 0xc5edd8c  (thumb)

undefined4
alert_event_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c130c48(param_1,0x2cb51a08,4,param_4,param_4);
  if (iVar1 == 0) {
    check_uidata_reflush(0x2cbfacc0,0x2cb51a08);
  }
  else {
    iVar1 = FUN_0c130c48(param_1,0x2cbfaf34,4);
    if (iVar1 != 0) {
      FUN_0c5ed29c(0x2cbfd21c);
      return 0;
    }
    check_uidata_reflush(0x2cbfacc0,0x2cbfaf34);
  }
  FUN_0c5ed29c(0x2cbfd230);
  return 1;
}


