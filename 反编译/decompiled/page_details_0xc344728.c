/* page_details @ 0xc344728 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void page_details(undefined4 param_1)

{
  int iVar1;
  uint unaff_r6;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  uint uStack_10;
  
  uStack_10 = (unaff_r6 >> 0x10) << 0x18 | (unaff_r6 >> 0x18) << 0x10 | (unaff_r6 & 0xff) << 8 |
              unaff_r6 >> 8 & 0xff;
  iVar1 = func_0x0c110aec(_DAT_0c344770,0x41);
  if (-1 < iVar1) {
    auStack_1c[0] = 0xf;
    uStack_18 = param_1;
    func_0x0c1101f8(iVar1,0xe08,auStack_1c);
    func_0x0c0f9e9c(iVar1);
    return;
  }
  func_0x0c130d74(3,uRam0c344778,uRam0c344774,0x146);
  return;
}

