// qrcode_pay_active @ 0xc0fb4d8  (thumb)

int qrcode_pay_active(void)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  char in_NG;
  
  if (in_NG == '\0') {
    iVar2 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar2 + -1;
    if (iVar2 == 0) {
      uVar1 = func_0x0c10aa68(unaff_r4[0xe]);
    }
    else {
      pbVar3 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar3 + 1;
      uVar1 = (uint)*pbVar3;
    }
    *unaff_r4 = uVar1;
  }
  else {
    do {
      alipay_log_ext();
      iVar2 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar2 + -1;
      if (iVar2 == 0) {
        uVar1 = func_0x0c10aa68(unaff_r4[0xe]);
      }
      else {
        pbVar3 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar3 + 1;
        uVar1 = (uint)*pbVar3;
      }
      *unaff_r4 = uVar1;
    } while ((*(byte *)(uVar1 + unaff_r6 + 1) & 3) != 0);
    iVar2 = ble_notify_data_handle();
    *unaff_r8 = iVar2;
    if ((*(char *)(iVar2 + 4) == '\x04') && (*(byte *)(iVar2 + 6) != 0)) {
      unaff_r5 = *(byte *)(iVar2 + 6) + 0x100;
    }
    else {
      unaff_r5 = 0x124;
    }
  }
  return unaff_r5;
}


