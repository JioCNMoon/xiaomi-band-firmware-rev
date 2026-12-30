// FUN_0c64f944 @ 0xc64f944  (thumb)

int FUN_0c64f944(void)

{
  int iVar1;
  int unaff_r7;
  
  iVar1 = SCREEN_UNLOADED();
  if (iVar1 == 0) {
    *(undefined1 *)(unaff_r7 + 5) = 0;
    FUN_0c64b180();
    iVar1 = SCREEN_UNLOADED();
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar1 = -iVar1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


