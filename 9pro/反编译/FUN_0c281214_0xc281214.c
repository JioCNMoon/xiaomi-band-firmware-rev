// FUN_0c281214 @ 0xc281214  (thumb)

float FUN_0c281214(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  ftp_entry_path(0x200a9c98);
  FUN_0c062c38(7);
  iVar2 = rfFieldStatusCb(5);
  if (iVar2 < 0) {
    FUN_0c06b0e8(1,0x2c5e2913);
  }
  iVar3 = rfFieldStatusCb(2);
  if (iVar3 < 0) {
    FUN_0c06b0e8(1,0x2c5e28e9);
  }
  activationStatusCb(7);
  fRam200b5bb4 = (float)FUN_0c05c854(iVar2);
  fRam200b5bb4 = fRam200b5bb4 - 1.0;
  fRam200b5bb0 = (float)FUN_0c05c854(iVar3);
  if (24.0 < fRam200b5bb0) {
    if (((fRam200b5bb0 != 30.0 && fRam200b5bb0 < 30.0 == NAN(fRam200b5bb0)) &&
        (fRam200b5bb0 <= 44.0)) ||
       (fRam200b5bb0 != 44.0 && fRam200b5bb0 < 44.0 == NAN(fRam200b5bb0))) {
      fRam200b5bb0 = fRam200b5bb0 - 0.5;
    }
  }
  else {
    fRam200b5bb0 = fRam200b5bb0 + 0.5;
  }
  FUN_0c069e8c(0x200a9c98);
  fVar1 = fRam200b5bb0;
  fRam200cdf4c = fRam200b5bb4;
  FUN_0c06b0e8(6,0x2c6bf648,0x2c67cf37,0x2c6c043b,(int)fRam200b5bb0);
  fRam200cdf48 = fVar1;
  fRam200cdcd8 = fRam200cdf4c;
  app_data_update(0x2c67d89c,uRam200cdf54);
  return fVar1;
}


