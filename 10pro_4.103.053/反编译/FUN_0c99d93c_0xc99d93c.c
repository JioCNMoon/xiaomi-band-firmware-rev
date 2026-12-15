// FUN_0c99d93c @ 0xc99d93c  (thumb)

undefined1 FUN_0c99d93c(void)

{
  undefined1 uStack_15;
  undefined1 auStack_14 [4];
  
  uRam2011e64c = 0xc99d611;
  uRam2011e650 = 0xc99d659;
  uStack_15 = 3;
  cRam2011e68c = '\x03';
  FUN_0c992490(0xc99d521,0xc99d541,0);
  FUN_0c99d0f8(uRam2011e69c,10000);
  if (cRam2011e68c == '\0') {
    (*pcRam2011e670)(4,auStack_14);
    (*pcRam2011e670)(8,&uStack_15);
  }
  FUN_0c992824();
  return uStack_15;
}


