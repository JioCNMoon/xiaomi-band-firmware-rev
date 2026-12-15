// sih6889_calculate_cali_data_2 @ 0xc8e4e74  (thumb)

undefined4 sih6889_calculate_cali_data_2(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c8e076c();
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar2 != 5) {
    FUN_0c19fbac(param_1,0x2cccf3a4);
    return 0;
  }
  FUN_0c19e0bc(param_1);
  while (iVar2 = FUN_0c19f250(param_1,0xfffffffe), iVar2 != 0) {
    iVar2 = FUN_0c19d8b0(param_1,0xfffffffe);
    if (iVar2 != 0) {
      FUN_0c8e4df4(param_1,uVar1);
    }
    FUN_0c19d3c4(param_1,0xfffffffe);
  }
  return 0;
}


