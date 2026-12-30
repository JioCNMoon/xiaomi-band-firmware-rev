// FUN_0c0ea378 @ 0xc0ea378  (thumb)

void FUN_0c0ea378(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0c3451e0();
  iVar3 = param_2;
  FUN_0c06b0e8(6,0x2c6422ab,0x2c7439c5,0x2c6461cd,uVar1,param_2);
  uVar1 = FUN_0c0e9008(param_1,1);
  iVar2 = goto_qrcode_handler(param_1);
  if (iVar2 == 0) {
    uVar1 = FUN_0c3451e0(param_1);
    FUN_0c06b0e8(3,0x2c6422c3,0x2c7439c5,0x2c6461cd,uVar1,iVar3);
  }
  else if (param_2 == 0) {
    FUN_0c0e8780(param_1,0);
    FUN_0c0e558c(1,uVar1,param_1,0x10);
    iVar3 = FUN_0c0ef8f4(param_1);
    if (((iVar3 != 0) && (*(char *)(iVar3 + 8) != '\0')) &&
       (iVar3 = alipay_refresh_barcode(param_1), iVar3 == 2)) {
      barcode_pay_create_refresh();
      barcode_auto_refresh_timer_cb(param_1,1);
      FUN_0c0ef964(param_1,1);
      set_current_alipay_settings_page_state(param_1,5,0,0);
      FUN_0c455378(*(undefined1 *)(iVar2 + 0x40),3,100);
    }
  }
  else if (param_2 == 2) {
    iVar3 = FUN_0c0e8fc0(param_1,1);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0x6c) = iVar2;
    }
    FUN_0c0f074c(param_1);
  }
  return;
}


