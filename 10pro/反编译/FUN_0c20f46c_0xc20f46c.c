// FUN_0c20f46c @ 0xc20f46c  (thumb)

undefined8 FUN_0c20f46c(void)

{
  int in_r3;
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  char in_ZR;
  
  do {
    iVar1 = unaff_r4;
    if (in_ZR != '\0') {
      return 0x600000000;
    }
    while (unaff_r4 = in_r3, *(char *)(iVar1 + 0x4f) == '\0') {
      FUN_0c1ba660();
      in_r3 = *(int *)(unaff_r4 + 4);
      iVar1 = unaff_r4;
      if (unaff_r4 == unaff_r5) {
        return 0x600000000;
      }
    }
    in_ZR = unaff_r4 == unaff_r5;
    in_r3 = *(int *)(unaff_r4 + 4);
  } while( true );
}


