// notification_payload_encode_2 @ 0xc74a054  (thumb)

void notification_payload_encode_2(void)

{
  if (iRam2010d198 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9e3c,0x2cc87788,0x2cc52434);
  }
  else {
    if (*(int *)(iRam2010d198 + 0xe0) != 0) {
      FUN_0c735e18(*(int *)(iRam2010d198 + 0xe0));
      *(undefined4 *)(iRam2010d198 + 0xe0) = 0;
    }
    func_0x0c596b38();
    iRam2010d198 = 0;
  }
  return;
}


