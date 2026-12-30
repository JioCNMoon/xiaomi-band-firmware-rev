// FUN_0c210abc @ 0xc210abc  (thumb)

void FUN_0c210abc(void)

{
  if (iRam200ba2a0 == 0) {
    FUN_0c06b0e8(3,0x2c697c42,0x2c697b8a,0x2c699283);
  }
  else if (*(int *)(iRam200ba2a0 + 0x28) != 0) {
    FUN_0c06b0e8(6,0x2c697c8e,0x2c697b8a,0x2c699283,0x2c6997d4);
    FUN_0c3cc9fc(*(undefined4 *)(iRam200ba2a0 + 0x28),0);
    FUN_0c3cbc80(*(undefined4 *)(iRam200ba2a0 + 0x28),0x5268310);
    FUN_0c3cbcc4(*(undefined4 *)(iRam200ba2a0 + 0x28),1);
  }
  return;
}


