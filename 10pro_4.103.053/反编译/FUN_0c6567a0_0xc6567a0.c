// FUN_0c6567a0 @ 0xc6567a0  (thumb)

void FUN_0c6567a0(void)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0ca53f70(0x2cc56450,0);
  if (iVar1 != 0) {
    FUN_0c5f35c0(0x2cc56450,0x2cc56b20);
    iVar1 = FUN_0c54c764(0x2cc56b3c,0);
    if (iVar1 != 0) {
      iVar1 = FUN_0c9136f0(0x2cc56b5c);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc56b70,0x2cc5646c,0x2cdcb05c,0x2cc56b5c);
      }
      else {
        uStack_1c = CONCAT31(uStack_1c._1_3_,1);
        FUN_0c914580(0x2cc56450,0x2cc56440,&uStack_1c);
      }
    }
    FUN_0c54bedc(0x2cc56b3c);
  }
  uStack_1c = uRam2cdcb0f8;
  uStack_18 = uRam2cdcb0fc;
  uStack_14 = uRam2cdcb100;
  iRam20106c48 = FUN_0c5f5674(&uStack_1c,0);
  if (iRam20106c48 == 0) {
    FUN_0ca4ef40(3,0,0x2cc56b88,0x2cc5646c,0x2cdcb0e4);
    return;
  }
  return;
}


