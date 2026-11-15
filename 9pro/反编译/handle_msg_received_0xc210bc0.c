// handle_msg_received @ 0xc210bc0  (thumb)

void handle_msg_received(void)

{
  int iVar1;
  
  if (iRam200ba2a0 == 0) {
    func_0x0c06b0e8(3,0x2c697c42,0x2c697b8a,0x2c6992c4);
  }
  else {
    iVar1 = *(int *)(iRam200ba2a0 + 0x24);
    if (iVar1 != 0) {
      *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
    }
    func_0x0c3ce964(0x2c697b8a);
    if (*(int *)(iRam200ba2a0 + 0x28) != 0) {
      func_0x0c06b0e8(6,0x2c697d19,0x2c697b8a,0x2c6992c4,0x2c6997ea);
      func_0x0c3cca88(*(undefined4 *)(iRam200ba2a0 + 0x28));
    }
  }
  return;
}


