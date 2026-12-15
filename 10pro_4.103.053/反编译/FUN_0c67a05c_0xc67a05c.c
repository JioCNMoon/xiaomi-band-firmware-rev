// FUN_0c67a05c @ 0xc67a05c  (thumb)

void FUN_0c67a05c(void)

{
  char cVar1;
  
  FUN_0ca4ef40(6,0,0x2cc5e7e8,0x2cc5eb3c,0x2cdcd28c);
  cVar1 = (char)piRam20107c20[3];
  if (cVar1 == '\x01') {
    if (piRam20107c20[1] != 0) {
      func_0x0c596b38(piRam20107c20[1]);
    }
    piRam20107c20[1] = 0;
  }
  else if (cVar1 == '\x02') {
    if (piRam20107c20[2] != 0) {
      func_0x0c596b38(piRam20107c20[2]);
    }
    piRam20107c20[2] = 0;
  }
  else if (cVar1 == '\0') {
    if (*piRam20107c20 != 0) {
      func_0x0c596b38(*piRam20107c20);
    }
    *piRam20107c20 = 0;
  }
  func_0x0c596b38();
  piRam20107c20 = (int *)0x0;
  return;
}


