// FUN_0c64cc52 @ 0xc64cc52  (thumb)

void FUN_0c64cc52(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  
  if (*param_4 == '\0') {
    cVar1 = param_4[4];
    cVar4 = cVar1;
    if (cVar1 != '\0') {
      cVar4 = '\x01';
    }
    FUN_0ca4ef40(6,0,0x2cc54080,0x2cc542e4,0x2cdca0c0,cVar4);
    *(char *)(param_2 + 0x91) = cVar4;
    if (cVar1 == '\0') {
      *(undefined1 *)(param_2 + 0x7c) = 3;
      if ((*(int *)(param_2 + 0x24) == 0) || (*(char *)(param_2 + 0x90) == '\0')) {
        if (*(int *)(param_2 + 0x68) != 0) goto LAB_0c64cca0;
      }
      else {
        FUN_0c8a64dc();
        *(undefined1 *)(param_2 + 0x90) = 0;
        if (*(int *)(param_2 + 0x68) != 0) {
LAB_0c64cca0:
          func_0x0c595ea0();
        }
        if (*(char *)(param_2 + 0x91) != '\0') goto LAB_0c64ccaa;
      }
      iVar3 = 0;
      goto LAB_0c64ccb6;
    }
  }
  else {
    if (*param_4 != '\x01') {
      return;
    }
    cVar1 = param_4[4];
    cVar4 = cVar1;
    if (cVar1 != '\0') {
      cVar4 = '\x01';
    }
    FUN_0ca4ef40(6,0,0x2cc540a4,0x2cc542e4,0x2cdca0c0,cVar4);
    *(char *)(param_2 + 0x92) = cVar4;
    if (cVar1 == '\0') {
      *(undefined1 *)(param_2 + 0x7c) = 3;
      if ((*(int *)(param_2 + 0x24) != 0) && (*(char *)(param_2 + 0x90) != '\0')) {
        FUN_0c8a64dc();
        *(undefined1 *)(param_2 + 0x90) = 0;
      }
      if (*(int *)(param_2 + 0x68) != 0) {
        func_0x0c595ea0();
      }
    }
    if (*(char *)(param_2 + 0x91) == '\0') {
      iVar3 = 0;
      goto LAB_0c64ccb6;
    }
  }
LAB_0c64ccaa:
  if (*(short *)(param_2 + 0x92) == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = 2;
  }
LAB_0c64ccb6:
  iVar2 = func_0x0c596428(param_2 + 0x28);
  if (iVar2 == iVar3) {
    return;
  }
  (*(code *)0x1c065829)(param_2 + 0x28,iVar3);
  return;
}


