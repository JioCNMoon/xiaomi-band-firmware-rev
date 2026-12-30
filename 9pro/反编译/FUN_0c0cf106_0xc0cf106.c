// FUN_0c0cf106 @ 0xc0cf106  (thumb)

void FUN_0c0cf106(void)

{
  char *unaff_r6;
  
  do {
    if ((cRam200ba2b0 != *unaff_r6) || (iRam200a08f8 != iRam200b9678)) {
      FUN_0c06b0e8(6,0x2c639305);
      if (iRam200b9678 < 10) {
        FUN_0c0cee44();
      }
      else if (iRam200b9678 < 100) {
        FUN_0c0cee44();
        FUN_0c0cee44();
      }
      else {
        FUN_0c0cee44();
        FUN_0c0cee44();
        FUN_0c0cee44();
      }
      FUN_0c0cee44();
      FUN_0c0cee44();
      iRam200a08f8 = iRam200b9678;
      cRam200ba2b0 = *unaff_r6;
    }
    FUN_0c06e7ec(1);
  } while( true );
}


