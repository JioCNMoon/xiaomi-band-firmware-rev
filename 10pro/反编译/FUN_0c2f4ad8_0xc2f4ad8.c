// FUN_0c2f4ad8 @ 0xc2f4ad8  (thumb)

void FUN_0c2f4ad8(void)

{
  int iVar1;
  undefined1 auStack_24 [20];
  
  FUN_0c2fb73c(0x20103af0);
  FUN_0c2fb780(0x20103b31);
  adapter_on_whitelist_update(uRam20103b3c & 0xff);
  adapter_update_whitelist(uRam20103b40,uRam20103b41);
  adapter_on_le_phy_update(uRam20103b38);
  FUN_0c2e8f68(0x20103b31,auStack_24);
  iVar1 = FUN_0c3042a4(6);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c130d20(6,0x2cb53ec8,0x20103af0,auStack_24,uRam20103b3c,uRam20103b40,uRam20103b41,
               uRam20103b38);
  return;
}


