// FUN_0c528adc @ 0xc528adc  (thumb)

void FUN_0c528adc(void)

{
  int iVar1;
  char unaff_r4;
  char *unaff_r5;
  
  *unaff_r5 = unaff_r4;
  FUN_0c130d20();
  if (*unaff_r5 == '\0') {
    iVar1 = FUN_0c9b2a3c();
    FUN_0c130d20(6,0x2cbc897c,0x2cbae980,0x2cd2e3a8);
    if (0x80 < iVar1) {
      FUN_0c9b29e4(0x80);
      FUN_0c9b2a3c();
      FUN_0c130d20(6,0x2cbc89a4,0x2cbae980,0x2cd2e3a8);
      return;
    }
  }
  else {
    FUN_0c9b2970(0);
    FUN_0c130d20(3,0x2cbc8918,0x2cb8629c,0x2cd2e3a8);
    iVar1 = FUN_0c9b2a3c();
    FUN_0c130d20(6,0x2cbc8930,0x2cbae980,0x2cd2e3a8);
    if (0x80 < iVar1) {
      FUN_0c9b29e4(0x80);
      FUN_0c9b2a3c();
      FUN_0c130d20(6,0x2cbc8954,0x2cbae980,0x2cd2e3a8);
      return;
    }
  }
  return;
}


