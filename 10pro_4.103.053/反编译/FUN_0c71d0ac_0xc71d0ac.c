// FUN_0c71d0ac @ 0xc71d0ac  (thumb)

void FUN_0c71d0ac(undefined1 param_1)

{
  int iVar1;
  undefined1 auStack_19 [5];
  
  if (iRam2010bd24 != 0) {
    *(undefined1 *)(iRam2010bd24 + 0x7c) = param_1;
    auStack_19[0] = param_1;
    iVar1 = FUN_0c54c618(0x2cc7f0b4);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc7f0cc,0x2cc7e328,0x2cdd71bc,0x2cc7f0b4);
    }
    if (iRam2010bd24 != 0) {
      FUN_0c5f5820(iRam2010bd24,3,auStack_19);
    }
  }
  return;
}


