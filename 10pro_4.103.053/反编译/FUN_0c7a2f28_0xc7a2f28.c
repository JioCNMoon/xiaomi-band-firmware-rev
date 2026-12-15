// FUN_0c7a2f28 @ 0xc7a2f28  (thumb)

uint FUN_0c7a2f28(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2ca0);
    return 0xffffffff;
  }
  piVar6 = param_1 + 2;
  iVar3 = *param_1;
  iVar2 = iVar3 << 3;
  piVar5 = piVar6;
  if (iVar3 * 0x12 == 0) {
    return 0xffffffff;
  }
  do {
    if (*piVar5 == 0x24) {
      iVar3 = FUN_0c7981ec();
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
        cVar4 = *(char *)((int)piVar5 + 5);
        if (cVar4 != '\0') goto LAB_0c7a2f72;
        iVar3 = *param_1;
        iVar2 = iVar3 << 3;
      }
      else {
        cVar4 = *(char *)((int)piVar5 + 5);
        cVar1 = *(char *)(iVar3 + 0x16);
        if (cVar4 == '\0') {
          iVar3 = *param_1;
        }
        else {
LAB_0c7a2f72:
          iVar3 = *param_1;
          cVar1 = cVar4;
        }
        if (cVar1 == '\x01') {
          piVar5 = (int *)((int)piVar6 + iVar3 * 0x12);
          if (iVar3 * 0x12 != 0) {
            do {
              if (*piVar6 == 0x26) {
                iVar3 = FUN_0c7981ec();
                if (iVar3 == 0) {
                  FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
                  iVar3 = 0;
                }
                else {
                  iVar3 = *(int *)(iVar3 + 0xc);
                }
                iVar2 = *(int *)((int)piVar6 + 6);
                if (((*(int *)((int)piVar6 + 6) == 0) && (iVar2 = iVar3, *piVar6 == 10)) &&
                   (iVar2 = FUN_0c5f480c(), iVar2 == 0)) {
                  iVar2 = iVar3;
                }
                if (0xb1 < iVar2 - 1U) {
                  FUN_0ca4ef40(6,0,0x2cc99248,0x2cc966e4,0x2cde2b44);
                  return 0xffffffff;
                }
                return iVar2 - 1U;
              }
              piVar6 = (int *)((int)piVar6 + 0x12);
            } while (piVar6 != piVar5);
          }
          FUN_0ca4ef40(6,0,0x2cc9922c,0x2cc966e4,0x2cde2b44);
          return 0xffffffff;
        }
        iVar2 = iVar3 << 3;
      }
    }
    piVar5 = (int *)((int)piVar5 + 0x12);
    if (piVar5 == (int *)((int)piVar6 + (iVar2 + iVar3) * 2)) {
      return 0xffffffff;
    }
  } while( true );
}


