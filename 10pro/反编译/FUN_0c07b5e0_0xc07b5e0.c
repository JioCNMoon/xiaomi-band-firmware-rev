// FUN_0c07b5e0 @ 0xc07b5e0  (thumb)

void FUN_0c07b5e0(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  FUN_0c0a7210(param_1,0x1c02cb35);
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 != 0) {
    iVar3 = -*(int *)(iVar3 + 0x24);
  }
  iVar3 = iVar3 - param_2;
  if (iVar3 == 0) {
    return;
  }
  FUN_0c079ba0(param_1);
  if (*(int *)(param_1 + 8) == 0) {
    cVar1 = func_0x0c0c7f18(param_1,0,0x27);
    iVar2 = *(int *)(param_1 + 8);
    iVar4 = 0;
    if (cVar1 != '\x01') {
      if (iVar2 == 0) goto LAB_0c07b6fc;
LAB_0c07b632:
      iVar3 = iVar3 + *(int *)(iVar2 + 0x24);
      iVar2 = -*(int *)(iVar2 + 0x24);
      if (iVar3 < 1) {
LAB_0c07b65c:
        if (iVar3 == 0) goto LAB_0c07b65e;
        goto LAB_0c07b6c4;
      }
      goto joined_r0x0c07b63e;
    }
    if (iVar2 == 0) {
LAB_0c07b6fc:
      iVar4 = iVar2;
      if (0 < iVar3) {
        return;
      }
      goto LAB_0c07b6c4;
    }
    iVar3 = iVar3 + *(int *)(iVar2 + 0x24);
    iVar2 = -*(int *)(iVar2 + 0x24);
    if (iVar3 < 1) goto LAB_0c07b65c;
  }
  else {
    iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x20);
    cVar1 = func_0x0c0c7f18(param_1,0,0x27);
    iVar4 = -iVar5;
    if (cVar1 == '\x01') {
      if (0 < iVar5) {
        cVar1 = func_0x0c0c7f18(param_1,0,0x27);
        if (cVar1 == '\x01') {
          uVar6 = FUN_0c079e74(param_1);
        }
        else {
          uVar6 = *(uint *)(param_1 + 8);
          if (uVar6 != 0) {
            uVar6 = -*(int *)(uVar6 + 0x20);
          }
        }
        cVar1 = func_0x0c0c7f18(param_1,0,0x27);
        if (cVar1 == '\x01') {
          iVar2 = *(int *)(param_1 + 8);
          if (iVar2 != 0) {
            uVar6 = *(int *)(iVar2 + 0x20) + uVar6;
            uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
            if (iVar5 < (int)uVar6) {
              iVar4 = 0;
            }
            else {
              iVar4 = uVar6 - iVar5;
            }
            goto LAB_0c07b632;
          }
          uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
          if (iVar5 < (int)uVar6) {
            iVar4 = 0;
          }
          else {
            iVar4 = uVar6 - iVar5;
          }
          goto LAB_0c07b716;
        }
        iVar4 = FUN_0c079d7c(param_1);
        uVar6 = iVar4 + uVar6 & ~((int)(iVar4 + uVar6) >> 0x1f);
        if (iVar5 < (int)uVar6) {
          iVar4 = 0;
        }
        else {
          iVar4 = uVar6 - iVar5;
        }
      }
LAB_0c07b62c:
      iVar2 = *(int *)(param_1 + 8);
LAB_0c07b62e:
      if (iVar2 != 0) goto LAB_0c07b632;
    }
    else {
      if (-1 < iVar5) goto LAB_0c07b62c;
      cVar1 = func_0x0c0c7f18(param_1,0,0x27);
      if (cVar1 == '\x01') {
        uVar6 = FUN_0c079e74(param_1);
      }
      else if (*(int *)(param_1 + 8) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = -*(int *)(*(int *)(param_1 + 8) + 0x20);
      }
      cVar1 = func_0x0c0c7f18(param_1,0,0x27);
      if (cVar1 != '\x01') {
        iVar2 = FUN_0c079d7c(param_1);
        uVar6 = iVar2 + uVar6 & ~((int)(iVar2 + uVar6) >> 0x1f);
        if ((int)uVar6 < iVar4) {
          iVar2 = *(int *)(param_1 + 8);
          iVar4 = iVar4 - uVar6;
        }
        else {
          iVar4 = 0;
          iVar2 = *(int *)(param_1 + 8);
        }
        goto LAB_0c07b62e;
      }
      iVar2 = *(int *)(param_1 + 8);
      if (iVar2 != 0) {
        uVar6 = uVar6 + *(int *)(iVar2 + 0x20);
        uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
        if ((int)uVar6 < iVar4) {
          iVar4 = iVar4 - uVar6;
        }
        else {
          iVar4 = 0;
        }
        goto LAB_0c07b632;
      }
      uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
      if ((int)uVar6 < iVar4) {
        iVar4 = iVar4 - uVar6;
      }
      else {
        iVar4 = 0;
      }
    }
LAB_0c07b716:
    if (0 < iVar3) {
      if (iVar4 == 0) {
        return;
      }
      iVar2 = 0;
      goto LAB_0c07b65e;
    }
    iVar2 = 0;
LAB_0c07b6c4:
    iVar5 = FUN_0c07a164(param_1);
    iVar5 = -(iVar5 + iVar2 & ~(iVar5 + iVar2 >> 0x1f));
    if (iVar5 < iVar3) {
      iVar5 = iVar3;
    }
    iVar2 = iVar2 + iVar5;
joined_r0x0c07b63e:
    if (iVar4 != 0) goto LAB_0c07b65e;
  }
  if (iVar2 == 0) {
    return;
  }
  iVar4 = 0;
LAB_0c07b65e:
  nsh_session(param_1,iVar4,iVar2,param_3);
  return;
}


