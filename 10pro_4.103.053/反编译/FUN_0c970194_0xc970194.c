// FUN_0c970194 @ 0xc970194  (thumb)

undefined4 FUN_0c970194(void)

{
  undefined4 uVar1;
  
  if (pcRam2011c144 == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    (*pcRam2011c144)(0);
    FUN_0c97114c(100);
    (*pcRam2011c144)(1);
    uVar1 = 0;
  }
  uRam2011c13a = 1;
  if (cRam2011c16f == '\x01') {
    cRam2011c16f = '\0';
    if (pcRam2011c148 != (code *)0x0) {
      (*pcRam2011c148)();
      return uVar1;
    }
  }
  return uVar1;
}


