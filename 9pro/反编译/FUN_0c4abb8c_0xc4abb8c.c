// FUN_0c4abb8c @ 0xc4abb8c  (thumb)

void FUN_0c4abb8c(void)

{
  undefined *puVar1;
  
  if ((cRam200e9ff5 == '\0') && (cRam200e9fa4 == '\0')) {
    if (cRam200e9fff == '\0') {
      return;
    }
    puVar1 = (undefined *)0x0;
    cRam200e9fff = cRam200e9fa4;
  }
  else {
    if (cRam200e9fff != '\0') {
      return;
    }
    puVar1 = &UNK_0c52bce1;
    cRam200e9fff = '\x01';
  }
  (*(code *)0x27dd95)(0,puVar1);
  return;
}


