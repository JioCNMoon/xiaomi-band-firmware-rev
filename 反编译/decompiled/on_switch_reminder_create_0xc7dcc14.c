/* on_switch_reminder_create @ 0xc7dcc14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 on_switch_reminder_create(void)

{
  int iVar1;
  undefined4 uStack00000000;
  
  uStack00000000 = *_DAT_0c7dcc5c;
  iVar1 = func_0x0c7d6e00();
  if (iVar1 != 0) {
    func_0x0c223a30(iVar1 + 8);
    func_0x0c21b8c8(iVar1 + 8,uRam0c7dcc60);
    func_0x0c7e1344(iVar1 + 0x90);
    func_0x0c130d74(7,uRam0c7dcc64,0x10a);
    return 0x100000001;
  }
  return 0x600000000;
}

