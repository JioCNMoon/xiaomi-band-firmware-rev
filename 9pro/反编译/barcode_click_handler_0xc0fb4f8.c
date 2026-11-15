// barcode_click_handler @ 0xc0fb4f8  (thumb)

int barcode_click_handler(undefined4 param_1,byte *param_2,uint param_3,byte *param_4)

{
  uint uVar1;
  int iVar2;
  uint *unaff_r4;
  int unaff_r6;
  int *unaff_r8;
  
  do {
    *(byte **)(param_3 + 4) = param_2;
    uVar1 = (uint)*param_4;
    while( true ) {
      *unaff_r4 = uVar1;
      if ((*(byte *)(uVar1 + unaff_r6 + 1) & 3) == 0) {
        iVar2 = ble_notify_data_handle();
        *unaff_r8 = iVar2;
        if ((*(char *)(iVar2 + 4) == '\x04') && (*(byte *)(iVar2 + 6) != 0)) {
          iVar2 = *(byte *)(iVar2 + 6) + 0x100;
        }
        else {
          iVar2 = 0x124;
        }
        return iVar2;
      }
      alipay_log_ext();
      iVar2 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar2 + -1;
      if (iVar2 != 0) break;
      uVar1 = func_0x0c10aa68(unaff_r4[0xe]);
    }
    param_3 = unaff_r4[0xe];
    param_4 = *(byte **)(param_3 + 4);
    param_2 = param_4 + 1;
  } while( true );
}


