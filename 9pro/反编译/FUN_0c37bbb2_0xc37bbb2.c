// FUN_0c37bbb2 @ 0xc37bbb2  (thumb)

char * FUN_0c37bbb2(void)

{
  char *unaff_r4;
  char *unaff_r6;
  char *pcVar1;
  
  do {
    FUN_0c064b80();
    do {
      FUN_0c3754e0();
      if ((unaff_r4 == unaff_r6) || (*unaff_r4 != '|')) {
        return unaff_r4;
      }
      pcVar1 = unaff_r4 + 1;
      unaff_r4 = (char *)FUN_0c37bb3c();
    } while (pcVar1 != unaff_r4);
  } while( true );
}


