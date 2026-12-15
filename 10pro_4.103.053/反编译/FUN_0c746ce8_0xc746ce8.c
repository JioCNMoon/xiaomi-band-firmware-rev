// FUN_0c746ce8 @ 0xc746ce8  (thumb)

void FUN_0c746ce8(void)

{
  if (iRam2010d030 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9b90,0x2cc87384,0x2cc52434);
  }
  else {
    if (*(int *)(iRam2010d030 + 8) != 0) {
      FUN_0c735e18(*(int *)(iRam2010d030 + 8));
      *(undefined4 *)(iRam2010d030 + 8) = 0;
    }
    func_0x0c596b38();
    iRam2010d030 = 0;
  }
  return;
}


