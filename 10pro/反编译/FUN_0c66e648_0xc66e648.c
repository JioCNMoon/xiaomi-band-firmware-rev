// FUN_0c66e648 @ 0xc66e648  (thumb)

void FUN_0c66e648(void)

{
  int iVar1;
  
  battery_touch_palm(0x20128048);
  FUN_0c6685b8();
  uRam20128840 = 1;
  iVar1 = FUN_0c66ebc8(3);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x21) == '\0')) {
    *(undefined1 *)(iVar1 + 0x21) = 1;
  }
  iVar1 = FUN_0c66ebc8(0);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x21) == '\0')) {
    *(undefined1 *)(iVar1 + 0x21) = 1;
    FUN_0c66d234();
    return;
  }
  FUN_0c66d234();
  return;
}


