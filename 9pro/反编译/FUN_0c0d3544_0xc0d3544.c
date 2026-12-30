// FUN_0c0d3544 @ 0xc0d3544  (thumb)

char FUN_0c0d3544(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uStack_20;
  int aiStack_1c [2];
  
  if (param_1 == 0) {
    uVar1 = 0x2c63b610;
    cVar2 = '\0';
  }
  else {
    uStack_20 = 0;
    aiStack_1c[0] = 0;
    uRam200b9704 = 0;
    iRam200b9708 = 0;
    CURL_SSLVERSION_TLSv1_2(param_1,0x2c63b6fc,&uStack_20,aiStack_1c);
    uVar3 = uStack_20;
    iVar4 = aiStack_1c[0];
    FUN_0c06b0e8(4,0x2c63b702,0x2c6bf31a,0x2c63c43d,uStack_20,aiStack_1c[0]);
    cVar2 = cRam200b9705;
    if (cRam200b9705 == '\0') {
      FUN_0c0d2228(0x2c63b727);
      return '\x01';
    }
    if (uStack_20 < 2) {
      uRam200b9704 = 1;
      if (uStack_20 == 0) {
        iRam200b9708 = aiStack_1c[0];
        if (aiStack_1c[0] < 5) {
          iRam200b9708 = 5;
        }
      }
      else {
        FUN_0c06b0e8(4,0x2c63b757,0x2c6bf31a,0x2c63c43d,uVar3,iVar4);
      }
      FUN_0c06b0e8(4,0x2c63b77a,0x2c6bf31a,0x2c63c43d,iRam200b9708,iVar4);
      uVar1 = 0x2c63ba22;
    }
    else {
      uVar1 = 0x2c63b6df;
    }
  }
  FUN_0c0d2228(uVar1);
  return cVar2;
}


