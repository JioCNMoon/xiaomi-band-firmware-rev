// FUN_0c205dc4 @ 0xc205dc4  (thumb)

void FUN_0c205dc4(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c06b0e8(6,0x2c693c06,0x2c63be27,0x2c694715,param_4);
  if (param_2 == 0) {
    FUN_0c06b0e8(6,0x2c693c29,0x2c63be27,0x2c694715,param_4);
  }
  else {
    uRam200ca770 = param_1;
    iRam200ca774 = param_2;
    if (param_3 == 0) {
      FUN_0c06b0e8(6,0x2c693c5f,0x2c63be27,0x2c694715,param_4);
    }
    FUN_0c3c8980(&UNK_0c27f71d);
    iVar1 = FUN_0c4fb3f4();
    if (iVar1 == 5) {
      FUN_0c06b0e8(6,0x2c693c7b,0x2c63be27,0x2c694715,param_4);
      get_streamid_by_devicetype();
    }
    else {
      FUN_0c205bd4(param_1,param_2,0);
    }
  }
  return;
}


