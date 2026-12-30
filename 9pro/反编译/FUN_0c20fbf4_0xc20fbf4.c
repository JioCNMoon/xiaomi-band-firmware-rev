// FUN_0c20fbf4 @ 0xc20fbf4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c20fbf4(void)

{
  undefined4 uVar1;
  int unaff_r8;
  int iVar2;
  char *unaff_r10;
  char in_ZR;
  
  while (in_ZR == '\0') {
    uVar1 = FUN_0c1c073c();
    unaff_r8 = unaff_r8 + 1;
    FUN_0c1bbaba(uVar1,1);
    in_ZR = unaff_r8 == 6;
  }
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


