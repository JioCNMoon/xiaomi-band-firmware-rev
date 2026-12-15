// FUN_0ca7ff30 @ 0xca7ff30  (thumb)

undefined4 FUN_0ca7ff30(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = FUN_0ca423a0(param_2,param_3,0,param_4,param_4);
  if (iVar1 < 0) {
    piVar3 = (int *)FUN_0ca40254();
    if (*piVar3 == 0x26) {
      *param_4 = 0;
      iVar1 = FUN_0ca46f2c(0x2cbebd44,0x2ccd8730);
      if (iVar1 != 0) {
        FUN_0ca47d4c(iVar1,0);
        iVar4 = FUN_0ca47178(param_2,1,param_3,iVar1);
        if (param_3 == iVar4) {
          FUN_0ca47014(iVar1);
          *param_4 = param_3;
          goto LAB_0ca7ff4c;
        }
        FUN_0ca47014(iVar1);
      }
    }
    uVar2 = 0xffffffc4;
  }
  else {
    *param_4 = iVar1;
LAB_0ca7ff4c:
    uVar2 = 0;
  }
  return uVar2;
}


