// FUN_0c34f1e4 @ 0xc34f1e4  (FUN_0c3a2658)

undefined4 FUN_0c34f1e4(void)

{
  undefined4 uVar1;
  
  if (pcRam20107134 == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    (*pcRam20107134)(0);
    free_sparring(100);
    (*pcRam20107134)(1);
    uVar1 = 0;
  }
  uRam20107128 = 1;
  if (cRam2010715f == '\x01') {
    cRam2010715f = '\0';
    if (pcRam20107138 != (code *)0x0) {
      (*pcRam20107138)();
      return uVar1;
    }
  }
  return uVar1;
}


