// timeout_detect_cb @ 0xc160c08  (thumb)

int timeout_detect_cb(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  while( true ) {
    if (*(int *)(param_2 + 0x14) <= iVar3) {
      iVar1 = FUN_0c14e462(param_1,param_2 + 0x10,8,param_2 + 0x18,*(int *)(param_2 + 0x14) + 1);
      if (iVar1 == 0) {
        iVar4 = *(int *)(param_2 + 0x10);
        iVar1 = *(int *)(param_2 + 0x14);
        *(int *)(param_2 + 0x14) = iVar1 + 1;
        uVar2 = FUN_0c14ae6c(param_1,param_3);
        *(undefined4 *)(iVar4 + iVar1 * 8) = uVar2;
        *(undefined4 *)(iVar4 + iVar1 * 8 + 4) = 0;
      }
      else {
        iVar3 = -1;
      }
      return iVar3;
    }
    if (*(int *)(*(int *)(param_2 + 0x10) + iVar3 * 8) == param_3) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}


