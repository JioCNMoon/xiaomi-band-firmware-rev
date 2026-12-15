// sih6889_calculate_cali_data @ 0xc8e4e75  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sih6889_calculate_cali_data(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c8e076c();
  iVar2 = func_0x0c19d6c0(param_1,0xffffffff);
  if (iVar2 != 5) {
    func_0x0c19fbac(param_1,_DAT_0c8e4ed0);
    return 0;
  }
  func_0x0c19e0bc(param_1);
  while (iVar2 = func_0x0c19f250(param_1,0xfffffffe), iVar2 != 0) {
    iVar2 = func_0x0c19d8b0(param_1,0xfffffffe);
    if (iVar2 != 0) {
      func_0x0c8e4df4(param_1,uVar1);
    }
    func_0x0c19d3c4(param_1,0xfffffffe);
  }
  return 0;
}


