// FUN_0c370b78 @ 0xc370b78  (thumb)

int FUN_0c370b78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_5 != 0) && (iVar1 = FUN_0ca57fd4(0x68), iVar1 != 0)) {
    uVar2 = FUN_0c27b8c0();
    iVar3 = FUN_0c2809d0(uVar2,iVar1);
    if (iVar3 == 0) {
      *(int *)(iVar1 + 0x60) = param_5;
      *(undefined4 *)(iVar1 + 100) = param_6;
      *(int *)iVar1 = iVar1;
      iVar3 = FUN_0c280bc0(iVar1,0xc37089d,param_1,param_2,param_3,param_4);
      if (iVar3 == 0) {
        return iVar1;
      }
    }
    FUN_0ca57f88(iVar1);
  }
  return 0;
}


