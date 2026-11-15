// show_pay_ing @ 0xc0fb7e0  (thumb)

undefined4 show_pay_ing(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  uint *unaff_r4;
  undefined4 *unaff_r8;
  
  alipay_log_ext();
  iVar3 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar3 + -1;
  if (iVar3 == 0) {
    uVar1 = func_0x0c10aa68(unaff_r4[0xe]);
  }
  else {
    pbVar4 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar4 + 1;
    uVar1 = (uint)*pbVar4;
  }
  *unaff_r4 = uVar1;
  uVar2 = ble_notify_data_handle();
  *unaff_r8 = uVar2;
  return 0x125;
}


