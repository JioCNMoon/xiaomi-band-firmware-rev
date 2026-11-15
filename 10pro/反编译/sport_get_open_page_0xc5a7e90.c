// sport_get_open_page @ 0xc5a7e90  (FUN_0c3a2658)

void sport_get_open_page(void)

{
  if (iRam2011f9a4 != 0) {
    func_0x0c98151c();
    iRam2011f9a4 = 0;
  }
  if (iRam2011f9ac != 0) {
    func_0x0c4c7aa8(*(undefined4 *)(iRam2011f9ac + 4));
    func_0x0c4c7aa8(iRam2011f9ac);
    iRam2011f9ac = 0;
  }
  func_0x0c4c7aa8(uRam2011f9b0);
  func_0x0c4c8a30(uRam2011f9b4);
  uRam2011f9b0 = 0;
  uRam2011f9b4 = 0;
  return;
}


