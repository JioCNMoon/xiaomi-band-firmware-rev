// handle_msg_received @ 0xc210abc  (thumb)

void handle_msg_received(void)

{
  if (iRam200ba2a0 == 0) {
    func_0x0c06b0e8(3,0x2c697c42,0x2c697b8a,0x2c699283);
  }
  else if (*(int *)(iRam200ba2a0 + 0x28) != 0) {
    func_0x0c06b0e8(6,0x2c697c8e,0x2c697b8a,0x2c699283,0x2c6997d4);
    func_0x0c3cc9fc(*(undefined4 *)(iRam200ba2a0 + 0x28),0);
    func_0x0c3cbc80(*(undefined4 *)(iRam200ba2a0 + 0x28),0x5268310);
    func_0x0c3cbcc4(*(undefined4 *)(iRam200ba2a0 + 0x28),1);
  }
  return;
}


