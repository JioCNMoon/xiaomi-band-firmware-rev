// FUN_0c6496a8 @ 0xc6496a8  (thumb)

undefined4 FUN_0c6496a8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  byte bStack_5c;
  
  FUN_0c12a8bc(auStack_64,4,0x2cbbd668,param_1);
  iVar1 = FUN_0c31ad64(0x2cb87d98,auStack_64);
  if (iVar1 == 0) {
    CURLOPT_SSLKEY();
    bStack_5c = (byte)param_1 & 0xf | (byte)(param_2 << 4) & 0x1f | bStack_5c & 0xe0;
    auStack_60[0] = 2;
    uVar2 = 0;
    if (iRam200df354 == -1) {
      FUN_0c130d20(3,0x2cc13af4,0x2cb9da58,0x2cd4a320);
    }
    else {
      FUN_0c2297a0(iRam200df354,auStack_60,uRam2cdc308c);
    }
  }
  else {
    FUN_0c130d20(3,0x2cbce2b4,0x2cb9da58,0x2cd4a2e0,0x2cb87d98);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


