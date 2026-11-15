// nfc_pay_result_handle @ 0xc0fb7ec  (thumb)

undefined4 nfc_pay_result_handle(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_r3;
  byte *pbVar3;
  uint *unaff_r4;
  undefined4 *unaff_r8;
  
  if (in_r3 == 0) {
    uVar1 = func_0x0c10aa68(unaff_r4[0xe]);
  }
  else {
    pbVar3 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar3 + 1;
    uVar1 = (uint)*pbVar3;
  }
  *unaff_r4 = uVar1;
  uVar2 = ble_notify_data_handle();
  *unaff_r8 = uVar2;
  return 0x125;
}


