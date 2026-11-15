/* women_health_read_sections @ 0xc419aec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void women_health_read_sections(void)

{
  byte *pbVar1;
  char in_ZR;
  uint uStack00000000;
  
  pbVar1 = _DAT_0c419b34;
  if (in_ZR != '\0') {
    uStack00000000 = (uint)*_DAT_0c419b34;
    func_0x0c130d74(4,_DAT_0c419b38,_DAT_0c419b2c,_DAT_0c419b28);
    if (*pbVar1 == 0) {
      *pbVar1 = 1;
      func_0x0c5bda9c();
    }
    func_0x0c130d74(4,uRam0c419b3c,_DAT_0c419b2c,_DAT_0c419b28);
  }
  return;
}

