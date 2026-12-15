// FUN_0ca2d63e @ 0xca2d63e  (thumb)

int FUN_0ca2d63e(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(*(int *)(param_4 + 0x20) + 8);
  iVar2 = FUN_0ca58054(0xc);
  if (iVar2 == 0) {
    iVar3 = -0xc;
  }
  else {
    iVar3 = FUN_0ca3d8a0(uVar4,param_2);
    if (iVar3 == 0) {
      FUN_0ca57f88(iVar2);
      piVar1 = (int *)FUN_0ca40254();
      return -*piVar1;
    }
    *(int *)(iVar2 + 8) = iVar3;
    iVar3 = 0;
    *param_3 = iVar2;
  }
  return iVar3;
}


