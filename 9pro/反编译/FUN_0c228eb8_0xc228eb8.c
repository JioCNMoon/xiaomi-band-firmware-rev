// FUN_0c228eb8 @ 0xc228eb8  (thumb)

void FUN_0c228eb8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  int iStack_154;
  
  if (param_1 == 0) {
    uVar1 = 3;
    param_1 = 0x2c6942de;
    uVar3 = 0x2c69f2c0;
  }
  else {
    FUN_0c06b0e8(6,0x2c69f63c,0x2c6b1b91,0x2c6a134a,param_1);
    iVar2 = FUN_0c41d874(0x2c64853b,0);
    if (iVar2 != 0) {
      func_0x0c4349c0(auStack_160,0,0x150);
      auStack_160[0] = 0x91007;
      uStack_158 = 0x10;
      iStack_154 = param_1;
      FUN_0c44f53e(auStack_160);
      return;
    }
    uVar1 = 6;
    uVar3 = 0x2c69f65e;
  }
  FUN_0c06b0e8(uVar1,uVar3,0x2c6b1b91,0x2c6a134a,param_1);
  return;
}


