// FUN_0c2fef74 @ 0xc2fef74  (thumb)

void FUN_0c2fef74(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8);
  if (0 < *(int *)(iVar4 + 0xdb8)) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(iVar4 + 0xdb4);
      iVar2 = *(int *)(iVar1 + iVar3 * 0x1c);
      if (iVar2 == param_1) {
        FUN_0c2fed8e(iVar1 + iVar3 * 0x1c,param_2,iVar1,iVar2,param_4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar4 + 0xdb8));
  }
  return;
}


