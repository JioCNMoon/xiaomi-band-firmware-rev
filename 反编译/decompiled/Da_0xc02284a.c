/* Da @ 0xc02284a */

undefined4 Da(int param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  
  if (param_1 >> 10 != 0) {
    *(undefined4 *)(unaff_r4 + 0x14) = 0x100000;
    *(undefined4 *)(unaff_r4 + 4) = 8;
  }
  iRam40000060 = param_1 >> 10;
  uRam40000064 = param_2;
  if (param_3 != 0) {
    uRam40000000 = 8;
    uRam40000010 = 0x100000;
  }
  return 0;
}

