// FUN_0c4072b0 @ 0xc4072b0  (thumb)

void FUN_0c4072b0(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = param_1;
  FUN_0c130d20(6,0x2cb8b354,0x2cb96350,0x2cd1a988,param_1);
  if (param_1 < 0x39) {
    iVar2 = FUN_0c9e0bc4();
    if (iVar2 == 2) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
    if (0x26 < param_1) {
      FUN_0c130d20(6,0x2cb8b3b4,0x2cb96350,0x2cd1a988,param_1,uVar1);
      FUN_0c31b948(param_1,uVar1,0);
      goto LAB_0c407306;
    }
    if ((param_1 < bRam200cecc2) && (0x26 < bRam200cecc2)) goto LAB_0c407372;
LAB_0c4072ec:
    uVar3 = 0x2cb8b430;
  }
  else {
    if (param_1 != 99) {
      FUN_0c130d20(3,0x2cb8b38c,0x2cb96350,0x2cd1a988,param_1);
      return;
    }
    FUN_0c9e0bc4();
    uVar1 = FUN_0c52b1cc();
    if (bRam200cecc2 < 0x27) {
      param_1 = 0x26;
      goto LAB_0c4072ec;
    }
    param_1 = 0x26;
LAB_0c407372:
    iVar2 = FUN_0c44d08c();
    if (iVar2 != 0) {
      FUN_0c130d20(6,0x2cb8b3d8,0x2cb96350,0x2cd1a988,uVar4);
      return;
    }
    uVar3 = 0x2cb8b40c;
  }
  FUN_0c130d20(6,uVar3,0x2cb96350,0x2cd1a988,param_1,uVar1);
  FUN_0c31b948(param_1,uVar1,0);
LAB_0c407306:
  bRam200cecc2 = (char)param_1;
  return;
}


