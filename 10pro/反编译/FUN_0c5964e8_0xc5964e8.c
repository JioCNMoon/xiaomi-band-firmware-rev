// FUN_0c5964e8 @ 0xc5964e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5964e8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c408514();
  if (param_2 == 0) {
    uVar2 = FUN_0c125c38(0x2cbe3644);
    uVar3 = FUN_0c5958cc();
    FUN_0c408560(uVar1,0,uVar2,0,0,uVar3,1);
    uVar2 = FUN_0c408ae0(uVar1);
    func_0x0c4c8830(uVar2,1,0);
    uVar2 = FUN_0c408c60(uVar1);
    func_0x0c4c83f0(uVar2,&UNK_0c656625,0x1e,0);
    return uVar1;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      if (param_2 == 3) {
        uVar2 = FUN_0c125c38(_FUN_0c59660c);
        FUN_0c408560(uVar1,0,uVar2,0,0,0,10);
        uVar2 = FUN_0c408ae0(uVar1);
        func_0x0c4c8830(uVar2,1,0);
        func_0x0c4c83f0(uVar1,&UNK_0c655f19,7,2);
      }
      return uVar1;
    }
    uVar2 = FUN_0c125c38(uRam2cd1a620);
    FUN_0c408560(uVar1,0,uVar2,0,0,0,10);
    uVar2 = FUN_0c408ae0(uVar1);
    func_0x0c4c8830(uVar2,1,0);
    func_0x0c4c83f0(uVar1,&UNK_0c655f19,7,1);
    return uVar1;
  }
  uVar2 = FUN_0c125c38(0x2cbe3660);
  FUN_0c408560(uVar1,0,uVar2,0,0,0,10);
  uVar2 = FUN_0c408ae0(uVar1);
  func_0x0c4c8830(uVar2,1,0);
  func_0x0c4c83f0(uVar1,&UNK_0c655f19,7,0);
  return uVar1;
}


