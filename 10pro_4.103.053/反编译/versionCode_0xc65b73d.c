// versionCode @ 0xc65b73d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void versionCode(void)

{
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 *puStack_30;
  
  uStack_48 = (uint)*(byte *)(*_DAT_0c65b774 + 0x1fa);
  iStack_44 = *_DAT_0c65b774 + 0xac;
  uStack_40 = 0;
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = _DAT_0c65b778;
  puStack_30 = (undefined1 *)&uStack_48;
  (**(code **)(_DAT_0c65b77c + 4))(auStack_3c);
  return;
}


