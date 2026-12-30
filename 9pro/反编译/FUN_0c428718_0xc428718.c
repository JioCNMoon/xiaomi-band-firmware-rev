// FUN_0c428718 @ 0xc428718  (thumb)

int FUN_0c428718(void)

{
  int iVar1;
  int unaff_r4;
  
  do {
    iVar1 = FUN_0c310aa0();
    if (iVar1 != 0) {
      return iVar1;
    }
    do {
      unaff_r4 = *(int *)(unaff_r4 + -8);
      if (unaff_r4 == 0) {
        return 0;
      }
      iVar1 = FUN_0c3155b8(unaff_r4 + 0x38);
    } while (iVar1 == 0);
  } while( true );
}


