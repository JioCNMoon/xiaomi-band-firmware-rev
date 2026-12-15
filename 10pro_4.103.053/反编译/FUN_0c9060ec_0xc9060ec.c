// FUN_0c9060ec @ 0xc9060ec  (thumb)

void FUN_0c9060ec(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x114);
  if ((iVar1 != 0) && (*(int *)(param_1 + 4) == 0x2ce0a810)) {
    FUN_0ca4ef40(6,0,0x2ccd82e4,0x2ccd82d4,0x2ce05c60,*(undefined1 *)(iVar1 + 8));
    uRam200eb65e = uRam200eb65d;
    uRam200eb65d = *(undefined1 *)(iVar1 + 8);
    return;
  }
  return;
}


