// share_bt_state @ 0xc51d47c  (thumb)

void share_bt_state(void)

{
  if (iRam20118454 != 0) {
    func_0x0c4c8a30();
    uRam2011844c = 0;
    uRam20118444 = 0;
    uRam2011843c = 0;
    uRam20118440 = 0;
    uRam20118450 = 0;
    uRam20118448 = 0;
    uRam20118438 = 0;
    uRam20118434 = 0;
    uRam20118430 = 0;
  }
  FUN_0c51cfc8(iRam20118454);
  uRam200d87f8 = 0x66;
  if (uRam200d87f0._4_4_ != 0 || uRam200d87f0._4_4_ < (5 < (uint)uRam200d87f0)) {
    generate_other_slots_config();
  }
  uRam200d87f0 = view_page_create(&UNK_0c5dd659,5,0x2cd2d784);
  return;
}


