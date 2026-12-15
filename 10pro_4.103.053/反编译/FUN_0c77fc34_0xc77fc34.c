// FUN_0c77fc34 @ 0xc77fc34  (thumb)

int FUN_0c77fc34(void)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c77f5dc();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc45bc8,0x2cc91070,0x2cddddfc);
  }
  else {
    uStack_1c = uRam2cddde14;
    uStack_18 = uRam2cddde18;
    uStack_14 = uRam2cddde1c;
    iVar1 = FUN_0c5f58e4(&uStack_1c,0);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0xc77f8c5;
      *(undefined4 *)(iVar1 + 0x10) = 0xc77f9e9;
      *(undefined4 *)(iVar1 + 0x14) = 0xc77f8f1;
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc91684,0x2cc91070,0x2cddddfc);
  }
  return 0;
}


