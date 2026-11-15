/* FeF @ 0xc2a62c8 */

undefined4 FeF(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uStack00000000;
  
  if (param_3 < param_2) {
    return 1;
  }
  if (param_2 != *(uint *)(param_1 + 8)) {
    uStack00000000 = param_4;
    func_0x0c110578(*(int *)(param_1 + 0xc) + -1,param_2,param_2);
  }
  return 0;
}

