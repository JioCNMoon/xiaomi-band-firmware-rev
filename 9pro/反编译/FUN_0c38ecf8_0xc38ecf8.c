// FUN_0c38ecf8 @ 0xc38ecf8  (thumb)

void FUN_0c38ecf8(void)

{
  int iVar1;
  
  iVar1 = iRam200d5df8;
  if (iRam200d5dfc != 0) {
    for (; iVar1 != 0x200d5df4; iVar1 = *(int *)(iVar1 + 4)) {
      FUN_0c3ef868(*(undefined4 *)(*(int *)(iVar1 + 8) + 0x22c));
    }
    watchface_notify_page_status(0x200d5df4);
  }
  return;
}


