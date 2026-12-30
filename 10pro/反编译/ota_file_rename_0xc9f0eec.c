// ota_file_rename @ 0xc9f0eec  (thumb)

void ota_file_rename(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    uVar1 = FUN_0c6090a4();
    create_exp(param_1,0x2ccbaed8);
    iVar2 = FUN_0c6093a8(param_1,0xffffffff);
    if (iVar2 == 0) {
      FUN_0c130d20(6,0x2ccbaee4,0x2cb89a74,0x2cdc1928,0x2ccbaed8);
    }
    else {
      iVar2 = FUN_0c6093a8(param_1,0xffffffff);
      if (iVar2 == 6) {
        FUN_0c130d20(6,0x2ccbaf08,0x2cb89a74,0x2cdc1928,0x2ccbaed8);
        FUN_0c60ac00(param_1,0,0,0,0,0);
      }
    }
    FUN_0c6090bc(param_1,uVar1);
    return;
  }
  FUN_0c130d20(3,0x2ccbaeb8,0x2cb89a74,0x2cdc1928);
  return;
}


