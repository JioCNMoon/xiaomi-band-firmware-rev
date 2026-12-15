// FUN_0c759adc @ 0xc759adc  (thumb)

void FUN_0c759adc(void)

{
  int *piVar1;
  int *piVar2;
  
  FUN_0ca4ef40(6,0,0x2cc89c34,0x2cc87ddc,0x2cddaf34);
  if (iRam2010d71c == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddaf24,0x2cc89be4,0x2cc52434);
  }
  else {
    *(undefined2 *)(iRam2010d71c + 0x42) = 0;
    uRam2010d6fc = 0;
    uRam2010d70c = 0;
    uRam2010d704 = 0;
  }
  FUN_0c8da010(0xc759999);
  piVar1 = (int *)0x2010d6d0;
  do {
    piVar2 = piVar1 + 1;
    if (*piVar1 != 0) {
      func_0x0c5966b0(*piVar1,&UNK_0c75ac25);
    }
    piVar1 = piVar2;
  } while (piVar2 != (int *)0x2010d6fc);
  if (iRam2010d71c == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddaefc,0x2cc89be4,0x2cc52434);
  }
  else {
    FUN_0c72cf18(iRam2010d71c + 0x24);
    FUN_0c72cf18(iRam2010d71c + 0x28);
  }
  if (iRam2010d71c != 0) {
    FUN_0c738b5c(*(undefined4 *)(iRam2010d71c + 0x44));
    if (iRam2010d71c != 0) {
      func_0x0c596b38();
    }
    iRam2010d71c = 0;
    (*(code *)0x2767f5)(0x2010d6d0,0,0x2c);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddaf34,0x2cc89be4,0x2cc52434);
  return;
}


