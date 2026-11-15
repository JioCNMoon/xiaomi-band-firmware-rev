//  @ 0xc450836  (thumb)

int FUN_0c450836(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = func_0x0c484b22(param_1 + 8,0);
  if ((((iVar1 != 0) && (iVar1 = func_0x0c484b22(param_1 + 0x2c,0), iVar1 != 0)) &&
      (iVar1 = func_0x0c484b22(param_1 + 0x38,0), iVar1 != 0)) &&
     (iVar1 = func_0x0c484b22(param_1 + 0x20,0), iVar1 != 0)) {
    func_0x0c484b22(param_1 + 0x14,0);
  }
  if ((param_2 == 0) || (iVar1 = func_0x0c484776(param_2,param_1 + 8), iVar1 == 0)) {
    if (param_3 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = func_0x0c484776(param_3,param_1 + 0x14);
    }
  }
  return iVar1;
}


