// FUN_0c17be18 @ 0xc17be18  (thumb)

undefined4 FUN_0c17be18(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c17b934();
  if (iVar1 != 0) {
    if (*(char *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x28) + 0xc) + 0x28) + 4) == '\0') {
      return *(undefined4 *)(iVar1 + 0x30);
    }
    FUN_0c17afc4(param_1);
  }
  return 0xffffffff;
}


