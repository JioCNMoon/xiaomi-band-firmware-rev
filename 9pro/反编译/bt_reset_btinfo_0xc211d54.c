// bt_reset_btinfo @ 0xc211d54  (thumb)

void bt_reset_btinfo(undefined4 param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (param_2 != 0) {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  if (cRam200cac7c == '\x01') {
    fVar1 = *(float *)(param_3 + 0x10);
    if (fRam200caad0 == fVar1 || fRam200caad0 < fVar1 != (NAN(fRam200caad0) || NAN(fVar1))) {
      fVar2 = fVar1 - fRam200caad0;
    }
    else {
      fVar2 = fRam200caad0 - fVar1;
    }
    if (fVar2 < 1.0 != NAN(fVar2)) {
      fVar2 = *(float *)(param_3 + 0x14);
      if (fRam200caad4 == fVar2 || fRam200caad4 < fVar2 != (NAN(fRam200caad4) || NAN(fVar2))) {
        fVar2 = fVar2 - fRam200caad4;
      }
      else {
        fVar2 = fRam200caad4 - fVar2;
      }
      if (fVar2 < 1.0 != NAN(fVar2)) {
        return;
      }
    }
    fVar2 = ABS(fVar1);
    if (3.4028235e+38 < fVar2) {
      return;
    }
    if (fVar2 < 1.1754944e-38 != NAN(fVar2)) {
      return;
    }
    fVar3 = *(float *)(param_3 + 0x14);
    fVar2 = ABS(fVar3);
    if (3.4028235e+38 < fVar2) {
      return;
    }
    if (fVar2 < 1.1754944e-38 != NAN(fVar2)) {
      return;
    }
    cRam200caac8 = *(char *)(param_3 + 8);
    fRam200caacc = *(float *)(param_3 + 0xc);
    if (cRam200caa00 == '\0') {
      fRam200caad0 = fVar1;
      fRam200caad4 = fVar3;
      return;
    }
    if (1 < *(byte *)(param_3 + 8) - 3) {
      fRam200caad0 = fVar1;
      fRam200caad4 = fVar3;
      return;
    }
    fRam200caad0 = fVar1;
    fRam200caad4 = fVar3;
    func_0x0c06b0e8(6,0x2c6980e7,0x2c69769c,0x2c6995b9);
    uRam200a3494 = 0;
    gatts_pressure_loop(uRam200cabc0);
  }
  else {
    func_0x0c06b0e8(6,0x2c698106,0x2c69769c,0x2c699652);
    fVar1 = *(float *)(param_3 + 0xc);
    if (fRam200caacc == fVar1 || fRam200caacc < fVar1 != (NAN(fRam200caacc) || NAN(fVar1))) {
      fVar1 = fVar1 - fRam200caacc;
    }
    else {
      fVar1 = fRam200caacc - fVar1;
    }
    if ((fVar1 < 1.0 != NAN(fVar1)) && (cRam200caac8 == *(char *)(param_3 + 8))) {
      return;
    }
    fRam200caad0 = *(float *)(param_3 + 0x10);
    fRam200caad4 = *(float *)(param_3 + 0x14);
    fRam200caacc = *(float *)(param_3 + 0xc);
    cRam200caac8 = *(char *)(param_3 + 8);
  }
  gattc_read_rssi(param_3);
  return;
}


