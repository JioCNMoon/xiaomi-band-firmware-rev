// FUN_0c218894 @ 0xc218894  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c218894(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  
  uVar4 = param_1[2];
  FUN_0c06b0e8(6,0x2c69a08e,0x2c69a05d,_FUN_0c218904,uVar4);
  puRam200cae40 = param_1;
  func_0x0c4349c0(auStack_160,0,0x150);
  auStack_160[0] = 0x161014;
  uStack_158 = 0x10;
  uStack_150 = *param_1;
  uStack_14c = param_1[1];
  uStack_148 = param_1[3];
  iVar1 = FUN_0c44f53e(auStack_160);
  if (iVar1 < 0) {
    uVar2 = 3;
    uVar3 = 0x2c69a0af;
  }
  else {
    uVar2 = 6;
    uVar3 = 0x2c69a0f2;
  }
  FUN_0c06b0e8(uVar2,uVar3,0x2c69a05d,_FUN_0c218904,uVar4);
  uRam200cae50 = FUN_0c218324(3,param_1,_FUN_0c21891c);
  return;
}


