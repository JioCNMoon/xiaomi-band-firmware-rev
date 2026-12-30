// FUN_0c165640 @ 0xc165640  (thumb)

int FUN_0c165640(void)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r9;
  
  iVar1 = FUN_0c14daa4();
  if (iVar1 != 0) {
    iVar1 = FUN_0c14ea5a();
    if (iVar1 != 0) {
      iVar2 = *(int *)(unaff_r6 + 0xec);
      while( true ) {
        if (iVar2 == unaff_r6 + 0xe8) {
          FUN_0c14ae90();
          if (*(code **)(unaff_r9 + 0xac) == (code *)0x0) {
            FUN_0c14d6fe();
            iVar1 = 0;
          }
          else {
            iVar1 = (**(code **)(unaff_r9 + 0xac))();
          }
          FUN_0c14ad84();
          return iVar1;
        }
        if (iVar1 == *(int *)(iVar2 + -4)) break;
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_0c14ad84();
      FUN_0c14ae90();
      return iVar2 + -8;
    }
    FUN_0c14ad84();
  }
  return 0;
}


