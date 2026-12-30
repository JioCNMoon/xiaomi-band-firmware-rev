// power_manager_init @ 0xc5ee81c  (thumb)

undefined4 power_manager_init(char *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  if (((*param_1 == 'A') && (param_1[1] == 'P')) && (param_1[2] == 'P')) {
    uVar2 = FUN_0c31afe0(0x2cb6bdc8);
    uVar1 = FUN_0c3453f8();
    get_reminder_label_text(0x2cb86ad0,uVar1);
    FUN_0c130d20(3,0x2cbfb30c,0x2cbfc1cc,uVar1,uVar2);
    check_uidata_reflush(0x2cb8687c,0x2cca79a8);
  }
  else {
    iVar3 = FUN_0c130c48(param_1,0x2cbfc6f4,7);
    if (iVar3 == 0) {
      check_uidata_reflush(0x2cb8687c,0x2cb3f80c);
    }
    else {
      iStack_20 = FUN_0c130c48(param_1,0x2cc1a630,8);
      if (iStack_20 != 0) {
        FUN_0c5ed29c(0x2cbfb37c);
        return 0;
      }
      iStack_1c = iStack_20;
      iStack_18 = iStack_20;
      iStack_14 = iStack_20;
      FUN_0c141fe0(0,&iStack_20);
      FUN_0c31b064(0x2cbfb33c,extraout_r1,iStack_20,iStack_1c);
      FUN_0c31b064(0x2cbfb354,extraout_r1_00,5,0);
      FUN_0c31b064(0x2cbfb36c,extraout_r1_01,1,0);
      CURLOPT_SSLKEY();
    }
  }
  FUN_0c5ed29c(0x2cbfb38c);
  return 1;
}


