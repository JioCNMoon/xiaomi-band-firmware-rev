// FUN_0c1fa8fa @ 0xc1fa8fa  (thumb)

char FUN_0c1fa8fa(void)

{
  char cVar1;
  char cVar2;
  char *unaff_r4;
  char *unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  
  FUN_0c06b0e8();
  cVar1 = *unaff_r6;
  if (cVar1 == '\0') {
    cVar2 = *unaff_r4;
    if (cVar2 == '\0') {
      cVar2 = '\0';
    }
    else {
      FUN_0c43c170(uRam200c9d2c);
    }
  }
  else {
    FUN_0c06b0e8(4,0x2c68ee76,0x2c68a8b2,0x2c69141a);
    cVar2 = *unaff_r5;
    if (cVar2 == '\0') {
      FUN_0c1fa61c(uRam200c9d2c);
      cVar2 = cVar1;
    }
    else {
      func_0x0c4349c0(unaff_r7 + 4,0,0x2c);
      *(undefined2 *)(unaff_r7 + 10) = 0x1e;
      FUN_0c3cd6a8(unaff_r7 + 4);
      *unaff_r5 = '\0';
    }
  }
  return cVar2;
}


