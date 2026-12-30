// FUN_0c29b974 @ 0xc29b974  (thumb)

void FUN_0c29b974(void)

{
  char cVar1;
  
  FUN_0c1f1f64();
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


