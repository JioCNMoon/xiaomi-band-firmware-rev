// reminder_life_create @ 0xc420da8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void reminder_life_create(void)

{
  int *piVar1;
  
  if (iRam2010e9a8 != 0) {
    FUN_0c99fb74();
    iRam2010e9a8 = 0;
  }
  if (iRam2010e99c != 0) {
    func_0x0c4c8de8();
    iRam2010e99c = 0;
  }
  piVar1 = _FUN_0c420dfc;
  if (*_FUN_0c420dfc != 0) {
    func_0x0c4c8de8();
    *piVar1 = 0;
  }
  if (iRam2010e998 != 0) {
    func_0x0c4c8de8();
    iRam2010e998 = 0;
  }
  if (iRam2010e9a0 != 0) {
    func_0x0c4c8de8();
    iRam2010e9a0 = 0;
  }
  return;
}


