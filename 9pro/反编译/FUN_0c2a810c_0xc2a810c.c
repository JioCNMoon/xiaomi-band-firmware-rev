// FUN_0c2a810c @ 0xc2a810c  (thumb)

void FUN_0c2a810c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int *unaff_r5;
  
  check_support_language();
  iVar2 = *unaff_r5;
  uVar1 = *unaff_r4;
  **(undefined4 **)(iVar2 + 4) = 0x8ca;
  *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  FUN_0c2a3bac(uVar1);
  return;
}


