// FUN_0c3a7fd8 @ 0xc3a7fd8  (thumb)

undefined8 FUN_0c3a7fd8(void)

{
  int iVar1;
  
  iVar1 = FUN_0c3a7c48();
  if ((iVar1 != 0) && (*(char *)(iVar1 + 4) != '\x01')) {
    return *(undefined8 *)(iVar1 + 0x10);
  }
  return 0x300000000;
}


