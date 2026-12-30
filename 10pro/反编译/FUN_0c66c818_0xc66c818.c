// FUN_0c66c818 @ 0xc66c818  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c66c818(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  
  FUN_0c6608d8();
  *(undefined4 *)(unaff_r5 + 0x1d0) = 0;
  if (*(int *)(unaff_r5 + 0xdc) != 0) {
    FUN_0c6608d8();
    *(undefined4 *)(unaff_r5 + 0xdc) = 0;
  }
  uVar1 = _FUN_0c66c88c;
  *(undefined1 *)(unaff_r5 + 0x1cf) = 1;
  FUN_0c66e908(uVar1);
  while (iVar2 = FUN_0c660abc(0x20128768), iVar2 != 0) {
    FUN_0c6608d8();
  }
  if (*(int *)(unaff_r5 + 0x138) != 0) {
    FUN_0c6608d8();
    *(undefined4 *)(unaff_r5 + 0x138) = 0;
  }
  return;
}


