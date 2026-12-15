// FUN_0c741514 @ 0xc741514  (thumb)

void FUN_0c741514(void)

{
  FUN_0ca4ef40(6,0,0x2cc86ab0,0x2cc87ddc,0x2cdd9540);
  if (iRam2010cccc == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc87ddc,0x2cdd9540);
  }
  else {
    if (*(int *)(iRam2010cccc + 0x24) != 0) {
      FUN_0c737c4c(*(int *)(iRam2010cccc + 0x24));
      *(undefined4 *)(iRam2010cccc + 0x24) = 0;
    }
    func_0x0c596b38();
    iRam2010cccc = 0;
  }
  return;
}


