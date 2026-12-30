// FUN_0c535e64 @ 0xc535e64  (thumb)

int FUN_0c535e64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = iRam20119aa0;
  iVar2 = FUN_0c9d5b4c();
  iVar4 = *(int *)(iVar2 + 4);
  if (iVar2 == iVar4) {
    return 0;
  }
  if (cRam20119aac != '\0') {
    iVar5 = 0;
    iVar6 = 0;
    do {
      if (((*(char *)(iVar4 + 0x88) == '\x02') &&
          (iVar3 = func_0x0c4c9518(iVar4 + 8,0x2cbcc2f4,param_3,2,param_4), iVar3 != 0)) &&
         (*(char *)(iVar4 + 0x91) == '\0')) {
        iVar3 = func_0x0c4c9518(iVar4 + 8,0x20119950,param_3,0,param_4);
        if (iVar3 == 0) {
          iVar5 = iVar6;
        }
        iVar3 = iVar6 * 4;
        iVar6 = iVar6 + 1;
        *(int *)(*(int *)(*(int *)(iVar1 + 0x68) + iVar3) + 0x24) = iVar4;
      }
      iVar4 = *(int *)(iVar4 + 4);
    } while (iVar2 != iVar4);
    return iVar5;
  }
  iVar5 = 0;
  iVar6 = iVar5;
  do {
    if ((*(char *)(iVar4 + 0x88) != '\x02') && (*(char *)(iVar4 + 0x91) == '\0')) {
      iVar3 = func_0x0c4c9518(iVar4 + 8,0x20119950,param_3,0,param_4);
      if (iVar3 == 0) {
        iVar5 = iVar6;
      }
      iVar3 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      *(int *)(*(int *)(*(int *)(iVar1 + 0x68) + iVar3) + 0x24) = iVar4;
    }
    iVar4 = *(int *)(iVar4 + 4);
  } while (iVar2 != iVar4);
  return iVar5;
}


