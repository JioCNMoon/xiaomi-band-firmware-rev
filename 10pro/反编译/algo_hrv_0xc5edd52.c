// algo_hrv @ 0xc5edd52  (thumb)

undefined4 algo_hrv(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = check_uidata_reflush(0x2cb736f4,param_1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_0c5ed29c(0x2cbfacb0,param_1);
    return 1;
  }
  FUN_0c5ed29c(0x2cbfaf20,iVar1);
  return 0;
}


