// FUN_0ca63bf8 @ 0xca63bf8  (thumb)

int FUN_0ca63bf8(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if ((param_3 & 3) == 1) {
    iVar1 = FUN_0ca58054(0x28);
    if (iVar1 == 0) {
      iVar3 = -0xc;
    }
    else {
      *(int *)(iVar1 + 4) = iVar3;
      iVar2 = FUN_0ca28204(iVar1 + 8,iVar3 + 0x11c,0x401);
      if (iVar2 < 0) {
        FUN_0ca57f88(iVar1);
        return iVar2;
      }
      *(int *)(iVar3 + 0xd8) = *(int *)(iVar3 + 0xd8) + 1;
      iVar3 = 0;
      *(int *)(param_1 + 0x14) = iVar1;
    }
  }
  else {
    iVar3 = -0xd;
  }
  return iVar3;
}


