// FUN_0c9eb1f8 @ 0xc9eb1f8  (thumb)

undefined4 FUN_0c9eb1f8(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  if (((*param_1 != 0) && (param_1[2] != 0)) && (param_1[1] != 0)) {
    uVar1 = FUN_0c9ea984();
    piRam2012d6b0 = param_1;
    iRam2012d718 = FUN_0c9ea560(0x2ccf6dfc,uVar1,0x2ce2522c,0x2012d6b0);
    if (iRam2012d718 != 0) {
      uRam2012d6b8 = *(undefined4 *)(iRam2012d718 + 0xa0);
      uRam2012d6bc = *(undefined4 *)(iRam2012d718 + 0x9c);
      return 0;
    }
    return 0xfffffff4;
  }
  return 0xffffffea;
}


