// aes_encrypt @ 0xc247ec8  (thumb)

void aes_encrypt(void)

{
  if (iRam200cc564 != 0) {
    dateMonthLow();
  }
  uRam200cc84c = 0;
  uRam200cc850 = 0;
  uRam200cc848 = 0;
  if (iRam200cc858 != 0) {
    FUN_0c1d8498();
    iRam200cc858 = 0;
  }
  uRam200cc8f4 = 0;
  if (iRam200cc554 != 0) {
    FUN_0c1d8698();
  }
  iRam200cc554 = 0;
  return;
}


