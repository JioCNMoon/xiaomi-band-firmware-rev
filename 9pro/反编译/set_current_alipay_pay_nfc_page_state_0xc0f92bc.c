// set_current_alipay_pay_nfc_page_state @ 0xc0f92bc  (thumb)

undefined4 set_current_alipay_pay_nfc_page_state(void)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint *unaff_r4;
  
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
  return 1;
}


