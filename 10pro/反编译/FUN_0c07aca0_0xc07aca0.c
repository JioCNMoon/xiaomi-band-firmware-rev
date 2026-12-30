// FUN_0c07aca0 @ 0xc07aca0  (thumb)

void FUN_0c07aca0(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 == 0 && param_3 == 0) {
    return;
  }
  FUN_0c079ba0();
  if (*(int *)(param_1 + 8) == 0) {
    iVar5 = 0;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x20);
    iVar5 = -iVar4;
    param_2 = param_2 + iVar4;
  }
  cVar1 = func_0x0c0c7f18(param_1,0,0x27);
  if (cVar1 == '\x01') {
    if (0 < (int)param_2) {
      cVar1 = func_0x0c0c7f18(param_1,0,0x27);
      if (cVar1 == '\x01') {
        uVar3 = FUN_0c079e74(param_1);
      }
      else if (*(int *)(param_1 + 8) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = -*(int *)(*(int *)(param_1 + 8) + 0x20);
      }
      cVar1 = func_0x0c0c7f18(param_1,0,0x27);
      if (cVar1 != '\x01') {
        iVar4 = FUN_0c079d7c(param_1);
        uVar3 = iVar4 + uVar3 & ~((int)(iVar4 + uVar3) >> 0x1f);
        if ((int)param_2 < (int)uVar3) {
          uVar3 = param_2;
        }
        iVar5 = iVar5 + uVar3;
        goto LAB_0c07ace6;
      }
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 != 0) {
        uVar3 = *(int *)(iVar4 + 0x20) + uVar3;
        uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
        if ((int)param_2 < (int)uVar3) {
          uVar3 = param_2;
        }
        iVar5 = iVar5 + uVar3;
        goto LAB_0c07acec;
      }
      uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
      if ((int)param_2 < (int)uVar3) {
        uVar3 = param_2;
      }
      iVar5 = iVar5 + uVar3;
      iVar2 = 0;
      goto LAB_0c07acf2;
    }
LAB_0c07ace6:
    iVar4 = *(int *)(param_1 + 8);
LAB_0c07ace8:
    if (iVar4 != 0) goto LAB_0c07acec;
    iVar2 = 0;
    iVar4 = 0;
    if (-1 < param_3) goto LAB_0c07acf6;
  }
  else {
    if (-1 < (int)param_2) goto LAB_0c07ace6;
    cVar1 = func_0x0c0c7f18(param_1,0,0x27);
    if (cVar1 == '\x01') {
      uVar3 = FUN_0c079e74(param_1);
    }
    else if (*(int *)(param_1 + 8) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = -*(int *)(*(int *)(param_1 + 8) + 0x20);
    }
    cVar1 = func_0x0c0c7f18(param_1,0,0x27);
    if (cVar1 != '\x01') {
      iVar4 = FUN_0c079d7c(param_1);
      uVar3 = -(iVar4 + uVar3 & ~((int)(iVar4 + uVar3) >> 0x1f));
      if ((int)uVar3 < (int)param_2) {
        uVar3 = param_2;
      }
      iVar5 = iVar5 + uVar3;
      iVar4 = *(int *)(param_1 + 8);
      goto LAB_0c07ace8;
    }
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 == 0) {
      uVar3 = -(uVar3 & ~((int)uVar3 >> 0x1f));
      if ((int)uVar3 < (int)param_2) {
        uVar3 = param_2;
      }
      iVar5 = iVar5 + uVar3;
      iVar2 = 0;
      goto LAB_0c07acf2;
    }
    uVar3 = *(int *)(iVar4 + 0x20) + uVar3;
    uVar3 = -(uVar3 & ~((int)uVar3 >> 0x1f));
    if ((int)uVar3 < (int)param_2) {
      uVar3 = param_2;
    }
    iVar5 = iVar5 + uVar3;
LAB_0c07acec:
    iVar2 = -*(int *)(iVar4 + 0x24);
    param_3 = param_3 + *(int *)(iVar4 + 0x24);
LAB_0c07acf2:
    iVar4 = iVar2;
    if (-1 < param_3) goto LAB_0c07acf6;
  }
  iVar2 = FUN_0c07a164(param_1);
  iVar2 = -(iVar2 + iVar4 & ~(iVar2 + iVar4 >> 0x1f));
  if (iVar2 < param_3) {
    iVar2 = param_3;
  }
  iVar2 = iVar4 + iVar2;
LAB_0c07acf6:
  if (iVar2 == 0 && iVar5 == 0) {
    return;
  }
  nsh_session(param_1,iVar5,iVar2,param_4);
  return;
}


