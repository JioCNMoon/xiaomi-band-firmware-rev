// FUN_0c24a7f8 @ 0xc24a7f8  (thumb)

int FUN_0c24a7f8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 2) {
    uVar3 = 1;
    uVar1 = 0x2c6a3e10;
  }
  else if (param_1 == 3) {
    uVar3 = 1;
    uVar1 = 0x2c6ac702;
  }
  else {
    uVar3 = 0;
    if (param_1 == 1) {
      uVar1 = 0x2c6ac6e2;
    }
    else {
      uVar1 = 0x2c6ac6c0;
    }
  }
  iVar2 = FUN_0c41d874(uVar1,uVar3);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  FUN_0c06b0e8(4,0x2c6ac723,0x2c68b424,0x2c6ad88e,param_1,iVar2);
  return iVar2;
}


