// FUN_0c29b97c @ 0xc29b97c  (thumb)

void FUN_0c29b97c(void)

{
  char cVar1;
  
  if ((cRam200ba457 == '\0') && (cRam200c98fc == '\0')) {
    if (cRam200cb420 != '\0') {
      return;
    }
    cVar1 = '\x01';
  }
  else {
    cVar1 = cRam200cb420;
    if (cRam200cb420 != '\0') {
      return;
    }
  }
  FUN_0c436aa8(cVar1);
  return;
}


