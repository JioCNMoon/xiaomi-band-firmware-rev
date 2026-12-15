// FUN_0c711cb4 @ 0xc711cb4  (thumb)

void FUN_0c711cb4(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  
  pcVar2 = *(char **)(param_1 + 0x114);
  if ((pcVar2 == (char *)0x0) || (*(int *)(param_1 + 0x118) < 1)) {
    return;
  }
  if (*pcVar2 == '\0') {
    cVar1 = pcVar2[4];
    cVar3 = cVar1;
    if (cVar1 != '\0') {
      cVar3 = '\x01';
    }
    FUN_0ca4ef40(6,0,0x2cc54080,0x2cc7b604,0x2cdd650c,cVar3);
    *(char *)(param_2 + 0x84) = cVar3;
    if (cVar1 == '\0') {
      iVar5 = func_0x0c596428(param_2 + 0x24);
      uVar4 = 0;
      if (iVar5 == 0) {
        return;
      }
    }
    else {
      if (*(char *)(param_2 + 0x85) != '\0') {
        iVar5 = func_0x0c596428(param_2 + 0x24);
        if (iVar5 == 2) {
          return;
        }
        uVar4 = 2;
        goto LAB_0c711d30;
      }
      iVar5 = func_0x0c596428(param_2 + 0x24);
      if (iVar5 == 1) {
        return;
      }
      uVar4 = 1;
    }
    if ((*(int *)(param_2 + 0x94) != 0) && (iVar5 = FUN_0c8a651c(), iVar5 != 0)) {
      FUN_0c8a64dc(*(undefined4 *)(param_2 + 0x94));
    }
  }
  else {
    if (*pcVar2 != '\x01') {
      return;
    }
    cVar1 = pcVar2[4];
    cVar3 = cVar1;
    if (cVar1 != '\0') {
      cVar3 = '\x01';
    }
    FUN_0ca4ef40(6,0,0x2cc540a4,0x2cc7b604,0x2cdd650c,cVar3);
    *(char *)(param_2 + 0x85) = cVar3;
    iVar5 = param_2 + 0x24;
    if (*(char *)(param_2 + 0x84) == '\0') {
      iVar5 = func_0x0c596428(iVar5);
      uVar4 = 0;
      if (iVar5 == 0) {
        return;
      }
    }
    else {
      if (cVar1 != '\0') {
        iVar5 = func_0x0c596428(iVar5);
        if (iVar5 == 2) {
          return;
        }
        uVar4 = 2;
        goto LAB_0c711d30;
      }
      iVar5 = func_0x0c596428(iVar5);
      if (iVar5 == 1) {
        return;
      }
      uVar4 = 1;
    }
    if ((*(int *)(param_2 + 0x94) != 0) && (iVar5 = FUN_0c8a651c(), iVar5 != 0)) {
      FUN_0c8a64dc(*(undefined4 *)(param_2 + 0x94));
    }
  }
LAB_0c711d30:
  (*(code *)0x1c065829)(param_2 + 0x24,uVar4);
  return;
}


