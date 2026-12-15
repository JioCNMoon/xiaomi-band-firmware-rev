// FUN_0ca95338 @ 0xca95338  (thumb)

int FUN_0ca95338(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  iVar2 = FUN_0ca94e34();
  if (iVar2 != 0) {
    return iVar2;
  }
  if ((*(char *)(*param_1 + 5) == '\x01') && (param_1[2] == 3)) {
    iVar2 = param_1[0x10];
    bVar4 = *(char *)(*param_1 + 4) == '\x01';
    if (bVar4) {
      *(undefined4 *)(iVar2 + 0x214) = 1;
    }
    if (!bVar4) {
      *(undefined4 *)(iVar2 + 0x218) = 1;
    }
  }
  param_1[1] = 0;
  param_1[2] = 1;
  if (param_1 == (int *)0x0) {
    return -0x7100;
  }
  if ((*param_1 == 0) ||
     ((*(char *)(*param_1 + 5) == '\x01' && ((param_1[0x16] == 0 || (param_1[0x17] == 0)))))) {
    return -0x7100;
  }
LAB_0ca94cae:
  iVar2 = param_1[1];
  do {
    if (iVar2 == 0x1c) {
      return 0;
    }
    if (*param_1 == 0) {
      return -0x7100;
    }
    if (param_1[0x10] == 0) {
      return -0x7100;
    }
    iVar2 = FUN_0ca911c0(param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (((*(char *)(*param_1 + 5) == '\x01') && (*(char *)(param_1[0x10] + 9) == '\x01')) &&
       (iVar2 = FUN_0ca917a8(param_1), iVar2 != 0)) {
      return iVar2;
    }
    iVar2 = FUN_0ca93cf4(param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    piVar3 = (int *)*param_1;
    if ((char)piVar3[1] == '\0') {
      if (param_1[1] == 0) {
        param_1[1] = 1;
        if (((char)piVar3[1] != '\x01') || (*piVar3 != 0x3030303)) goto LAB_0ca94cae;
      }
      else {
        if (param_1[1] == 1) {
          iVar2 = FUN_0ca902d4(param_1);
          piVar3 = (int *)*param_1;
          cVar1 = (char)piVar3[1];
        }
        else {
          iVar2 = FUN_0ca96df0(param_1);
          piVar3 = (int *)*param_1;
          cVar1 = (char)piVar3[1];
        }
        if ((cVar1 != '\x01') || (*piVar3 != 0x3030303)) {
          if (iVar2 != 0) goto LAB_0ca94ce4;
          goto LAB_0ca94cae;
        }
      }
LAB_0ca94d46:
      iVar2 = FUN_0ca98148(param_1);
      if (iVar2 == 0) goto LAB_0ca94cae;
    }
    else {
      if (((char)piVar3[1] == '\x01') && (*piVar3 == 0x3030303)) goto LAB_0ca94d46;
      iVar2 = -0x7100;
    }
LAB_0ca94ce4:
    if (((char)param_1[0x2d] == '\0') || (iVar2 = FUN_0ca93cf4(param_1), iVar2 != 0)) {
      return iVar2;
    }
    iVar2 = param_1[1];
  } while( true );
}


