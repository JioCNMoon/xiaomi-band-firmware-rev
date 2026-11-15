/* zoneid @ 0xc15cc2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void zoneid(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *unaff_r4;
  code *unaff_r8;
  
  uVar2 = _DAT_0c15cc7c;
  uVar1 = _DAT_0c15cc78;
  do {
    func_0x0c144f94(uVar2,uVar1);
  } while (*unaff_r4 == 1);
  if (*unaff_r4 == 0) {
    *unaff_r4 = 1;
    func_0x0c144f5c(_DAT_0c15cc78);
    (*unaff_r8)();
    database(_DAT_0c15cc78);
    *unaff_r4 = -1;
    func_0x0c144f5c(_DAT_0c15cc78);
    func_0x0c145014(_DAT_0c15cc7c);
    return;
  }
  func_0x0c144f5c(_DAT_0c15cc78);
  return;
}

