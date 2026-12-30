// FUN_0c9f6250 @ 0xc9f6250  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9f6250(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0c130d20(6,0x2ccbc9d8,0x2cbf5f50,0x2cdc2554,param_1,param_2,param_3);
  iVar3 = func_0x0ca00a48(param_1,0x2cbd8b00);
  iVar2 = _FUN_0c9f632c;
  iVar5 = *(int *)(_FUN_0c9f632c + 4);
  if (iVar3 == 0) {
    while( true ) {
      if (iVar5 == _FUN_0c9f632c) {
        return;
      }
      if (*(char *)(iVar5 + 0x48) != '\0') break;
      iVar5 = *(int *)(iVar5 + 4);
    }
    cVar1 = *(char *)(iVar5 + 0x49);
  }
  else {
    if (iVar5 == _FUN_0c9f632c) {
      return;
    }
    iVar3 = func_0x0ca00a48(iVar5 + 8,param_1);
    while (iVar3 != 0) {
      iVar5 = *(int *)(iVar5 + 4);
      if (iVar5 == iVar2) {
        return;
      }
      iVar3 = func_0x0ca00a48(iVar5 + 8,param_1);
    }
    if (iVar5 == 0) {
      return;
    }
    cVar1 = *(char *)(iVar5 + 0x49);
  }
  if (cVar1 == '\0') {
    if (param_3 == 0) goto LAB_0c9f62b6;
    uVar4 = 1;
    if (param_2 != 0) {
LAB_0c9f6306:
      FUN_0c9f610c(0x2cbd8b00,uVar4);
      *(char *)(iVar5 + 0x48) = (char)param_2;
      *(char *)(iVar5 + 0x49) = (char)param_3;
      return;
    }
  }
  else {
    if (param_3 != 0) goto LAB_0c9f62b6;
    if (param_2 != 0) {
      uVar4 = 0;
      goto LAB_0c9f6306;
    }
    uVar4 = 0;
  }
  FUN_0c9f610c(iVar5 + 8,uVar4);
LAB_0c9f62b6:
  *(char *)(iVar5 + 0x48) = (char)param_2;
  *(char *)(iVar5 + 0x49) = (char)param_3;
  return;
}


