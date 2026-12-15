// FUN_0c3531f8 @ 0xc3531f8  (thumb)

int FUN_0c3531f8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0c27b8c0();
  iVar3 = *piVar1;
  if (param_3 != 0) {
    iVar2 = FUN_0ca57fd4(0x68);
    if (iVar2 != 0) {
      FUN_0c2809d0(*(undefined4 *)(iVar3 + 0x40),iVar2);
      *(int *)(iVar2 + 0x60) = param_3;
      *(undefined4 *)(iVar2 + 100) = param_4;
      *(int *)iVar2 = iVar2;
      FUN_0c280bc0(iVar2,0xc352971,param_1,param_2,0);
    }
    return iVar2;
  }
  return 0;
}


