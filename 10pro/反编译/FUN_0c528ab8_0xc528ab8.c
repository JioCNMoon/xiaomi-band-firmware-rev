// FUN_0c528ab8 @ 0xc528ab8  (thumb)

void FUN_0c528ab8(void)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2cbc88d0,0x2cbc88b8,0x2cd2e3a8);
  uVar1 = FUN_0c9b29bc();
  cRam201190a8 = (char)uVar1;
  FUN_0c130d20(6,0x2cbc88f8,0x2cbae980,0x2cd2e3a8,uVar1);
  if (cRam201190a8 == '\0') {
    iVar2 = FUN_0c9b2a3c();
    FUN_0c130d20(6,0x2cbc897c,0x2cbae980,0x2cd2e3a8,iVar2);
    if (0x80 < iVar2) {
      FUN_0c9b29e4(0x80);
      uVar1 = FUN_0c9b2a3c();
      FUN_0c130d20(6,0x2cbc89a4,0x2cbae980,0x2cd2e3a8,uVar1);
      return;
    }
  }
  else {
    FUN_0c9b2970(0);
    FUN_0c130d20(3,0x2cbc8918,0x2cb8629c,0x2cd2e3a8,uVar1);
    iVar2 = FUN_0c9b2a3c();
    FUN_0c130d20(6,0x2cbc8930,0x2cbae980,0x2cd2e3a8,iVar2);
    if (0x80 < iVar2) {
      FUN_0c9b29e4(0x80);
      uVar1 = FUN_0c9b2a3c();
      FUN_0c130d20(6,0x2cbc8954,0x2cbae980,0x2cd2e3a8,uVar1);
      return;
    }
  }
  return;
}


