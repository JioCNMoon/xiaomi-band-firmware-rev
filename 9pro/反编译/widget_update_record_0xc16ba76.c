// widget_update_record @ 0xc16ba76  (thumb)

longlong widget_update_record(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = on_language_changed();
  if (iVar1 == 0) {
    FUN_0c14c0d0();
  }
  else {
    iVar1 = on_create();
    FUN_0c14c0d0();
    FUN_0c14ae90();
    if (-1 < iVar1) {
      uVar2 = 3;
      goto LAB_0c16ba52;
    }
  }
  uVar2 = 6;
LAB_0c16ba52:
  return (ulonglong)uVar2 << 0x20;
}


