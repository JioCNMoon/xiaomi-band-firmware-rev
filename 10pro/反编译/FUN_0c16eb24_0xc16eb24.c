// FUN_0c16eb24 @ 0xc16eb24  (thumb)

void FUN_0c16eb24(void)

{
  undefined *puVar1;
  
  if ((cRam200fe53b == '\0') && (cRam200fe53a == '\0')) {
    if (cRam200fe539 == '\0') {
      return;
    }
    puVar1 = (undefined *)0x0;
    cRam200fe539 = cRam200fe53a;
  }
  else {
    if (cRam200fe539 != '\0') {
      return;
    }
    puVar1 = &UNK_0c22ec79;
    cRam200fe539 = '\x01';
  }
  (*(code *)0x29b7c9)(0,puVar1);
  return;
}


