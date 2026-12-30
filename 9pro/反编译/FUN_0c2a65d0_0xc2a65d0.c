// FUN_0c2a65d0 @ 0xc2a65d0  (thumb)

void FUN_0c2a65d0(int param_1,int param_2)

{
  short sVar1;
  
  if (param_1 == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = *(short *)(param_1 + 0x90);
  }
  FUN_0c06b0e8(6,0x2c6d0493,0x2c6d019a,0x2c6d2186,sVar1);
  if (sVar1 == 1) {
    if (param_2 != 0) {
      FUN_0c2a6584(param_2);
    }
  }
  else {
    FUN_0c2a5f4c(param_2);
  }
  FUN_0c29f3b0();
  FUN_0c4360dc();
  return;
}


