// FUN_0c711cc2 @ 0xc711cc2  (thumb)

void FUN_0c711cc2(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*param_4 == '\0') {
    cVar1 = param_4[4];
    cVar2 = cVar1;
    if (cVar1 != '\0') {
      cVar2 = '\x01';
    }
    FUN_0ca4ef40(6,0,0x2cc54080,0x2cc7b604,0x2cdd650c,cVar2);
    *(char *)(param_2 + 0x84) = cVar2;
    if (cVar1 == '\0') {
      iVar4 = func_0x0c596428(param_2 + 0x24);
      uVar3 = 0;
      if (iVar4 == 0) {
        return;
      }
    }
    else {
      if (*(char *)(param_2 + 0x85) != '\0') {
        iVar4 = func_0x0c596428(param_2 + 0x24);
        if (iVar4 == 2) {
          return;
        }
        uVar3 = 2;
        goto LAB_0c711d30;
      }
      iVar4 = func_0x0c596428(param_2 + 0x24);
      if (iVar4 == 1) {
        return;
      }
      uVar3 = 1;
    }
    if ((*(int *)(param_2 + 0x94) != 0) && (iVar4 = FUN_0c8a651c(), iVar4 != 0)) {
      FUN_0c8a64dc(*(undefined4 *)(param_2 + 0x94));
    }
  }
  else {
    if (*param_4 != '\x01') {
      return;
    }
    cVar1 = param_4[4];
    cVar2 = cVar1;
    if (cVar1 != '\0') {
      cVar2 = '\x01';
    }
    FUN_0ca4ef40(6,0,0x2cc540a4,0x2cc7b604,0x2cdd650c,cVar2);
    *(char *)(param_2 + 0x85) = cVar2;
    iVar4 = param_2 + 0x24;
    if (*(char *)(param_2 + 0x84) == '\0') {
      iVar4 = func_0x0c596428(iVar4);
      uVar3 = 0;
      if (iVar4 == 0) {
        return;
      }
    }
    else {
      if (cVar1 != '\0') {
        iVar4 = func_0x0c596428(iVar4);
        if (iVar4 == 2) {
          return;
        }
        uVar3 = 2;
        goto LAB_0c711d30;
      }
      iVar4 = func_0x0c596428(iVar4);
      if (iVar4 == 1) {
        return;
      }
      uVar3 = 1;
    }
    if ((*(int *)(param_2 + 0x94) != 0) && (iVar4 = FUN_0c8a651c(), iVar4 != 0)) {
      FUN_0c8a64dc(*(undefined4 *)(param_2 + 0x94));
    }
  }
LAB_0c711d30:
  (*(code *)0x1c065829)(param_2 + 0x24,uVar3);
  return;
}


