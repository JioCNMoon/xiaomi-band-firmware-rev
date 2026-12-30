// FUN_0c07b42c @ 0xc07b42c  (thumb)

void FUN_0c07b42c(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  FUN_0c0a7210(param_1,0x1c02cb79);
  if (*(int *)(param_1 + 8) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = -*(int *)(*(int *)(param_1 + 8) + 0x20);
  }
  uVar6 = iVar7 - param_2;
  if (uVar6 == 0) {
    return;
  }
  FUN_0c079ba0(param_1);
  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 != 0) {
    piVar1 = (int *)(iVar7 + 0x20);
    iVar7 = -*piVar1;
    uVar6 = uVar6 + *piVar1;
  }
  cVar2 = func_0x0c0c7f18(param_1,0,0x27);
  if (cVar2 == '\x01') {
    if ((int)uVar6 < 1) {
LAB_0c07b47e:
      iVar5 = *(int *)(param_1 + 8);
LAB_0c07b480:
      if (iVar5 != 0) goto LAB_0c07b484;
    }
    else {
      cVar2 = func_0x0c0c7f18(param_1,0,0x27);
      if (cVar2 == '\x01') {
        uVar4 = FUN_0c079e74(param_1);
      }
      else if (*(int *)(param_1 + 8) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = -*(int *)(*(int *)(param_1 + 8) + 0x20);
      }
      cVar2 = func_0x0c0c7f18(param_1,0,0x27);
      if (cVar2 != '\x01') {
        iVar5 = FUN_0c079d7c(param_1);
        uVar4 = iVar5 + uVar4 & ~((int)(iVar5 + uVar4) >> 0x1f);
        if ((int)uVar6 < (int)uVar4) {
          uVar4 = uVar6;
        }
        iVar7 = iVar7 + uVar4;
        goto LAB_0c07b47e;
      }
      iVar5 = *(int *)(param_1 + 8);
      if (iVar5 != 0) {
        uVar4 = *(int *)(iVar5 + 0x20) + uVar4;
        uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
        if ((int)uVar6 < (int)uVar4) {
          uVar4 = uVar6;
        }
        iVar7 = iVar7 + uVar4;
        goto LAB_0c07b484;
      }
      uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
      if ((int)uVar6 < (int)uVar4) {
        uVar4 = uVar6;
      }
      iVar7 = iVar7 + uVar4;
    }
  }
  else {
    if (-1 < (int)uVar6) goto LAB_0c07b47e;
    cVar2 = func_0x0c0c7f18(param_1,0,0x27);
    if (cVar2 == '\x01') {
      uVar4 = FUN_0c079e74(param_1);
    }
    else if (*(int *)(param_1 + 8) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = -*(int *)(*(int *)(param_1 + 8) + 0x20);
    }
    cVar2 = func_0x0c0c7f18(param_1,0,0x27);
    if (cVar2 != '\x01') {
      iVar5 = FUN_0c079d7c(param_1);
      uVar4 = -(iVar5 + uVar4 & ~((int)(iVar5 + uVar4) >> 0x1f));
      if ((int)uVar4 < (int)uVar6) {
        uVar4 = uVar6;
      }
      iVar7 = iVar7 + uVar4;
      iVar5 = *(int *)(param_1 + 8);
      goto LAB_0c07b480;
    }
    iVar5 = *(int *)(param_1 + 8);
    if (iVar5 == 0) {
      iVar5 = -(uVar4 & ~((int)uVar4 >> 0x1f));
      if (iVar5 < (int)uVar6) {
        iVar7 = iVar7 + uVar6;
      }
      else {
        iVar7 = iVar7 + iVar5;
      }
      goto joined_r0x0c07b5d4;
    }
    uVar4 = *(int *)(iVar5 + 0x20) + uVar4;
    uVar4 = -(uVar4 & ~((int)uVar4 >> 0x1f));
    if ((int)uVar4 < (int)uVar6) {
      uVar4 = uVar6;
    }
    iVar7 = iVar7 + uVar4;
LAB_0c07b484:
    iVar5 = *(int *)(iVar5 + 0x24);
    uVar6 = -iVar5;
    if (0 < iVar5) goto LAB_0c07b48e;
    if (iVar5 != 0) {
      iVar3 = FUN_0c07a164(param_1);
      uVar4 = iVar3 - iVar5 & ~(iVar3 - iVar5 >> 0x1f);
      if (uVar4 == uVar6 || (int)(uVar4 + iVar5) < 0 != SBORROW4(uVar4,uVar6)) {
        uVar6 = uVar6 - uVar4;
      }
      else {
        uVar6 = 0;
      }
      if (uVar6 == 0 && iVar7 == 0) {
        return;
      }
      goto LAB_0c07b48e;
    }
  }
joined_r0x0c07b5d4:
  if (iVar7 == 0) {
    return;
  }
  uVar6 = 0;
LAB_0c07b48e:
  nsh_session(param_1,iVar7,uVar6,param_3);
  return;
}


