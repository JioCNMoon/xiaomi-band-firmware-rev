// FUN_0c3c6534 @ 0xc3c6534  (thumb)

void FUN_0c3c6534(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  store_demo();
  *(undefined1 *)(unaff_r4 + 0x59) = 1;
  if (*(int *)(unaff_r4 + 0x50) == 0) {
    uVar2 = FUN_0c360f10();
    *(undefined4 *)(unaff_r4 + 0x50) = uVar2;
  }
  if (*(char *)(unaff_r4 + 0x106) != '\0') {
    store_demo();
  }
  iVar1 = FUN_0c39d68c();
  FUN_0c130d20(7,0x2cb7c1bc,0x2cb7bbbc,*(undefined2 *)(iVar1 + 4));
  return;
}


