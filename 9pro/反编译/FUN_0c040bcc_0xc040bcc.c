//  @ 0xc040bcc  (thumb)

int FUN_0c040bcc(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[5];
  if ((param_2 == 0) || (param_3 == 0)) {
    iVar1 = -0x16;
  }
  else {
    iVar2 = iVar3 + 0x2c;
    iVar1 = func_0x0c069dfc(iVar2);
    if (-1 < iVar1) {
      while (iVar1 = func_0x0c06f898(iVar3), iVar1 == 0) {
        if (*param_1 << 0x19 < 0) {
          iVar1 = -0xb;
          goto LAB_0c040c04;
        }
        func_0x0c069e8c(iVar2);
        iVar1 = FUN_0c03c134(iVar3 + 0x20);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = func_0x0c069dfc(iVar2);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      iVar1 = func_0x0c06f940(iVar3,param_2,param_3);
LAB_0c040c04:
      func_0x0c069e8c(iVar2);
    }
  }
  return iVar1;
}


