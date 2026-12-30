// FUN_0c2e09ec @ 0xc2e09ec  (thumb)

void FUN_0c2e09ec(void)

{
  uRam200d0b84 = 0;
  uRam200d0b7c = 0;
  uRam200d0b74 = 0;
  uRam200d0b70 = 0;
  if (iRam200d0900 != 0) {
    FUN_0c1d8698();
    iRam200d0900 = 0;
  }
  if (iRam200d0c9c != 0) {
    gnss_dl_status(0x200d0c44);
    func_0x0c4349c0(0x200d0c44,0,0x70);
  }
  if (iRam200d0d0c != 0) {
    gnss_dl_status(0x200d0cb4);
    func_0x0c4349c0(0x200d0cb4,0,0x70);
  }
  FUN_0c06b0e8(6,0x2c6e5fc7,0x2c6e6851,0x2c6e850d);
  return;
}


