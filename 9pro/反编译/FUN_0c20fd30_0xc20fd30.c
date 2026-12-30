// FUN_0c20fd30 @ 0xc20fd30  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c20fd30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_r7;
  int iVar2;
  char *unaff_r10;
  
  *unaff_r7 = param_3;
  unaff_r7[1] = param_4;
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


