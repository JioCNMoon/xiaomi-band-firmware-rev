// FUN_0c661840 @ 0xc661840  (thumb)

undefined4 FUN_0c661840(void)

{
  char cVar1;
  char acStack_bc [176];
  
  uRam20127bd8 = uRam20127bd8 & 0xfffffffd;
  if (-1 < (int)(uRam20127be0 << 0x1f)) {
    pcRam20127bdc = (code *)0x0;
    cRam20127c00 = 1;
    return 1;
  }
  if (((uRam20127be0 & 0x8400) == 0) || (cRam20127c00 != '\0')) {
    if (cRam20127b3d == '\x04') {
      if ((-1 < (int)((uint)bRam20127be8 << 0x1c)) ||
         (cVar1 = (char)(uRam20127be0 & 0x40), (uRam20127be0 & 0x40) != 0)) goto LAB_0c66189c;
    }
    else {
      if ((cRam20127b3d != '\x03') || (-1 < (int)((uint)bRam20127be8 << 0x1d))) goto LAB_0c66189c;
      cVar1 = '\0';
    }
    acStack_bc[0] = cVar1;
    if (pcRam20127bdc == (code *)0x0) goto LAB_0c66189c;
    (*pcRam20127bdc)(6,acStack_bc);
  }
  else {
    acStack_bc[0] = cRam20127c00;
    if (pcRam20127bdc == (code *)0x0) goto LAB_0c66189c;
    (*pcRam20127bdc)(6,acStack_bc);
  }
  if (-1 < (int)(uRam20127be0 << 0x1f)) {
    pcRam20127bdc = (code *)0x0;
    cRam20127c00 = 1;
    return 1;
  }
LAB_0c66189c:
  pcRam20127bdc = (code *)0x0;
  cRam20127c00 = 1;
  FUN_0c661670();
  return 1;
}


