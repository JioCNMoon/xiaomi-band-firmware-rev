// nfc_send_amount_data_allback @ 0xc1b8d80  (thumb)

undefined4 nfc_send_amount_data_allback(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(int *)(param_1 + 0x9c) - 10;
  if (uVar2 < 0x17) {
    uVar1 = *(undefined4 *)(uVar2 * 4 + 0x2c67cfb8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


