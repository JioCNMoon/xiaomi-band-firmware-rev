// FUN_0c7dcab0 @ 0xc7dcab0  (thumb)

void FUN_0c7dcab0(int param_1,int param_2)

{
  FUN_0ca4ef40(6,0,0x2cca3310,0x2cc946f0,0x2cde718c);
  if (iRam201121f0 == 0) {
    iRam201121f0 = func_0x0c596910(0x38);
    if ((param_1 == 0) || (iRam201121f0 == 0)) goto LAB_0c7dcb02;
  }
  else if (param_1 == 0) goto LAB_0c7dcb02;
  if (param_2 != 0) {
    iRam201121ec = param_2;
    *(undefined4 *)(param_1 + 0x14) = 0xc7dbbe9;
    *(undefined4 *)(param_1 + 0x18) = 0xc7dbe35;
    *(undefined4 *)(param_1 + 0x1c) = 0xc7db4f1;
    return;
  }
LAB_0c7dcb02:
  iRam201121ec = param_2;
  FUN_0ca4ef40(3,0,0x2cca2610,0x2cc946f0,0x2cde718c);
  return;
}


