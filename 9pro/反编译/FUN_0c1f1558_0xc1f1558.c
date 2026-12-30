// FUN_0c1f1558 @ 0xc1f1558  (thumb)

int FUN_0c1f1558(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c689fba,0x2c6cd178,0x2c68cead);
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0c1f1528();
    iVar4 = 0x2c77ae9e;
    if (param_1[1] != 0) {
      iVar4 = param_1[1];
    }
    if (iVar1 == 0) {
      uVar2 = 4;
      uVar3 = 0x2c689fdc;
    }
    else {
      uVar2 = 6;
      uVar3 = 0x2c68a00c;
    }
    FUN_0c06b0e8(uVar2,uVar3,0x2c6cd178,0x2c68cead,iVar4,*param_1);
  }
  return iVar1;
}


