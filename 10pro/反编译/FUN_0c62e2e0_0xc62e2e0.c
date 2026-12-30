// FUN_0c62e2e0 @ 0xc62e2e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c62e2e0(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r9;
  
  do {
    iVar1 = FUN_0c62dde0();
    if (iVar1 != 0) break;
    FUN_0c62d438();
    if (*(char *)(unaff_r4 + 3) == '\b') {
      FUN_0c62d438();
    }
    else {
      FUN_0c62d438();
    }
    FUN_0c62d438();
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r5 == unaff_r9) {
      iVar1 = 0;
      goto LAB_0c62e284;
    }
    iVar1 = FUN_0c62e0a8();
  } while (iVar1 == 0);
  FUN_0c62d438();
LAB_0c62e284:
  FUN_0c0f9e48();
  return iVar1;
}


