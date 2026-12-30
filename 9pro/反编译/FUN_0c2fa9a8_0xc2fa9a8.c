// FUN_0c2fa9a8 @ 0xc2fa9a8  (thumb)

uint FUN_0c2fa9a8(uint param_1,int *param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (param_2 == (int *)0x0) {
    return param_3;
  }
  if ((param_3 & 0xc0) == 0) {
    param_4 = param_3 << 0x16;
    if ((int)param_4 < 0) {
      iVar2 = -0x6e;
    }
    else if ((param_3 & 0x1000) == 0) {
      uVar3 = (undefined2)(param_3 & 0x100);
      if ((param_3 & 0x100) == 0) goto LAB_0c2fa9e8;
      param_4 = *(byte *)(*param_2 + 0x1d) | 0x60;
      *(char *)(*param_2 + 0x1d) = (char)param_4;
      iVar2 = 0;
    }
    else {
      iVar2 = -0x65;
    }
  }
  else {
    iVar2 = -0x6f;
  }
  param_2[5] = iVar2;
  FUN_0c2f95f4(param_2);
  iVar2 = *param_2;
  if (iVar2 == 0) {
    uVar1 = 0xf9;
  }
  else {
    param_4 = *(uint *)(iVar2 + 0x90);
    if ((param_4 == 0) || (param_4 == param_1)) {
      *(uint *)(iVar2 + 0x90) = param_1;
      FUN_0c03caf8(param_2 + 2);
      return param_3;
    }
    uVar1 = 0xfa;
  }
  uVar3 = (undefined2)param_4;
  param_1 = FUN_0c064b8a(0x2c6f0510,uVar1,0);
LAB_0c2fa9e8:
  *(undefined2 *)(param_1 + 0x3c) = uVar3;
  return param_3 & 0xfffd;
}


