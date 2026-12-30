// FUN_0c515ad8 @ 0xc515ad8  (thumb)

void FUN_0c515ad8(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 in_r12;
  
  uRam2011817d = in_r12;
  FUN_0c130d20(6,0x2cbc3bd0,0x2cbc3a54,0x2cd2d154);
  iVar2 = FUN_0c474c40();
  FUN_0c130d20(6,0x2cbc3c10,0x2cbc3c00,0x2cd2d154,iVar2);
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cbc3c3c,0x2cbc3c2c,0x2cd2d154,0);
    LOG10E(0x11);
  }
  func_0x0c4c83f0(param_2,&UNK_0c5d5941,7,0);
  iVar2 = FUN_0c3fb858();
  cVar1 = *param_3;
  uVar3 = FUN_0c990c6c(param_2);
  FUN_0c990c9c(uVar3,0x78);
  FUN_0c990c88(uVar3,0x2cba0190);
  func_0x0c4c9188(uVar3,2,0,0x78);
  uVar4 = func_0x0c4c8f30(param_2);
  func_0x0c4c8628(uVar4,0x144,0x200007d1);
  if (iVar2 == 0x1c) {
    func_0x0c4c8628(uVar4,0x13a,0x200007d1);
  }
  FUN_0c3ff898(uVar4,0x2010cf28,0xff,0);
  func_0x0c4c8a70(uVar4,0xffffff,0);
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0x18);
  if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return;
    }
    uVar3 = FUN_0c125c38(0x2cbc3c84);
    func_0x0c4c9490(uVar4,uVar3);
    return;
  }
  uVar3 = FUN_0c125c38(0x2cbc3c64);
  func_0x0c4c9490(uVar4,uVar3);
  return;
}


