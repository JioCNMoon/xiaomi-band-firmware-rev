// FUN_0c122018 @ 0xc122018  (thumb)

int FUN_0c122018(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  char *apcStack_1c [2];
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_0c11848c();
  do {
    while( true ) {
      if (iVar1 == 0) {
        return 0;
      }
      if (*(int *)(iVar1 + 0x78) != 2) {
        return iVar1;
      }
      pcVar2 = *(char **)(iVar1 + 0x80);
      if (*pcVar2 == '/') break;
      iVar1 = FUN_0c1220e0(*(undefined4 *)(iVar1 + 0x1c),pcVar2,apcStack_1c,param_2,0,param_3);
      if (iVar1 != 0) {
        if (((*apcStack_1c[0] == '.') && (apcStack_1c[0][1] == '.')) && (apcStack_1c[0][2] == '\0'))
        {
          iVar1 = *(int *)(iVar1 + 0x1c);
        }
        else if (((*apcStack_1c[0] != '.') || (apcStack_1c[0][1] != '\0')) &&
                (*apcStack_1c[0] != '\0')) {
          iVar1 = FUN_0c1186c8();
        }
      }
LAB_0c122040:
      iVar1 = FUN_0c11848c(iVar1);
      param_2 = param_2 + 1;
    }
    iVar1 = FUN_0c1220e0(0,pcVar2,apcStack_1c,param_2,0,param_3);
    if (iVar1 == 0) goto LAB_0c122040;
    if (((*apcStack_1c[0] != '.') || (apcStack_1c[0][1] != '.')) || (apcStack_1c[0][2] != '\0')) {
      if (((*apcStack_1c[0] != '.') || (apcStack_1c[0][1] != '\0')) && (*apcStack_1c[0] != '\0')) {
        iVar1 = FUN_0c1186c8();
      }
      goto LAB_0c122040;
    }
    iVar1 = FUN_0c11848c(*(undefined4 *)(iVar1 + 0x1c));
    param_2 = param_2 + 1;
  } while( true );
}


