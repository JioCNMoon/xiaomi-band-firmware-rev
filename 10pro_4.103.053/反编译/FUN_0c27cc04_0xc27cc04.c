// FUN_0c27cc04 @ 0xc27cc04  (thumb)

void FUN_0c27cc04(void)

{
  int iVar1;
  
  iVar1 = FUN_0c27bb18();
  if (*(int *)(iVar1 + 0x2d0) != -1) {
    iVar1 = FUN_0c27bb18();
    FUN_0c278c40(*(undefined4 *)(iVar1 + 0x2d0));
    iVar1 = FUN_0c27bb18();
    *(undefined4 *)(iVar1 + 0x2d0) = 0xffffffff;
  }
  iVar1 = FUN_0c27bb18();
  if (*(int *)(iVar1 + 0x2d4) == -1) {
    return;
  }
  iVar1 = FUN_0c27bb18();
  FUN_0c278c40(*(undefined4 *)(iVar1 + 0x2d4));
  iVar1 = FUN_0c27bb18();
  *(undefined4 *)(iVar1 + 0x2d4) = 0xffffffff;
  return;
}


