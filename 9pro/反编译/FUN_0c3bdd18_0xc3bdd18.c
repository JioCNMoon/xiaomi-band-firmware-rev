// FUN_0c3bdd18 @ 0xc3bdd18  (thumb)

int FUN_0c3bdd18(void)

{
  short sVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  int unaff_r9;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      return unaff_r4;
    }
    while( true ) {
      unaff_r4 = FUN_0c1c073c();
      sVar1 = (short)unaff_r9;
      unaff_r9 = (int)(short)(sVar1 + 1);
      if (unaff_r8 < unaff_r9) {
        return 0;
      }
      if (unaff_r4 == 0) {
        return 0;
      }
      iVar2 = FUN_0c468b4c(*(undefined4 *)(unaff_r4 + 0x1c));
      if (iVar2 == 0) break;
      unaff_r9 = (int)sVar1;
    }
    in_ZR = unaff_r5 == unaff_r9;
  } while( true );
}


