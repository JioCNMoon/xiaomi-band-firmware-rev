// on_destroy @ 0xc1656d4  (thumb)

int on_destroy(void)

{
  int iVar1;
  char in_r3;
  char *unaff_r4;
  char *unaff_r5;
  int iVar2;
  int unaff_r6;
  char *unaff_r8;
  int unaff_r9;
  char in_CY;
  
  while( true ) {
    if (in_CY == '\0') {
      unaff_r8 = unaff_r8 + -1;
    }
    *unaff_r8 = in_r3;
    unaff_r5 = unaff_r5 + 3;
    while( true ) {
      if (*unaff_r5 != '.') goto LAB_0c1656e6;
      if (unaff_r5[1] != '/') break;
      unaff_r5 = unaff_r5 + 2;
    }
    if ((unaff_r5[1] != '.') || (unaff_r5[2] != '/')) break;
    if (*unaff_r4 == '\0') goto LAB_0c1656f2;
    iVar1 = func_0x0c066682();
    unaff_r8 = unaff_r4;
    if (iVar1 != 0) {
      unaff_r8 = (char *)(iVar1 + 1);
    }
    iVar1 = func_0x0c434c78(unaff_r8);
    if ((iVar1 == 0) || (iVar1 = func_0x0c434c78(unaff_r8), iVar1 == 0)) break;
    in_r3 = '\0';
    in_CY = unaff_r8 <= unaff_r4;
  }
LAB_0c1656e6:
  if (*unaff_r4 != '\0') {
    func_0x0c0665b6();
  }
LAB_0c1656f2:
  func_0x0c0665b6();
  iVar1 = FUN_0c14ea5a();
  if (iVar1 == 0) {
    FUN_0c14ad84();
    iVar1 = 0;
  }
  else {
    for (iVar2 = *(int *)(unaff_r6 + 0xec); iVar2 != unaff_r6 + 0xe8; iVar2 = *(int *)(iVar2 + 4)) {
      if (iVar1 == *(int *)(iVar2 + -4)) {
        FUN_0c14ad84();
        FUN_0c14ae90();
        return iVar2 + -8;
      }
    }
    FUN_0c14ae90();
    if (*(code **)(unaff_r9 + 0xac) == (code *)0x0) {
      FUN_0c14d6fe();
      iVar1 = 0;
    }
    else {
      iVar1 = (**(code **)(unaff_r9 + 0xac))();
    }
    FUN_0c14ad84();
  }
  return iVar1;
}


