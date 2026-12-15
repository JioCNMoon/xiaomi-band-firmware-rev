// FUN_0c353188 @ 0xc353188  (thumb)

int FUN_0c353188(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0c27b8c0();
  iVar3 = *piVar1;
  if (param_5 != 0) {
    iVar2 = FUN_0ca57fd4(0x68);
    if (iVar2 != 0) {
      FUN_0c2809d0(*(undefined4 *)(iVar3 + 0x40),iVar2);
      *(int *)(iVar2 + 0x60) = param_5;
      *(undefined4 *)(iVar2 + 100) = param_6;
      *(int *)iVar2 = iVar2;
      FUN_0c280bc0(iVar2,0xc352971,param_1,param_2,param_3,param_4);
    }
    return iVar2;
  }
  return 0;
}


