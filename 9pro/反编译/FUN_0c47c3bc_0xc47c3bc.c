// FUN_0c47c3bc @ 0xc47c3bc  (thumb)

void FUN_0c47c3bc(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c689fba,0x2c6cd178,0x2c79eb5e);
  }
  else {
    iVar1 = FUN_0c1f1528();
    iVar4 = 0x2c77ae9e;
    if (param_1[1] != 0) {
      iVar4 = param_1[1];
    }
    if (iVar1 == 0) {
      uVar2 = 4;
      uVar3 = 0x2c79c19e;
    }
    else {
      uVar2 = 6;
      uVar3 = 0x2c79c1cb;
    }
    FUN_0c06b0e8(uVar2,uVar3,0x2c6cd178,0x2c79eb5e,iVar4,*param_1);
  }
  return;
}


