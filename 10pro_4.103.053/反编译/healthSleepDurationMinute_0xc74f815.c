// healthSleepDurationMinute @ 0xc74f815  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 healthSleepDurationMinute(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*_LAB_0c74f834 != 0) {
    if (*(char *)(*_LAB_0c74f834 + 0x41) == '\0') {
      uVar1 = 3;
    }
    else {
      uVar1 = 6;
    }
  }
  return uVar1;
}


