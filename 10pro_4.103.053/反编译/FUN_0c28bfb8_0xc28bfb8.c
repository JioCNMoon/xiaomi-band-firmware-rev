// FUN_0c28bfb8 @ 0xc28bfb8  (thumb)

void FUN_0c28bfb8(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[0x1a] != 0) {
    if (param_1[0x19] == -4) {
      param_1[0x1a] = 0;
    }
    else {
      FUN_0ca57f88();
      param_1[0x1a] = 0;
    }
  }
  if ((param_2 == 0) || (param_2 == -5)) {
    param_1[0x19] = param_2;
    if (param_3 == 0) {
      return;
    }
  }
  else {
    param_1[0x19] = param_2;
    *param_1 = 0;
    if (param_3 == 0) {
      return;
    }
    if (param_2 == -4) {
      return;
    }
  }
  iVar1 = func_0x0c5975d8(param_1[6]);
  iVar2 = func_0x0c5975d8(param_3);
  iVar1 = FUN_0ca57fd4(iVar2 + iVar1 + 3);
  param_1[0x1a] = iVar1;
  if (iVar1 == 0) {
    param_1[0x19] = 0xfffffffc;
  }
  else {
    iVar2 = func_0x0c5975d8(param_1[6]);
    iVar3 = func_0x0c5975d8(param_3);
    FUN_0ca46938(iVar1,iVar3 + iVar2 + 3,0x2cbeaa9c,param_1[6],0x2cd056d4,param_3);
  }
  return;
}


