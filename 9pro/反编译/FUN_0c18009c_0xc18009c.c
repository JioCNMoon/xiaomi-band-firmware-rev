// FUN_0c18009c @ 0xc18009c  (thumb)

int FUN_0c18009c(int param_1)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  undefined1 uStack_111;
  undefined4 uStack_110;
  undefined1 auStack_10c [16];
  uint uStack_fc;
  uint uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [152];
  
  uVar1 = **(ushort **)(param_1 + 4);
  uStack_b0 = 0;
  func_0x0c4349c0(auStack_ac,0,0x92);
  cVar2 = cRam200bdc84;
  if (cRam200bdc84 == '\0') {
    FUN_0c4410dc();
    cRam200bdc97 = cVar2;
    bRam200bdc85 = 1;
    uRam200bdc8f = 1;
  }
  service_init_success(&uStack_b0);
  uStack_fc = (uint)bRam200bdc85;
  if (uStack_fc < 2) {
    uStack_ec = 0xfffccb1c;
    uStack_e8 = 0xb07e;
    uStack_e4 = 0xf63ac;
    uStack_e0 = 1;
    uStack_d8 = 0x32;
    uStack_d4 = 0x19;
    uStack_d0 = 3;
    uStack_cc = 3;
    uStack_c8 = 0x5a;
    uStack_c4 = 0;
    uStack_c0 = 0xa0;
    uStack_bc = 0xfd481623;
    uStack_f4 = 0;
    uStack_f0 = 0;
    uStack_b8 = 0x1120a5f;
    uStack_b4 = 0x3050a06;
    uStack_dc = 0;
    uStack_110 = 0;
    uStack_f8 = (uint)uVar1;
    func_0x0c4349c0(auStack_10c,0,0x10);
    iVar3 = func_0x0c434888(0x2c7ae883);
    if (iVar3 + 1U < 0x15) {
      iVar3 = func_0x0c434888(0x2c7ae883);
      iVar3 = iVar3 + 1;
    }
    else {
      iVar3 = 0x14;
    }
    ble_rf_txpwr_reg_get(&uStack_110,0x2c7ae883,iVar3);
    (&uStack_111)[iVar3] = 0;
    iVar3 = FUN_0c4b8934(&uStack_fc,0x4c,&uStack_110);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    iVar3 = -iVar3;
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}


