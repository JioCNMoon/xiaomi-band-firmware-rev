// uv_topic_battery_state_cb @ 0xc5ee758  (FUN_0c3a2658)

undefined4 uv_topic_battery_state_cb(undefined4 param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar4;
  ushort uVar5;
  uint unaff_r5;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  func_0x0c12ab90(param_1,0x2cb62748,&uStack_1c,&uStack_18);
  uVar2 = uStack_1c;
  switch(uStack_1c) {
  case 0:
    break;
  case 1:
    iVar4 = func_0x0c110a98(0x2cb23af8,1);
    if (-1 < iVar4) {
      func_0x0c1101a4(iVar4,0x204,2000);
      func_0x0c1101a4(iVar4,0x201,0);
      do {
                    /* WARNING: Do nothing block with FUN_0c44e618 loop */
      } while( true );
    }
    return 0;
  case 2:
    uRamffffff00 = 1;
    func_0x0c5ed29c(0x2cbfb2e0);
    return 1;
  case 3:
    goto code_r0x0c5ee7e0;
  case 4:
    func_0x0c5ed29c(0x2cbfb2f8);
    do {
                    /* WARNING: Do nothing block with FUN_0c44e618 loop */
    } while( true );
  default:
    return 1;
  }
  func_0x0c124180(0x2cbfb298,0x4b5,0);
code_r0x0c5ee7e0:
  uVar5 = (ushort)uVar2;
  uVar2 = func_0x0c13903c(uStack_18);
  func_0x0c4c8980(uVar2,0x5a,uStack_14);
  func_0x0c5ed29c(0x2cbfb2ec,uVar2);
  iVar4 = 0;
  func_0x0c124180(0x2cbfb298,0x4cf,0);
  pcVar3 = (char *)(uint)uVar5;
  uStack_38 = unaff_r5 & 0xff;
  if (((*pcVar3 == 'A') && (pcVar3[1] == 'P')) && (pcVar3[2] == 'P')) {
    uVar2 = func_0x0c31afe0(0x2cb6bdc8,0,iVar4 + -0xf8);
    uVar1 = func_0x0c3453f8();
    func_0x0c5f7adc(0x2cb86ad0,uVar1);
    func_0x0c130d20(3,0x2cbfb30c,0x2cbfc1cc,uVar1,uVar2);
    func_0x0c5f7ad0(0x2cb8687c,0x2cca79a8);
  }
  else {
    iVar4 = func_0x0c130c48(pcVar3,0x2cbfc6f4,7);
    if (iVar4 == 0) {
      func_0x0c5f7ad0(0x2cb8687c,0x2cb3f80c);
    }
    else {
      iStack_48 = func_0x0c130c48(pcVar3,0x2cc1a630,8);
      if (iStack_48 != 0) {
        func_0x0c5ed29c(0x2cbfb37c);
        return 0;
      }
      iStack_44 = iStack_48;
      iStack_40 = iStack_48;
      iStack_3c = iStack_48;
      func_0x0c141fe0(0,&iStack_48);
      func_0x0c31b064(0x2cbfb33c,extraout_r1,iStack_48,iStack_44);
      func_0x0c31b064(0x2cbfb354,extraout_r1_00,5,0);
      func_0x0c31b064(0x2cbfb36c,extraout_r1_01,1,0);
      func_0x0c31ac44();
    }
  }
  func_0x0c5ed29c(0x2cbfb38c);
  return 1;
}


