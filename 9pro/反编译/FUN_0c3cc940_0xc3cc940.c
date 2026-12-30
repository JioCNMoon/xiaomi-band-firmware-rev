// FUN_0c3cc940 @ 0xc3cc940  (thumb)

void FUN_0c3cc940(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (bRam200b5c98 != param_2) {
    uVar1 = 0x2c68ec59;
    if (param_2 == 0) {
      uVar1 = 0x2c6af372;
    }
    FUN_0c06b0e8(6,0x2c74fa70,0x2c6eee02,0x2c750a5b,param_1,uVar1);
    bRam200b5c98 = (byte)param_2;
    FUN_0c3cc6e8();
  }
  return;
}


