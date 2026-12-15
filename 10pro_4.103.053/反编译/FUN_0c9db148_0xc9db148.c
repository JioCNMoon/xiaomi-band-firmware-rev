// FUN_0c9db148 @ 0xc9db148  (thumb)

void FUN_0c9db148(void)

{
  undefined *puVar1;
  
  if ((cRam201274a7 == '\0') && (cRam201274a6 == '\0')) {
    if (cRam201274a5 == '\0') {
      return;
    }
    puVar1 = (undefined *)0x0;
    cRam201274a5 = cRam201274a6;
  }
  else {
    if (cRam201274a5 != '\0') {
      return;
    }
    puVar1 = &UNK_0c9db29d;
    cRam201274a5 = '\x01';
  }
  (*(code *)0x2a1619)(0,puVar1);
  return;
}


