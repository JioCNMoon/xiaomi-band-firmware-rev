// FUN_0c2e6a0c @ 0xc2e6a0c  (thumb)

void FUN_0c2e6a0c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    num_connects(0x200d1770);
  }
  else if (param_2 == 2) {
    num_connects(0x200d1780);
    if ((int)(uint)(uRam200d1780 - uRam200d1770 < 0xb) <=
        (int)((iRam200d1784 - iRam200d1774) - (uint)(uRam200d1780 < uRam200d1770))) {
      board_qmc6308_initialize();
    }
  }
  return;
}


