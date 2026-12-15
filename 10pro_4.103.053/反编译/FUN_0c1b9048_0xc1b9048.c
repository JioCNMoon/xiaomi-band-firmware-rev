// FUN_0c1b9048 @ 0xc1b9048  (thumb)

undefined4 FUN_0c1b9048(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c1a034c(param_1,2);
  FUN_0c1a01dc(param_1,1,6);
  iVar2 = FUN_0c19f428(param_1,1,uVar1);
  if (iVar2 == 0) {
    FUN_0c19fc20(param_1,2,0x2cbbde00);
  }
  uVar3 = FUN_0c1a034c(param_1,4);
  FUN_0c1a01dc(param_1,3,6);
  iVar2 = FUN_0c19f428(param_1,3,uVar3);
  if (iVar2 == 0) {
    FUN_0c19fc20(param_1,4,0x2cbbde00);
  }
  iVar2 = FUN_0c19d758(param_1,1);
  if (iVar2 == 0) {
    iVar2 = FUN_0c19d758(param_1,3);
  }
  else {
    FUN_0c19fc20(param_1,1,0x2cbbde18);
    iVar2 = FUN_0c19d758(param_1,3);
  }
  if (iVar2 != 0) {
    FUN_0c19fc20(param_1,3,0x2cbbde18);
  }
  FUN_0c19f6a8(param_1,1,uVar1,3,uVar3);
  return 0;
}


