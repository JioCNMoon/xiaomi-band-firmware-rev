// FUN_0c53e3f0 @ 0xc53e3f0  (thumb)

void FUN_0c53e3f0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c2239dc(0x20119bd0);
  uStack_20 = 0;
  uStack_1c = 0;
  if (cRam20119c58 == '\0') {
    iVar1 = FUN_0c9d5b40();
    if (iVar1 != 0) {
      FUN_0c130bd8(0x20119c98,iVar1 + 8,0x40);
    }
  }
  else {
    iVar1 = FUN_0c130c48(0x20119c58,param_1,0x40);
    if (iVar1 != 0) {
      uStack_20._0_1_ = 0xb;
      FUN_0c981584(0x20001,&uStack_20,1);
      uStack_1c = 0x20119c58;
      uStack_20 = CONCAT31(uStack_20._1_3_,6);
      FUN_0c981584(0x20001,&uStack_20,1);
      FUN_0c9d5c68(0x20119c58);
    }
  }
  FUN_0c130d20(6,0x2cbcd480,0x2cb8991c,0x2cd2f960,param_2,0x20119c98);
  if (param_2 == 0) {
    FUN_0c2239dc(0x20119bd0);
    func_0x0c4c8980(0x20119c58,0,0x40);
    FUN_0c130d20(6,0x2cbcd3f4,0x2cb8991c,0x2cd2f928);
    return;
  }
  FUN_0c12a8bc(0x20119c58,0x40,0x2cb417c4,param_1);
  FUN_0c21bd0c(uRam20125700);
  FUN_0c223b84(0x20119bd0,&UNK_0c5fe1b5,param_2 * 60000,0,0);
  return;
}


