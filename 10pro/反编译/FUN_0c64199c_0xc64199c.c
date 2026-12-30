// FUN_0c64199c @ 0xc64199c  (thumb)

void FUN_0c64199c(void)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cbaffac,0x2cb9da58,0x2cd49314);
  if (cRam200defd9 != '\x01') {
    FUN_0c130d20(4,0x2cc10874,0x2cb9da58,0x2cd49314,cRam200defd9,1);
    return;
  }
  FUN_0c64b058();
  FUN_0c130d20(6,0x2cc10838,0x2cb9da58,0x2cd49358);
  FUN_0c64b180();
  iVar1 = FUN_0c2ef4f4();
  if (iVar1 == 0) {
    FUN_0c64b180();
    iVar1 = FUN_0c2ef4a4();
    if (iVar1 != 0) {
      FUN_0c648a98(0x2cc10860,iVar1);
    }
  }
  cRam200defd9 = 2;
  return;
}


