// ota_file_rename @ 0xc9f0eec  (FUN_0c3a2658)

void ota_file_rename(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    uVar1 = func_0x0c6090a4();
    func_0x0c609fa0(param_1,0x2ccbaed8);
    iVar2 = func_0x0c6093a8(param_1,0xffffffff);
    if (iVar2 == 0) {
      func_0x0c130d20(6,0x2ccbaee4,0x2cb89a74,0x2cdc1928,0x2ccbaed8);
    }
    else {
      iVar2 = func_0x0c6093a8(param_1,0xffffffff);
      if (iVar2 == 6) {
        func_0x0c130d20(6,0x2ccbaf08,0x2cb89a74,0x2cdc1928,0x2ccbaed8);
        func_0x0c60ac00(param_1,0,0,0,0,0);
      }
    }
    func_0x0c6090bc(param_1,uVar1);
    return;
  }
  func_0x0c130d20(3,0x2ccbaeb8,0x2cb89a74,0x2cdc1928);
  return;
}


