// FUN_0c7b1354 @ 0xc7b1354  (thumb)

void FUN_0c7b1354(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde4d40);
  }
  else if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde4d40);
  }
  else {
    piVar1[8] = 0;
    piVar1[9] = 0;
    piVar1[0xf] = 0;
    piVar1[0x10] = 0;
    piVar1[10] = 0;
  }
  return;
}


