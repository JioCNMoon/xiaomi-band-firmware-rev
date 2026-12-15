// FUN_0ca5d358 @ 0xca5d358  (thumb)

int FUN_0ca5d358(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0ca21648(param_1,&uStack_14,&iStack_18);
  if (iVar1 == 0) {
    if ((iStack_18 == 0) || (*(int *)(iStack_18 + 4) == 0)) {
      FUN_0ca0f3b8(uStack_14);
      iVar1 = 9;
      goto LAB_0ca5d39e;
    }
    if ((*(int *)(iStack_18 + 8) == 0) ||
       (pcVar3 = *(code **)(*(int *)(iStack_18 + 8) + 0x3c), pcVar3 == (code *)0x0)) {
      FUN_0ca0f3b8(uStack_14);
      iVar1 = 0x5f;
      goto LAB_0ca5d39e;
    }
    iVar1 = (*pcVar3)(iStack_18,param_2);
    FUN_0ca0f3b8(uStack_14);
  }
  if (-1 < iVar1) {
    return iVar1;
  }
  iVar1 = -iVar1;
LAB_0ca5d39e:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar1;
  return -1;
}


