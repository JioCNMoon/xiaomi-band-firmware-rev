// FUN_0c1a6348 @ 0xc1a6348  (thumb)

int FUN_0c1a6348(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  if ((*param_1 == 0) ||
     ((*(char *)(*param_1 + 5) == '\x01' && ((param_1[0x16] == 0 || (param_1[0x17] == 0)))))) {
    return -0x7100;
  }
LAB_0c1a635a:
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
    iVar3 = FUN_0c1a28c4(param_1);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (((*(char *)(*param_1 + 5) == '\x01') && (*(char *)(param_1[0x10] + 9) == '\x01')) &&
       (iVar3 = FUN_0c1a2eb4(param_1), iVar3 != 0)) {
      return iVar3;
    }
    iVar3 = FUN_0c1a5424(param_1);
    if (iVar3 != 0) {
      return iVar3;
    }
    piVar2 = (int *)*param_1;
    if ((char)piVar2[1] == '\0') {
      if (param_1[1] == 0) {
        param_1[1] = 1;
        if (((char)piVar2[1] != '\x01') || (*piVar2 != 0x3030303)) goto LAB_0c1a635a;
      }
      else {
        if (param_1[1] == 1) {
          iVar3 = FUN_0c1a1a24(param_1);
          piVar2 = (int *)*param_1;
          cVar1 = (char)piVar2[1];
        }
        else {
          iVar3 = FUN_0c1a84a0(param_1);
          piVar2 = (int *)*param_1;
          cVar1 = (char)piVar2[1];
        }
        if ((cVar1 != '\x01') || (*piVar2 != 0x3030303)) {
          if (iVar3 != 0) goto LAB_0c1a6390;
          goto LAB_0c1a635a;
        }
      }
LAB_0c1a63f2:
      iVar3 = FUN_0c1a97ec(param_1);
      if (iVar3 == 0) goto LAB_0c1a635a;
    }
    else {
      if (((char)piVar2[1] == '\x01') && (*piVar2 == 0x3030303)) goto LAB_0c1a63f2;
      iVar3 = -0x7100;
    }
LAB_0c1a6390:
    if (((char)param_1[0x2d] == '\0') || (iVar3 = FUN_0c1a5424(param_1), iVar3 != 0)) {
      return iVar3;
    }
    iVar3 = param_1[1];
  } while( true );
}


