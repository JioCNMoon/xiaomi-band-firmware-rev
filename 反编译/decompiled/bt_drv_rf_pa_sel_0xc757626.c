/* bt_drv_rf_pa_sel @ 0xc757626 */

void bt_drv_rf_pa_sel(void)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = func_0x0c72ac68(0x118);
  func_0x0c4c8e04();
  uVar1 = uRam0c757650;
  *(uint *)(iVar2 + 0x108) = *(uint *)(iVar2 + 0x108) | 1;
  func_0x0c752314(1,uVar1,iVar2);
  return;
}

