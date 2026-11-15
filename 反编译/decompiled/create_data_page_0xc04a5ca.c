/* create_data_page @ 0xc04a5ca */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 create_data_page(void)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c04cf28();
  uVar1 = (uint)uVar2;
  if (*_DAT_0c04a600 != '\0') {
    if (0x13 < uVar1) {
      return 3;
    }
    if (_DAT_0c04a600[uVar1 * 0x2c + 4] != '\0') {
      *(char *)((ulonglong)uVar2 >> 0x20) = _DAT_0c04a600[uVar1 * 0x2c + 5];
      return 0;
    }
  }
  return 7;
}

