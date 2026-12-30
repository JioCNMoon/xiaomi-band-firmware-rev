// FUN_0c0b4200 @ 0xc0b4200  (thumb)

void FUN_0c0b4200(void)

{
  int *piVar1;
  int iVar2;
  char *in_r3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r8;
  
  while( true ) {
    if (*in_r3 == '\0') {
      return;
    }
    piVar1 = (int *)(*(int *)(unaff_r4 + 0x3c) + unaff_r8);
    unaff_r8 = unaff_r8 + 4;
    if (*piVar1 << 0x15 < 0) {
      if (*(int *)(unaff_r4 + 0x44) != 0) {
        FUN_0c077c28();
      }
      func_0x0c0c7b20();
      return;
    }
    unaff_r5 = unaff_r5 + 1;
    if (*unaff_r5 == 0) {
      return;
    }
    iVar2 = FUN_0c0ada6c();
    if (iVar2 == 0) break;
    in_r3 = (char *)*unaff_r5;
  }
  return;
}


