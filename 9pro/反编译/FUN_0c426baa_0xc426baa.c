// FUN_0c426baa @ 0xc426baa  (thumb)

void FUN_0c426baa(void)

{
  int *piVar1;
  int *unaff_r4;
  int unaff_r5;
  
  func_0x0c4349f0();
  func_0x0c4349f0(unaff_r5 + 0x2c,unaff_r4 + 0x11);
  *(byte *)(unaff_r5 + 0x60) = '\x02' - (*(byte *)(*unaff_r4 + 0x2b) & 1);
  FUN_0c319cbc();
  piVar1 = unaff_r4;
  while (piVar1 = (int *)FUN_0c31984c(piVar1), piVar1 != (int *)0x0) {
    FUN_0c319cbc();
  }
  (*(code *)unaff_r4[5])(0xe);
  return;
}


