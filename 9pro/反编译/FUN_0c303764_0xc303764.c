// FUN_0c303764 @ 0xc303764  (thumb)

int FUN_0c303764(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 != 0) || (param_3 == (int *)0x0)) {
    FUN_0c064b8a(0x2c6f0d92,0x807,0,param_4,param_4);
  }
  piVar1 = (int *)FUN_0c07112c(0x1c);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0c2fed08();
    if (iVar2 != 0) {
      *piVar1 = iVar2;
      piVar1[1] = 0x2c62996e;
      FUN_0c481b70(piVar1 + 2);
      *param_3 = (int)piVar1;
      return param_1;
    }
    FUN_0c070790(piVar1);
  }
  return -0xc;
}


