// onShow @ 0xc64cc45  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onShow(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  pcVar3 = *(char **)(param_1 + 0x114);
  if ((pcVar3 == (char *)0x0) || (*(int *)(param_1 + 0x118) < 1)) {
    return;
  }
  if (*pcVar3 == '\0') {
    cVar1 = pcVar3[4];
    func_0x0ca4ef40(6,0,_DAT_0c64cd3c,_DAT_0c64cd38,_DAT_0c64cd34,cVar1 != '\0');
    *(bool *)(param_2 + 0x91) = cVar1 != '\0';
    if (cVar1 == '\0') {
      *(undefined1 *)(param_2 + 0x7c) = 3;
      if ((*(int *)(param_2 + 0x24) == 0) || (*(char *)(param_2 + 0x90) == '\0')) {
        if (*(int *)(param_2 + 0x68) != 0) goto LAB_0c64cca0;
      }
      else {
        func_0x0c8a64dc();
        *(undefined1 *)(param_2 + 0x90) = 0;
        if (*(int *)(param_2 + 0x68) != 0) {
LAB_0c64cca0:
          func_0x0c595ea0();
        }
        if (*(char *)(param_2 + 0x91) != '\0') goto LAB_0c64ccaa;
      }
      iVar4 = 0;
      goto LAB_0c64ccb6;
    }
  }
  else {
    if (*pcVar3 != '\x01') {
      return;
    }
    cVar1 = pcVar3[4];
    func_0x0ca4ef40(6,0,_DAT_0c64cd40,_DAT_0c64cd38,_DAT_0c64cd34,cVar1 != '\0');
    *(bool *)(param_2 + 0x92) = cVar1 != '\0';
    if (cVar1 == '\0') {
      *(undefined1 *)(param_2 + 0x7c) = 3;
      if ((*(int *)(param_2 + 0x24) != 0) && (*(char *)(param_2 + 0x90) != '\0')) {
        func_0x0c8a64dc();
        *(undefined1 *)(param_2 + 0x90) = 0;
      }
      if (*(int *)(param_2 + 0x68) != 0) {
        func_0x0c595ea0();
      }
    }
    if (*(char *)(param_2 + 0x91) == '\0') {
      iVar4 = 0;
      goto LAB_0c64ccb6;
    }
  }
LAB_0c64ccaa:
  if (*(short *)(param_2 + 0x92) == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = 2;
  }
LAB_0c64ccb6:
  iVar2 = func_0x0c596428(param_2 + 0x28);
  if (iVar2 == iVar4) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c59650c)(param_2 + 0x28,iVar4);
  return;
}


