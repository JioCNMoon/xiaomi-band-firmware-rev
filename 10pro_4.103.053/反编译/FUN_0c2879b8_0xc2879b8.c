// FUN_0c2879b8 @ 0xc2879b8  (thumb)

int FUN_0c2879b8(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_3 & 3) == 1) {
    if (param_2 == 0) {
      return 0;
    }
    uVar3 = 0x2ccd8730;
  }
  else if ((int)(param_3 << 0x1d) < 0) {
    if (param_2 == 0) {
      return 0;
    }
    uVar3 = 0x2cbe76e0;
  }
  else {
    if (-1 < (int)(param_3 << 0x1c)) {
      return 0;
    }
    if (param_2 == 0) {
      return 0;
    }
    uVar3 = 0x2cbc1f2c;
  }
  iVar1 = FUN_0ca46cd0(uVar3);
  if ((iVar1 < 0) || (iVar1 = FUN_0ca284b8(param_2,iVar1,0x1b6), iVar1 < 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0ca46db0(iVar1,uVar3);
    if (iVar2 == 0) {
      FUN_0ca2661c(iVar1);
    }
  }
  return iVar2;
}


