// FUN_0c7a2d00 @ 0xc7a2d00  (thumb)

int * FUN_0c7a2d00(int *param_1)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2b5c);
  }
  else {
    piVar7 = param_1 + 2;
    iVar4 = *param_1;
    iVar2 = iVar4 << 3;
    if (iVar4 * 0x12 != 0) {
      bVar1 = false;
      piVar6 = piVar7;
      do {
        while (*piVar6 != 0x12) {
          if ((*piVar6 - 0x14U < 2) && (bVar1)) {
            iVar2 = FUN_0c7981ec();
            if (iVar2 == 0) {
              FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
              cVar5 = *(char *)((int)piVar6 + 5);
              if (cVar5 != '\0') goto LAB_0c7a2daa;
            }
            else {
              cVar5 = *(char *)((int)piVar6 + 5);
              cVar3 = *(char *)(iVar2 + 0x16);
              if (cVar5 != '\0') {
LAB_0c7a2daa:
                cVar3 = cVar5;
              }
              if (cVar3 == '\x01') {
                return piVar6;
              }
            }
            iVar4 = *param_1;
            iVar2 = iVar4 << 3;
          }
          piVar6 = (int *)((int)piVar6 + 0x12);
          if (piVar6 == (int *)((int)piVar7 + (iVar2 + iVar4) * 2)) {
            return (int *)0x0;
          }
        }
        iVar2 = FUN_0c7981ec();
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
          cVar5 = '\0';
        }
        else {
          cVar5 = *(char *)(iVar2 + 0x16);
        }
        iVar4 = *param_1;
        cVar3 = *(char *)((int)piVar6 + 5);
        if (*(char *)((int)piVar6 + 5) == '\0') {
          cVar3 = cVar5;
        }
        iVar2 = iVar4 * 8;
        piVar6 = (int *)((int)piVar6 + 0x12);
        bVar1 = cVar3 == '\x01';
      } while (piVar6 != (int *)((int)piVar7 + iVar4 * 0x12));
    }
  }
  return (int *)0x0;
}


