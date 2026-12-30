// FUN_0c503a4c @ 0xc503a4c  (thumb)

void FUN_0c503a4c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0c110a98(0x2cbbfc20,0x407);
  if (-1 < iVar1) {
    iVar2 = FUN_0c11129c(iVar1,param_1,0xaf4);
    if (iVar2 != 0xaf4) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(6,0x2cb9ad78,0x2cb7aa24,0x2cd2c268,iVar2,*puVar3);
    }
    FUN_0c0f9e48(iVar1);
    return;
  }
  puVar3 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(6,0x2cbb4914,0x2cb7aa24,0x2cd2c268,*puVar3);
  return;
}


