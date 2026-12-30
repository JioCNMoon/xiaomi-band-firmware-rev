// FUN_0c305cb0 @ 0xc305cb0  (thumb)

void FUN_0c305cb0(int param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  
  iVar2 = 0x20104d80;
  if (iRam20104d80 == param_1) {
LAB_0c305cf6:
    iVar1 = 0;
LAB_0c305cf8:
    if (param_2 != 0) goto LAB_0c305d00;
  }
  else {
    if (param_1 == iRam20104d90) {
      iVar1 = 1;
    }
    else if (param_1 == iRam20104da0) {
      iVar1 = 2;
    }
    else if (param_1 == iRam20104db0) {
      iVar1 = 3;
    }
    else if (param_1 == iRam20104dc0) {
      iVar1 = 4;
    }
    else if (param_1 == iRam20104dd0) {
      iVar1 = 5;
    }
    else {
      if (param_1 != iRam20104de0) {
        if (param_1 != iRam20104df0) {
          param_3 = 0;
          FUN_0c124180(0x2cb590f8,0x213,0,0x20104d80,param_4);
          param_2 = extraout_r1;
          goto LAB_0c305cf6;
        }
        iVar1 = 7;
        goto LAB_0c305cf8;
      }
      iVar1 = 6;
    }
    if (param_2 != 0) goto LAB_0c305d00;
  }
  *(undefined2 *)(iVar2 + iVar1 * 0x10 + 0xc) = param_3;
LAB_0c305d00:
  FUN_0c12a810(0x2cb59134);
  return;
}


