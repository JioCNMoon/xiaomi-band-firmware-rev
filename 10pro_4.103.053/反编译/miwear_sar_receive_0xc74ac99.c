// miwear_sar_receive @ 0xc74ac99  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_receive(void)

{
  undefined4 uVar1;
  
  if (*_LAB_0c74acc0 == 0) {
    return 3;
  }
  if (*(char *)(*_LAB_0c74acc0 + 0x88) == '\0') {
    uVar1 = 3;
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}


