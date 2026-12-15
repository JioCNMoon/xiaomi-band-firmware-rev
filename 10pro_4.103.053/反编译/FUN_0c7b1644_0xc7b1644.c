// FUN_0c7b1644 @ 0xc7b1644  (thumb)

void FUN_0c7b1644(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde4a7c);
  }
  else if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde4a7c);
  }
  else if (piVar1[0xb] != 0) {
    (*(code *)0x1c02f83d)();
    return;
  }
  return;
}


