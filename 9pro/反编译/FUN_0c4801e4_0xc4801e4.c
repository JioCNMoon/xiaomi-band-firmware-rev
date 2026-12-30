// FUN_0c4801e4 @ 0xc4801e4  (thumb)

void FUN_0c4801e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 1) {
    FUN_0c45f69c(0xaf,uRam200b5bc4,2,param_4,param_4);
    uVar2 = 0x2c79d48e;
  }
  else if (param_1 == 2) {
    FUN_0c45f69c(0xaf,uRam200b5bc4,0x10,param_4,param_4);
    uVar2 = 0x2c79d4b0;
  }
  else {
    FUN_0c45f69c(0xaf,uRam200b5bc4,0x12,param_4,param_4);
    uVar2 = 0x2c79d4d2;
  }
  FUN_0c06b0e8(5,uVar2);
  FUN_0c06e82c(10000);
  iVar3 = 0;
  do {
    iVar1 = FUN_0c45f66c(3,uRam200b5bc4);
    if (iVar1 != 0) break;
    FUN_0c06b0e8(3,0x2c79d4f4,iVar3);
    iVar3 = iVar3 + 1;
    FUN_0c06e82c(10000);
  } while (iVar3 != 3);
  iVar3 = 0;
  do {
    iVar1 = FUN_0c45f66c(5,uRam200b5bc4);
    if (iVar1 != 0) break;
    FUN_0c06b0e8(3,0x2c79d54e,iVar3);
    iVar3 = iVar3 + 1;
    FUN_0c06e82c(10000);
  } while (iVar3 != 3);
  FUN_0c06b0e8(5,0x2c79d527);
  uRam200b6778 = 1;
  return;
}


