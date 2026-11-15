/* stop_screen_session @ 0xc4215c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void stop_screen_session(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _DAT_0c4215f0;
  if (*_DAT_0c4215f0 != 0) {
    iVar2 = func_0x0c6f89b4();
    if (iVar2 == 5) {
      func_0x0c4c8a84(*piVar1);
      func_0x0c4203dc(*piVar1);
      func_0x0c4211f4();
      return;
    }
    func_0x0c42036c();
  }
  return;
}

