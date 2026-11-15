/* reminder_life_destroy @ 0xc421d88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void reminder_life_destroy(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam0c421dc8;
  if ((ushort)(*_DAT_0c421dc4 + 1) < 300) {
    *_DAT_0c421dc4 = *_DAT_0c421dc4 + 1;
    return;
  }
  iVar2 = *piRam0c421dc8;
  *_DAT_0c421dc4 = 0;
  if (iVar2 != 0) {
    func_0x0c4c8c5c();
    *piVar1 = 0;
  }
  func_0x0c42161c(*puRam0c421dcc);
  func_0x0c130d74(4,uRam0c421dd8,uRam0c421dd4,uRam0c421dd0);
  return;
}

