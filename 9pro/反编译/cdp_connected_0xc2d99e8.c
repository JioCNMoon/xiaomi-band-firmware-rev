// cdp_connected @ 0xc2d99e8  (thumb)

void cdp_connected(void)

{
  int iVar1;
  char cVar2;
  
  func_0x0c06b0e8(7,0x2c6e3594);
  uRam200d05de = 0;
  uRam200d05dc = 0;
  if (cRam200d0688 == '\0') {
    cRam200d0688 = '\x01';
    cVar2 = '\0';
  }
  else {
    iVar1 = func_0x0c2e6b90();
    if (iVar1 != 2) {
      return;
    }
    cVar2 = cRam200d05dd;
    if (cRam200d05dd != '\0') {
      return;
    }
  }
  FUN_0c2d9618(cVar2,cVar2);
  return;
}


