// FUN_0c07b1f0 @ 0xc07b1f0  (thumb)

void FUN_0c07b1f0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  FUN_0c0a7210(param_1,0x1c02cb79);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    iVar2 = -*(int *)(iVar2 + 0x20);
  }
  FUN_0c07aca0(param_1,iVar2 - param_2,0,param_4);
  FUN_0c0a7210(param_1,0x1c02cb35);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    iVar2 = -*(int *)(iVar2 + 0x24);
  }
  iVar2 = iVar2 - param_3;
  if (iVar2 == 0) {
    return;
  }
  FUN_0c079ba0(param_1);
  if (*(int *)(param_1 + 8) == 0) {
    cVar1 = func_0x0c0c7f18(param_1,0,0x27);
    iVar3 = *(int *)(param_1 + 8);
    iVar4 = 0;
    if (cVar1 != '\x01') {
      if (iVar3 == 0) goto LAB_0c07b3ee;
LAB_0c07b264:
      iVar2 = iVar2 + *(int *)(iVar3 + 0x24);
      iVar3 = -*(int *)(iVar3 + 0x24);
      if (iVar2 < 1) {
LAB_0c07b296:
        if (iVar2 == 0) goto LAB_0c07b29a;
        goto LAB_0c07b308;
      }
      goto joined_r0x0c07b274;
    }
    if (iVar3 == 0) {
LAB_0c07b3ee:
      iVar4 = iVar3;
      if (0 < iVar2) {
        return;
      }
      goto LAB_0c07b308;
    }
    iVar2 = iVar2 + *(int *)(iVar3 + 0x24);
    iVar3 = -*(int *)(iVar3 + 0x24);
    if (iVar2 < 1) goto LAB_0c07b296;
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
        else if (*(int *)(param_1 + 8) == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = -*(int *)(*(int *)(param_1 + 8) + 0x20);
        }
        cVar1 = func_0x0c0c7f18(param_1,0,0x27);
        if (cVar1 == '\x01') {
          iVar3 = *(int *)(param_1 + 8);
          if (iVar3 != 0) {
            uVar6 = *(int *)(iVar3 + 0x20) + uVar6;
            uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
            if (iVar5 < (int)uVar6) {
              iVar4 = 0;
            }
            else {
              iVar4 = uVar6 - iVar5;
            }
            goto LAB_0c07b264;
          }
          uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
          if (iVar5 < (int)uVar6) {
            iVar4 = 0;
          }
          else {
            iVar4 = uVar6 - iVar5;
          }
          goto LAB_0c07b358;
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
LAB_0c07b25e:
      iVar3 = *(int *)(param_1 + 8);
LAB_0c07b260:
      if (iVar3 != 0) goto LAB_0c07b264;
    }
    else {
      if (-1 < iVar5) goto LAB_0c07b25e;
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
        iVar3 = FUN_0c079d7c(param_1);
        uVar6 = iVar3 + uVar6 & ~((int)(iVar3 + uVar6) >> 0x1f);
        if ((int)uVar6 < iVar4) {
          iVar3 = *(int *)(param_1 + 8);
          iVar4 = iVar4 - uVar6;
        }
        else {
          iVar4 = 0;
          iVar3 = *(int *)(param_1 + 8);
        }
        goto LAB_0c07b260;
      }
      iVar3 = *(int *)(param_1 + 8);
      if (iVar3 != 0) {
        uVar6 = uVar6 + *(int *)(iVar3 + 0x20);
        uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
        if ((int)uVar6 < iVar4) {
          iVar4 = iVar4 - uVar6;
        }
        else {
          iVar4 = 0;
        }
        goto LAB_0c07b264;
      }
      uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
      if ((int)uVar6 < iVar4) {
        iVar4 = iVar4 - uVar6;
      }
      else {
        iVar4 = 0;
      }
    }
LAB_0c07b358:
    if (0 < iVar2) {
      if (iVar4 == 0) {
        return;
      }
      iVar3 = 0;
      goto LAB_0c07b29a;
    }
    iVar3 = 0;
LAB_0c07b308:
    iVar5 = FUN_0c07a164(param_1);
    iVar5 = -(iVar5 + iVar3 & ~(iVar5 + iVar3 >> 0x1f));
    if (iVar5 < iVar2) {
      iVar5 = iVar2;
    }
    iVar3 = iVar3 + iVar5;
joined_r0x0c07b274:
    if (iVar4 != 0) goto LAB_0c07b29a;
  }
  if (iVar3 == 0) {
    return;
  }
  iVar4 = 0;
LAB_0c07b29a:
  nsh_session(param_1,iVar4,iVar3,param_4);
  return;
}


