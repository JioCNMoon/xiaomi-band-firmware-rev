// FUN_0ca94c9c @ 0xca94c9c  (thumb)

int FUN_0ca94c9c(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  if ((*param_1 == 0) ||
     ((*(char *)(*param_1 + 5) == '\x01' && ((param_1[0x16] == 0 || (param_1[0x17] == 0)))))) {
    return -0x7100;
  }
LAB_0ca94cae:
  iVar3 = param_1[1];
  do {
    if (iVar3 == 0x1c) {
      return 0;
    }
    if (*param_1 == 0) {
      return -0x7100;
    }
    if (param_1[0x10] == 0) {
      return -0x7100;
    }
    iVar3 = FUN_0ca911c0(param_1);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (((*(char *)(*param_1 + 5) == '\x01') && (*(char *)(param_1[0x10] + 9) == '\x01')) &&
       (iVar3 = FUN_0ca917a8(param_1), iVar3 != 0)) {
      return iVar3;
    }
    iVar3 = FUN_0ca93cf4(param_1);
    if (iVar3 != 0) {
      return iVar3;
    }
    piVar2 = (int *)*param_1;
    if ((char)piVar2[1] == '\0') {
      if (param_1[1] == 0) {
        param_1[1] = 1;
        if (((char)piVar2[1] != '\x01') || (*piVar2 != 0x3030303)) goto LAB_0ca94cae;
      }
      else {
        if (param_1[1] == 1) {
          iVar3 = FUN_0ca902d4(param_1);
          piVar2 = (int *)*param_1;
          cVar1 = (char)piVar2[1];
        }
        else {
          iVar3 = FUN_0ca96df0(param_1);
          piVar2 = (int *)*param_1;
          cVar1 = (char)piVar2[1];
        }
        if ((cVar1 != '\x01') || (*piVar2 != 0x3030303)) {
          if (iVar3 != 0) goto LAB_0ca94ce4;
          goto LAB_0ca94cae;
        }
      }
LAB_0ca94d46:
      iVar3 = FUN_0ca98148(param_1);
      if (iVar3 == 0) goto LAB_0ca94cae;
    }
    else {
      if (((char)piVar2[1] == '\x01') && (*piVar2 == 0x3030303)) goto LAB_0ca94d46;
      iVar3 = -0x7100;
    }
LAB_0ca94ce4:
    if (((char)param_1[0x2d] == '\0') || (iVar3 = FUN_0ca93cf4(param_1), iVar3 != 0)) {
      return iVar3;
    }
    iVar3 = param_1[1];
  } while( true );
}


