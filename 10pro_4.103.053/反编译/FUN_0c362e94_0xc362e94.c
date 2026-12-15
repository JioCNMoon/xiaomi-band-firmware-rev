// FUN_0c362e94 @ 0xc362e94  (thumb)

int FUN_0c362e94(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (cRam20102d54 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c347f3c(uRam20102d58); iVar1 != 0; iVar1 = FUN_0c347f5c(uRam20102d58,iVar1)) {
      iVar2 = FUN_0c347f80(iVar1);
      if (param_1 == iVar2) {
        iVar1 = FUN_0c360568(0,param_2,param_3,param_4);
        if ((iVar1 == 0) && (*(int *)(*(int *)(param_1 + 0x10) + 0x20) != 0)) {
          iVar2 = FUN_0c362ab4(6);
          *(int *)(iVar2 + 4) = param_1;
          *(char *)(iVar2 + 8) = (char)param_3;
          *(char *)(iVar2 + 9) = (char)param_4;
          FUN_0c347f98(*(undefined4 *)(*(int *)(param_1 + 0xc) + 8),iVar2);
        }
        return iVar1;
      }
    }
  }
  return 7;
}


