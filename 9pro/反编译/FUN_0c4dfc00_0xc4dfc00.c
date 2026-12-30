// FUN_0c4dfc00 @ 0xc4dfc00  (thumb)

undefined4 FUN_0c4dfc00(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined1 auStack_98 [64];
  undefined1 *apuStack_58 [2];
  undefined1 auStack_50 [28];
  undefined4 uStack_34;
  undefined4 auStack_30 [7];
  undefined4 uStack_14;
  uint uStack_10;
  int iStack_c;
  
  apuStack_58[0] = (undefined1 *)auStack_30;
  apuStack_58[1] = auStack_50;
  iVar1 = FUN_0c4de6b2(param_3);
  if ((iVar1 == 0) && (iVar1 = FUN_0c4de7c8(0x2c7baef4,param_3), iVar1 == 1)) {
    iStack_c = FUN_0c4de8ac(auStack_30,param_3,0x2c7baef4);
    FUN_0c4de8ac(auStack_50,auStack_30,0x2c7baef4);
    iVar1 = iStack_c;
    if (iStack_c == 0) {
      iVar1 = 1;
    }
    bVar2 = (byte)iVar1;
    if (iStack_c != 0) {
      bVar2 = 0;
    }
    FUN_0c4df5f8(auStack_98,0x2c7baeb4,apuStack_58[bVar2],0,0x101);
    iVar1 = FUN_0c4de7c8(0x2c7baef4,auStack_98);
    if (iVar1 != 1) {
      FUN_0c4de922(auStack_98,auStack_98,0x2c7baef4);
    }
    iVar1 = FUN_0c4de6b2(auStack_98);
    if (iVar1 == 0) {
      iStack_c = 0;
      for (uStack_10 = 0; uStack_10 < 0x40; uStack_10 = uStack_10 + 1) {
        iVar1 = (*pcRam200af09c)(auStack_30,0x20);
        if (iVar1 != 0) {
          iStack_c = 1;
          iVar1 = FUN_0c4de6b2(auStack_30);
          if (iVar1 == 0) break;
        }
      }
      if (iStack_c == 0) {
        FUN_0c4de688(auStack_30);
        auStack_30[0] = 1;
      }
      miwear_sar_rcvr_single_packet(param_3,param_3,auStack_30);
      FUN_0c4df050(param_3,param_3,0x2c7baef4);
      miwear_sar_rcvr_single_packet(param_3,param_3,auStack_30);
      miwear_sar_info_free_buf(param_4,auStack_98);
      uStack_14 = 0;
      FUN_0c4df8da(auStack_30,param_1);
      uStack_34 = 0;
      FUN_0c4de794(auStack_50,auStack_98);
      miwear_sar_rcvr_single_packet(auStack_50,auStack_30,auStack_50);
      FUN_0c4df8da(auStack_30,param_2);
      FUN_0c4ded1e(auStack_50,auStack_30,auStack_50,0x2c7baef4);
      miwear_sar_rcvr_single_packet(auStack_50,auStack_50,param_3);
      miwear_sar_info_free_buf(param_4 + 0x20,auStack_50);
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


