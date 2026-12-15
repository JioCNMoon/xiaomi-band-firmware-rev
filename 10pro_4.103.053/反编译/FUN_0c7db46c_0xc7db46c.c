// FUN_0c7db46c @ 0xc7db46c  (thumb)

void FUN_0c7db46c(int param_1,int param_2)

{
  FUN_0ca4ef40(6,0,0x2cca2ecc,0x2cc946f0,0x2cde70fc);
  iRam201121e0 = param_2;
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_0c7da6bc(param_1);
    if (iRam201121e4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc866c0,0x2cc946f0,0x2cde70fc);
    }
    else {
      *(undefined4 *)(param_1 + 0x18) = 0xc7dac71;
      *(undefined4 *)(param_1 + 0x1c) = 0xc7da69d;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cca2610,0x2cc946f0,0x2cde70fc);
  return;
}


