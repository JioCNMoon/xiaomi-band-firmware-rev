// FUN_0c062adc @ 0xc062adc  (thumb)

undefined4 FUN_0c062adc(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c064b8a(0x2c5e273e,0x5a1,0);
  }
  FUN_0c06b0e8(6,0x2c5e280d);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 4);
  *(undefined1 *)(param_1 + 8) = 1;
  return 0;
}


