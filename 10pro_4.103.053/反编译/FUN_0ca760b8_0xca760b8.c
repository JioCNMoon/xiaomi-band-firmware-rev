// FUN_0ca760b8 @ 0xca760b8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca77e7e) */
/* WARNING: Removing unreachable block (ram,0x0ca77e86) */

int FUN_0ca760b8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0ca77d98(param_2,param_4,1);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x14) != 0x10)) {
    iVar1 = -0xd;
  }
  else {
    piVar2 = (int *)(param_1 + 0x20);
    FUN_0ca77de4(piVar2);
    iVar1 = FUN_0ca77e18(piVar2,iVar1);
    if (iVar1 == 0) {
      iVar1 = *piVar2;
      if ((iVar1 != 0) && ((*(int *)(iVar1 + 0x10) << 0x1e < 0 || (*(int *)(iVar1 + 4) == param_4)))
         ) {
        *(int *)(param_1 + 0x24) = param_4;
        *(undefined1 *)(param_1 + 0x28) = 1;
                    /* WARNING: Could not recover jumptable at 0x0ca77e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (**(code **)(*(int *)(iVar1 + 0x18) + 0x20))
                          (*(undefined4 *)(param_1 + 0x5c),param_3);
        return iVar1;
      }
      return -0x6100;
    }
  }
  return iVar1;
}


