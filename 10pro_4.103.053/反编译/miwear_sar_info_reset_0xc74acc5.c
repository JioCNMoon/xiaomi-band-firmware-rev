// miwear_sar_info_reset @ 0xc74acc5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_info_reset(void)

{
  undefined4 uVar1;
  
  if (*_LAB_0c74acec == 0) {
    return 3;
  }
  if (*(char *)(*_LAB_0c74acec + 0x88) == '\0') {
    uVar1 = 3;
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}


