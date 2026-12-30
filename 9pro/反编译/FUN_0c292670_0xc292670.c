// FUN_0c292670 @ 0xc292670  (thumb)

void FUN_0c292670(void)

{
  int *piVar1;
  
  if (iRam200cea54 != 0) {
    outline_width();
    iRam200cea54 = 0;
  }
  if (iRam200ceaac != 0) {
    outline_width();
    iRam200ceaac = 0;
  }
  piVar1 = piRam200cea58;
  if (*piRam200cea58 != 1) {
    *piRam200cea58 = 1;
    FUN_0c46f434(0x2c6c65ac,piVar1,4);
  }
  if (iRam200cea60 != 0) {
    dateMonthLow();
    iRam200cea60 = 0;
  }
  if (iRam200cea5c != 0) {
    FUN_0c1c2784();
    iRam200cea5c = 0;
  }
  if (piRam200cea58 != (int *)0x0) {
    FUN_0c1d8498();
    piRam200cea58 = (int *)0x0;
  }
  uRam200cecb8 = 0;
  uRam200a9f50 = 1;
  uRam200aa3e4 = 1;
  FUN_0c1e0c7c(&UNK_0c319f55);
  return;
}


