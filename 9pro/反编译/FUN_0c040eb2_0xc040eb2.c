//  @ 0xc040eb2  (thumb)

int FUN_0c040eb2(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[5];
  iVar2 = iVar3 + 0xc;
  iVar1 = func_0x0c069dfc(iVar2);
  if (-1 < iVar1) {
    while (iVar1 = func_0x0c06f898(iVar3 + 0x1c), iVar1 == 0) {
      if (*param_1 << 0x19 < 0) {
        iVar1 = -0xb;
        goto LAB_0c040ee8;
      }
      func_0x0c069e8c(iVar2);
      iVar1 = FUN_0c03c134(iVar3);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = func_0x0c069dfc(iVar2);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    iVar1 = func_0x0c06f940(iVar3 + 0x1c,param_2,param_3);
LAB_0c040ee8:
    func_0x0c069e8c(iVar2);
  }
  return iVar1;
}


