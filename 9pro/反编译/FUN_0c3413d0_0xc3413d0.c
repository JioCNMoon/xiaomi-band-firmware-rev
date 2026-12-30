// FUN_0c3413d0 @ 0xc3413d0  (thumb)

char FUN_0c3413d0(uint param_1)

{
  char cVar1;
  
  if (bRam200ad3ac < param_1) {
    cVar1 = '\0';
  }
  else {
    cVar1 = cRam200d54e8;
    if (cRam200d54e8 != '\0') {
      cVar1 = '\x01';
    }
  }
  return cVar1;
}


