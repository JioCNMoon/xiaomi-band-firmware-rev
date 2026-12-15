// FUN_0c7a88c0 @ 0xc7a88c0  (thumb)

int FUN_0c7a88c0(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c7a7b7c();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc45bc8,0x2cc91f4c,0x2cde3c8c);
    iVar1 = 0;
  }
  else {
    uStack_1c = uRam2cde3ca0;
    uStack_18 = uRam2cde3ca4;
    uStack_14 = uRam2cde3ca8;
    iVar1 = FUN_0c5f58e4(&uStack_1c,param_1);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc91f4c,0x2cde3c8c);
    }
  }
  return iVar1;
}


