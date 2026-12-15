// FUN_0ca3bab4 @ 0xca3bab4  (thumb)

int FUN_0ca3bab4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  char *pcStack_14;
  
  iVar1 = FUN_0ca3b970(param_1,param_2,&pcStack_14,param_3,param_5,param_6);
  if (param_4 != (int *)0x0) {
    *param_4 = iVar1;
  }
  if (iVar1 != 0) {
    iVar2 = func_0x0cbbb310(pcStack_14,0x2cbc9d20);
    if (iVar2 == 0) {
      iVar1 = *(int *)(iVar1 + 0x1c);
    }
    else {
      iVar2 = func_0x0cbbb310(pcStack_14,0x2cc774f8);
      if ((iVar2 != 0) && (*pcStack_14 != '\0')) {
        iVar1 = FUN_0ca31f34(iVar1,pcStack_14);
      }
    }
  }
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x78) == 4)) {
    iVar1 = *(int *)(iVar1 + 0x80);
    FUN_0ca2fd20();
    return iVar1;
  }
  return iVar1;
}


