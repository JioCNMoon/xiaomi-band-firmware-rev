/* wet_mode_enter @ 0xc41fbf8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wet_mode_enter(void)

{
  int iVar1;
  
  iVar1 = *_DAT_0c41fc30;
  *_DAT_0c41fc34 = 1;
  if (iVar1 != 0) {
    func_0x0c41f828();
  }
  if (*_DAT_0c41fc38 != 0) {
    func_0x0c41fb24();
  }
  return;
}

