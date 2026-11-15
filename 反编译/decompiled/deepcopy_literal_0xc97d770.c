/* deepcopy_literal @ 0xc97d770 */

undefined4 deepcopy_literal(undefined4 param_1,int param_2,int param_3,char *param_4)

{
  undefined4 uVar1;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_2 == 9) {
      if (param_3 == 1) {
        if (*param_4 == '\x01') {
          uVar1 = func_0x0c5e0494(param_4[8]);
          return uVar1;
        }
      }
      else if (param_3 == 2) {
        if (*param_4 == '\x01') {
          uVar1 = func_0x0c5dfc30(param_4[8]);
          return uVar1;
        }
      }
      else if ((param_3 == 3) && (*param_4 == '\x01')) {
        uVar1 = func_0x0c5df78c(param_4[8]);
        return uVar1;
      }
    }
  }
  else if ((param_3 == 5) && (*param_4 == '\x01')) {
    uVar1 = func_0x0c5defb0(param_4[8]);
    return uVar1;
  }
  return 0xffffffff;
}

