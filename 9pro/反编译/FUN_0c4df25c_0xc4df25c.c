// FUN_0c4df25c @ 0xc4df25c  (thumb)

void FUN_0c4df25c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_4c [32];
  undefined1 auStack_2c [32];
  int iStack_c;
  
  iVar1 = FUN_0c4de6b2(param_3);
  if (iVar1 == 0) {
    miwear_sar_rcvr_complete(auStack_2c,param_2);
    FUN_0c4df004(auStack_4c,param_1,auStack_2c);
    miwear_sar_rcvr_complete(auStack_2c,auStack_2c);
    FUN_0c4df004(param_2,param_2,param_3);
    miwear_sar_rcvr_complete(param_3,param_3);
    FUN_0c4ded1e(param_1,param_1,param_3,0x2c7bae94);
    FUN_0c4ded1e(param_3,param_3,param_3,0x2c7bae94);
    FUN_0c4ded5c(param_3,param_1,param_3,0x2c7bae94);
    FUN_0c4df004(param_1,param_1,param_3);
    FUN_0c4ded1e(param_3,param_1,param_1,0x2c7bae94);
    FUN_0c4ded1e(param_1,param_1,param_3,0x2c7bae94);
    iVar1 = miwear_sar_build_data_frame(param_1,0);
    if (iVar1 == 0) {
      miwear_sar_parse_single_packet_ack(param_1);
    }
    else {
      iStack_c = FUN_0c4de8ac(param_1,param_1,0x2c7bae94);
      miwear_sar_parse_single_packet_ack(param_1);
      *(uint *)(param_1 + 0x1c) = iStack_c << 0x1f | *(uint *)(param_1 + 0x1c);
    }
    miwear_sar_rcvr_complete(param_3,param_1);
    FUN_0c4ded5c(param_3,param_3,auStack_4c,0x2c7bae94);
    FUN_0c4ded5c(param_3,param_3,auStack_4c,0x2c7bae94);
    FUN_0c4ded5c(auStack_4c,auStack_4c,param_3,0x2c7bae94);
    FUN_0c4df004(param_1,param_1,auStack_4c);
    FUN_0c4ded5c(auStack_2c,param_1,auStack_2c,0x2c7bae94);
    FUN_0c4de794(param_1,param_3);
    FUN_0c4de794(param_3,param_2);
    FUN_0c4de794(param_2,auStack_2c);
  }
  return;
}


