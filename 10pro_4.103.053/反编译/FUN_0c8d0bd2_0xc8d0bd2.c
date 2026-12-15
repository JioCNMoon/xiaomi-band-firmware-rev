// FUN_0c8d0bd2 @ 0xc8d0bd2  (thumb)

undefined4 FUN_0c8d0bd2(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccafb4,0x2cc66bd0,0x2cdff630);
  }
  else if ((param_3 & 0xf000000) == 0x6000000) {
    uVar1 = FUN_0c8d0b40();
    if ((0 < (int)uVar1) && (param_4 != 0)) {
      if (uVar1 < 8) {
        iVar3 = FUN_0ca58054(8);
        func_0x0c595e30(iVar3,param_4,uVar1);
        FUN_0ca57f88(param_4);
        uVar2 = FUN_0c8d09f0(iVar3);
      }
      else {
        uVar2 = FUN_0c8d09f0(param_4);
        iVar3 = param_4;
      }
      FUN_0ca57f88(iVar3);
      return uVar2;
    }
    FUN_0ca4ef40(3,0,0x2cccafec,0x2cc66bd0,0x2cdff630);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cccafd4,0x2cc66bd0,0x2cdff630,param_3);
  }
  return 0;
}


