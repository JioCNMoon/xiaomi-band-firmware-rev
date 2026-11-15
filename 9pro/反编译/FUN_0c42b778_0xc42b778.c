//  @ 0xc42b778  (thumb)

int FUN_0c42b778(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x0c3b73dc(0x2c74b5f0,param_1);
  if (iVar1 != 0) {
    iVar2 = func_0x0c071170();
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c76bd38,0x2c6eea2e,0x2c76d8ba,param_1);
    }
    else {
      iVar3 = func_0x0c3b7514(0x2c74b5f0,param_1,iVar2,iVar1);
      if (iVar1 == iVar3) {
        *param_2 = iVar2;
        return iVar1;
      }
      func_0x0c06b0e8(3,0x2c76bd60,0x2c6eea2e,0x2c76d8ba,param_1,iVar3);
      func_0x0c070790(iVar2);
    }
    iVar1 = 0;
  }
  return iVar1;
}


