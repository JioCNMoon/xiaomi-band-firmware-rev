/* bFKF @ 0xc27f9ea */

undefined4 bFKF(int param_1)

{
  short sVar1;
  short *unaff_r4;
  int unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (*(short *)(param_1 + 2) == 0) {
      sVar1 = *unaff_r4;
    }
    else {
      func_0x0c4c8e04(*(undefined4 *)(unaff_r5 + 4),*(undefined4 *)(param_1 + 4),
                      (int)*(short *)(param_1 + 2) << 3);
      func_0x0c4c8e04(*(undefined4 *)(unaff_r5 + 8),*(undefined4 *)(unaff_r4 + 4),(int)unaff_r4[1]);
      sVar1 = *unaff_r4;
    }
    if (sVar1 != 0) {
      func_0x0c4c8e04(*(undefined4 *)(unaff_r5 + 0xc),*(undefined4 *)(unaff_r4 + 6),(int)sVar1 << 1)
      ;
    }
    *(uint *)(unaff_r5 + 0x10) =
         *(uint *)(unaff_r4 + 8) & 0xfffffffe | *(uint *)(unaff_r5 + 0x10) & 1;
  }
  return 0;
}

