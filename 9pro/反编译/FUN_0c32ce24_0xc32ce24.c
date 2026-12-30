// FUN_0c32ce24 @ 0xc32ce24  (thumb)

int FUN_0c32ce24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = iRam200d5160;
  if (param_1 == 0) {
    for (; (iVar2 != 0 && (*(char *)(iVar2 + 6) != '\x04')); iVar2 = *(int *)(iVar2 + -8)) {
    }
  }
  else {
    iVar4 = 0;
    iVar5 = iRam200d5160;
    while ((iVar2 = iVar4, iVar5 != 0 &&
           (((iVar3 = iVar4, *(char *)(iVar5 + 6) == '\x04' ||
             (iVar1 = FUN_0c32cde4(param_1,iVar5,param_3,*(char *)(iVar5 + 6),param_4), iVar1 == 0))
            || ((iVar2 = iVar5, iVar1 != 1 && (iVar3 = iVar5, iVar2 = iVar4, iVar4 == 0))))))) {
      iVar5 = *(int *)(iVar5 + -8);
      iVar4 = iVar3;
    }
  }
  return iVar2;
}


