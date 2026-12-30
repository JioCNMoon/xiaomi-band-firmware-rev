// FUN_0c3ca674 @ 0xc3ca674  (thumb)

void FUN_0c3ca674(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c3ca5ac(0xffffffff);
  if (iVar1 == 0) {
    FUN_0c06b0e8(6,0x2c74eee3,0x2c74ea2c,0x2c750dc4);
  }
  else {
    uVar2 = 0x2c6d91c1;
    if (param_2 == 0) {
      uVar2 = 0x2c69a595;
    }
    FUN_0c06b0e8(6,0x2c74eef5,0x2c74ea2c,0x2c750dc4,*(undefined2 *)(iVar1 + 0x16),
                 *(undefined2 *)(iVar1 + 0x14),uVar2);
    if (param_2 == 0) {
      FUN_0c3c7040(iVar1);
    }
    else {
      FUN_0c3c9d0c();
    }
  }
  return;
}


