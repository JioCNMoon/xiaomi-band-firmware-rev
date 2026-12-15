// FUN_0c657ad4 @ 0xc657ad4  (thumb)

int FUN_0c657ad4(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c656864();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc45bc8,0x2cc5646c,0x2cdcb194);
    iVar1 = 0;
  }
  else {
    uStack_1c = uRam2cdcb1a8;
    uStack_18 = uRam2cdcb1ac;
    uStack_14 = uRam2cdcb1b0;
    iVar1 = FUN_0c5f58e4(&uStack_1c,param_1);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc5646c,0x2cdcb194);
      return 0;
    }
  }
  return iVar1;
}


