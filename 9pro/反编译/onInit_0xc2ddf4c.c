// onInit @ 0xc2ddf4c  (thumb)

void onInit(void)

{
  if (iRam200d0d70 != 0) {
    FUN_0c1d8698();
    iRam200d0d70 = 0;
  }
  if (iRam200d0b48 != 0) {
    FUN_0c1c2784();
    iRam200d0b48 = 0;
  }
  if (iRam200d08f8 != 0) {
    FUN_0c1d8698();
    iRam200d08f8 = 0;
  }
  if (iRam200d0ddc != 0) {
    dateMonthLow();
    iRam200d0ddc = 0;
  }
  uRam200d0880 = 0;
  uRam200d0af5 = 0;
  uRam200d07ac = 0;
  uRam200d0b60 = 0;
  uRam200d0b4c = 0;
  uRam200d0b5c = 0;
  uRam200d08e8 = 0;
  uRam200d0738 = 0;
  uRam200d0bac = 0;
  return;
}


