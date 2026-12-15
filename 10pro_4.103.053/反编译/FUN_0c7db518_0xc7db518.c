// FUN_0c7db518 @ 0xc7db518  (thumb)

void FUN_0c7db518(void)

{
  int *piVar1;
  
  if (piRam201121f0 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cca2eec,0x2cc946f0,0x2cde7124);
  }
  else {
    piVar1 = piRam201121f0;
    if (*piRam201121f0 != 0) {
      FUN_0ca4ef40(6,0,0x2cca2f00,0x2cc946f0,0x2cde7124);
      func_0x0c596ec8(*piRam201121f0);
      piVar1 = piRam201121f0;
      *piRam201121f0 = 0;
    }
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    piVar1[8] = 0;
    piVar1[9] = 0;
    piVar1[10] = 0;
    piVar1[0xb] = 0;
    piVar1[0xc] = 0;
    piVar1[0xd] = 0;
    uRam201121e8 = 0;
  }
  return;
}


