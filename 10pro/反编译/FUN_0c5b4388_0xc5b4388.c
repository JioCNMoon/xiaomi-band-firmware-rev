// FUN_0c5b4388 @ 0xc5b4388  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c5b4388(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3f950);
  if (param_3 == (int *)0x0) {
    piRam20120060 = param_3;
    iVar1 = FUN_0c5bab38();
    if (iVar1 != 0) {
      FUN_0c5bbe84(3,0);
    }
  }
  else {
    piRam20120060 = (int *)*param_3;
  }
  if (param_2 == 0) {
    uVar3 = 0x2cbcd084;
LAB_0c5b44f0:
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f950,uVar3);
    return;
  }
  func_0x0c4c91b0(param_2,0x10);
  iVar1 = FUN_0c3ff490();
  if ((iVar1 == 0) && (iVar1 = FUN_0c5b1b38(0x2012007c), iVar1 < 0)) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f950,0x2cbec6b0);
  }
  else {
    FUN_0c130d20(4,0x2cbecb2c,0x2cbe9948,0x2cd3f950,piRam20120060,uRam2012007c);
    uRam20120041 = 0;
    uRam20120064 = 0;
    uRam20120048 = 0;
    iRam2012006c = param_2;
    FUN_0c5b372c();
    iRam20120068 = FUN_0c9a0594(param_2);
    if (iRam20120068 == 0) {
      uVar3 = 0x2cb91d64;
      iRam20120068 = 0;
      goto LAB_0c5b44f0;
    }
    FUN_0c9a141c(iRam20120068,2);
    FUN_0c9a13dc(iRam20120068,1);
    func_0x0c4c83f8(iRam20120068,0,0);
    uVar2 = FUN_0c5b3e80();
    FUN_0c9a0878(iRam20120068);
    if (1 < (int)uVar2) {
      dir_walk_through(iRam20120068,uVar2 & 0xff);
    }
    if (0x12 < (int)piRam20120060) {
      FUN_0c223b84(0x20120220,&UNK_0c6735fd,6000,0,6000,0);
    }
    if (iRam20120070 == 0) {
      iRam20120070 = FUN_0c981450(0x2bfffa,&UNK_0c673aa1,0);
    }
    if (iRam20120078 == 0) {
      iRam20120078 = FUN_0c981450(0x2bffff,&UNK_0c6748c1,0);
    }
    if (iRam20120074 == 0) {
      iRam20120074 = FUN_0c981450(0x2bfffe,&UNK_0c674735,0);
    }
    if (iRam20120050 == 0) {
      iRam20120050 = FUN_0c981450(0x2bffef,&UNK_0c6742f1,0);
    }
    FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3f950);
  }
  return;
}


