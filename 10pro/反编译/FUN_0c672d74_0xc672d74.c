// FUN_0c672d74 @ 0xc672d74  (thumb)

undefined4 FUN_0c672d74(undefined4 *param_1,uint param_2,uint param_3)

{
  uRam201288de = *param_1;
  uRam201288e2 = param_1[1];
  iRam20128850 = *(int *)((param_2 >> 6) * 4 + 0x2cd50260);
  uRam201288e7 = 0;
  iRam20128858 = *(int *)((param_3 >> 6) * 4 + 0x2cd50260);
  iRam2012884c = (param_2 & 7) * iRam20128850 + iRam20128850;
  iRam20128850 = ((param_2 << 0x1a) >> 0x1d) * iRam20128850 + iRam20128850;
  iRam20128854 = (param_3 & 7) * iRam20128858 + iRam20128858;
  iRam20128858 = ((param_3 << 0x1a) >> 0x1d) * iRam20128858 + iRam20128858;
  uRam2012889c = 4;
  uRam2012885c = 1;
  if (iRam20128860 == 0) {
    iRam20128860 = FUN_0c660800(0xc0);
    if (iRam20128860 == 0) {
      uRam2012885c = 0;
      return 3;
    }
  }
  FUN_0c66ce8c(&UNK_0c732cd5);
  return 0;
}


