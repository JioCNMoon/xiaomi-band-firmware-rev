// FUN_0c29ed00 @ 0xc29ed00  (thumb)

void FUN_0c29ed00(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 auStack_1c [2];
  
  if (param_1 == 0) {
    uVar1 = 0x2c6cd28a;
  }
  else {
    if (param_2 != 0) {
      if (iRam200ceef4 != 0) {
        FUN_0c29ec38();
      }
      auStack_1c[0] = 5;
      iRam200ceef4 = FUN_0c435e6c(0x21,0x2c6cd2c2,param_1,param_2,auStack_1c);
      return;
    }
    uVar1 = 0x2c6cd2a8;
  }
  FUN_0c06b0e8(3,uVar1,0x2c6cd16f,0x2c6cf055);
  return;
}


