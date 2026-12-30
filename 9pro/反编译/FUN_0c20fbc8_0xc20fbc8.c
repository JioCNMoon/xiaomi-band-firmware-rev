// FUN_0c20fbc8 @ 0xc20fbc8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c20fbc8(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  int iVar2;
  char *unaff_r10;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *unaff_r8 = 300;
    unaff_r8[1] = 0;
  }
  uVar1 = unaff_r8[1];
  iVar2 = 2;
  *unaff_r7 = *unaff_r8;
  unaff_r7[1] = uVar1;
  do {
    uVar1 = FUN_0c1c073c();
    iVar2 = iVar2 + 1;
    FUN_0c1bbaba(uVar1,1);
  } while (iVar2 != 6);
  FUN_0c1bba44();
  FUN_0c1bba44();
  FUN_0c1bba44();
  if (*unaff_r10 == '\x01') {
    FUN_0c3bda96();
    iVar2 = 2;
    do {
      uVar1 = FUN_0c1c073c();
      iVar2 = iVar2 + 1;
      FUN_0c1bba44(uVar1,1);
    } while (iVar2 != 6);
    FUN_0c1bbaba();
    FUN_0c1bbaba();
    FUN_0c1bbaba();
  }
  else {
    FUN_0c3bda96();
  }
  FUN_0c06e718();
  check_support_language();
  FUN_0c1f0008();
  return;
}


