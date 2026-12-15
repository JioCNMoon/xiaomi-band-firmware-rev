// FUN_0ca4aa1c @ 0xca4aa1c  (thumb)

int FUN_0ca4aa1c(undefined4 *param_1,uint param_2,int param_3,int param_4,int param_5,
                undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = uRam2ccfd4a4;
  if (param_2 < 7) {
    iVar2 = -0xc;
  }
  else {
    *(undefined2 *)(param_1 + 1) = uRam2ccfd4a8;
    *param_1 = uVar1;
    if (param_3 == 0 && param_4 == 0) {
      iVar3 = FUN_0ca4ed4c(param_5,param_2 - 7);
      iVar2 = (int)param_1 + 6;
      func_0x0cbbb388(iVar2,param_5,iVar3);
      *(undefined1 *)((int)param_1 + iVar3 + 6) = 0;
      iVar3 = iVar3 + 7;
    }
    else {
      iVar3 = 6;
      iVar2 = param_5;
    }
    iVar2 = FUN_0ca4a6f8((int)param_1 + iVar3,param_2 - iVar3,param_3,param_4,iVar2,param_6);
    if (-1 < iVar2) {
      iVar2 = iVar2 + iVar3;
    }
  }
  return iVar2;
}


