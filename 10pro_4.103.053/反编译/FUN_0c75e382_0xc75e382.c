// FUN_0c75e382 @ 0xc75e382  (thumb)

void FUN_0c75e382(void)

{
  undefined4 uVar1;
  
  if (piRam2010d85c == (int *)0x0) {
    uVar1 = 0x2cc52434;
  }
  else {
    if (*piRam2010d85c != 0) {
      (*(code *)0x1c02f85d)();
      return;
    }
    uVar1 = 0x2cc87068;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb32c,0x2cc8a1c4,uVar1);
  return;
}


