// FUN_0c4df050 @ 0xc4df050  (thumb)

void FUN_0c4df050(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint auStack_90 [7];
  uint uStack_74;
  uint auStack_70 [7];
  uint uStack_54;
  uint auStack_50 [8];
  uint auStack_30 [8];
  int iStack_10;
  int iStack_c;
  
  iVar1 = FUN_0c4de6b2(param_2);
  if (iVar1 == 0) {
    FUN_0c4de794(auStack_30,param_2);
    FUN_0c4de794(auStack_50,param_3);
    FUN_0c4de688(auStack_70);
    auStack_70[0] = 1;
    FUN_0c4de688(auStack_90);
    while( true ) {
      iStack_10 = FUN_0c4de7c8(auStack_30,auStack_50);
      if (iStack_10 == 0) break;
      iStack_c = 0;
      if ((auStack_30[0] & 1) == 0) {
        miwear_sar_parse_single_packet_ack(auStack_30);
        if ((auStack_70[0] & 1) != 0) {
          iStack_c = FUN_0c4de8ac(auStack_70,auStack_70,param_3);
        }
        miwear_sar_parse_single_packet_ack(auStack_70);
        if (iStack_c != 0) {
          uStack_54 = uStack_54 | 0x80000000;
        }
      }
      else if ((auStack_50[0] & 1) == 0) {
        miwear_sar_parse_single_packet_ack(auStack_50);
        if ((auStack_90[0] & 1) != 0) {
          iStack_c = FUN_0c4de8ac(auStack_90,auStack_90,param_3);
        }
        miwear_sar_parse_single_packet_ack(auStack_90);
        if (iStack_c != 0) {
          uStack_74 = uStack_74 | 0x80000000;
        }
      }
      else if (iStack_10 < 1) {
        FUN_0c4de922(auStack_50,auStack_50,auStack_30);
        miwear_sar_parse_single_packet_ack(auStack_50);
        iVar1 = FUN_0c4de7c8(auStack_90,auStack_70);
        if (iVar1 < 0) {
          FUN_0c4de8ac(auStack_90,auStack_90,param_3);
        }
        FUN_0c4de922(auStack_90,auStack_90,auStack_70);
        if ((auStack_90[0] & 1) != 0) {
          iStack_c = FUN_0c4de8ac(auStack_90,auStack_90,param_3);
        }
        miwear_sar_parse_single_packet_ack(auStack_90);
        if (iStack_c != 0) {
          uStack_74 = uStack_74 | 0x80000000;
        }
      }
      else {
        FUN_0c4de922(auStack_30,auStack_30,auStack_50);
        miwear_sar_parse_single_packet_ack(auStack_30);
        iVar1 = FUN_0c4de7c8(auStack_70,auStack_90);
        if (iVar1 < 0) {
          FUN_0c4de8ac(auStack_70,auStack_70,param_3);
        }
        FUN_0c4de922(auStack_70,auStack_70,auStack_90);
        if ((auStack_70[0] & 1) != 0) {
          iStack_c = FUN_0c4de8ac(auStack_70,auStack_70,param_3);
        }
        miwear_sar_parse_single_packet_ack(auStack_70);
        if (iStack_c != 0) {
          uStack_54 = uStack_54 | 0x80000000;
        }
      }
    }
    FUN_0c4de794(param_1,auStack_70);
  }
  else {
    FUN_0c4de688(param_1);
  }
  return;
}


