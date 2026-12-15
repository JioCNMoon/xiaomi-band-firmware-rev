// FUN_0c71d04c @ 0xc71d04c  (thumb)

void FUN_0c71d04c(undefined1 param_1)

{
  int iVar1;
  undefined1 auStack_19 [5];
  
  if (iRam2010bd24 != 0) {
    *(undefined1 *)(iRam2010bd24 + 0x7d) = param_1;
    auStack_19[0] = param_1;
    iVar1 = FUN_0c54c618(0x2cc7f094);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc7f0cc,0x2cc7e328,0x2cdd71d4,0x2cc7f094);
    }
    if (iRam2010bd24 != 0) {
      FUN_0c5f5820(iRam2010bd24,4,auStack_19);
    }
  }
  return;
}


