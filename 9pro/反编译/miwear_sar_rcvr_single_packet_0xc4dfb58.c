// miwear_sar_rcvr_single_packet @ 0xc4dfb58  (thumb)

void miwear_sar_rcvr_single_packet(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  undefined1 *apuStack_dc [2];
  undefined1 auStack_d4 [64];
  undefined1 auStack_94 [32];
  undefined1 auStack_74 [32];
  undefined1 auStack_54 [64];
  uint uStack_14;
  uint uStack_10;
  int iStack_c;
  
  apuStack_dc[0] = auStack_d4;
  apuStack_dc[1] = auStack_54;
  uStack_10 = 1;
  FUN_0c4dea64(auStack_54,param_2,param_3);
  FUN_0c4de794(auStack_74,0x2c7baef4);
  FUN_0c4de688(auStack_94);
  for (iStack_c = 0; iStack_c < 0x101; iStack_c = iStack_c + 1) {
    uStack_14 = FUN_0c4dfae0(apuStack_dc[1 - uStack_10],apuStack_dc[uStack_10],auStack_94);
    uVar2 = uStack_14;
    if (uStack_10 == uStack_14) {
      uVar2 = 1;
    }
    bVar1 = (byte)uVar2;
    if (uStack_10 != uStack_14) {
      bVar1 = 0;
    }
    uStack_10 = (uint)bVar1;
    FUN_0c4dfaac(auStack_94);
  }
  FUN_0c4de794(param_1,apuStack_dc[uStack_10]);
  return;
}


