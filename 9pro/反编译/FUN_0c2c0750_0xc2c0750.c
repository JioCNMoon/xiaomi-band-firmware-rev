// FUN_0c2c0750 @ 0xc2c0750  (thumb)

void FUN_0c2c0750(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (iRam200cf814 == 0) {
    iRam200cf814 = FUN_0c1f0028(5,0x2c6d8579,param_3,0,param_4);
  }
  if (cRam200cf909 == '\0') {
    iRam200cfd30 = iRam200cfd30 + 1;
    cRam200cf909 = '\x01';
    FUN_0c1f1558(iRam200cf814);
  }
  else {
    FUN_0c06b0e8(4,0x2c6d858b,0x2c6cd16f,0x2c6d9e39);
  }
  return;
}


