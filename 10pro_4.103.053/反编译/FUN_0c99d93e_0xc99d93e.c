// FUN_0c99d93e @ 0xc99d93e  (thumb)

char FUN_0c99d93e(void)

{
  char in_r3;
  char cStack_15;
  undefined1 auStack_14 [4];
  
  uRam2011e64c = 0xc99d611;
  uRam2011e650 = 0xc99d659;
  cRam2011e68c = in_r3;
  cStack_15 = in_r3;
  FUN_0c992490(0xc99d521,0xc99d541,0);
  FUN_0c99d0f8(uRam2011e69c,10000);
  if (cRam2011e68c == '\0') {
    (*pcRam2011e670)(4,auStack_14);
    (*pcRam2011e670)(8,&cStack_15);
  }
  FUN_0c992824();
  return cStack_15;
}


