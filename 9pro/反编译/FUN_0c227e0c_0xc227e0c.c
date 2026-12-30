// FUN_0c227e0c @ 0xc227e0c  (thumb)

void FUN_0c227e0c(undefined1 param_1)

{
  int iVar1;
  
  uRam200cb820 = param_1;
  iVar1 = bg_img_opa(0x150001,0x200cb820,1);
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c69f0e4,0x2c69cf80,0x2c6a1462,iVar1);
  }
  FUN_0c223f38();
  gatt_client_connection_event();
  return;
}


