/* h5K0F5I @ 0xc083f5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 h5K0F5I(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  *(char *)(param_4 + param_1) = (char)param_1;
  if (*(int *)(param_1 + 0x18) != 0) {
    func_0x0c083b48();
    return 1;
  }
  func_0x0c0a9ff4(3,_DAT_0c083f94,0xd9,_DAT_0c083f90,_DAT_0c083f8c);
  return 0;
}

