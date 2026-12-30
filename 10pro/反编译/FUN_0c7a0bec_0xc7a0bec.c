// FUN_0c7a0bec @ 0xc7a0bec  (thumb)

undefined4 FUN_0c7a0bec(char *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  bool bVar8;
  
  if (param_2 == (int *)0x0) {
    FUN_0c7a07b0(3,0x2cc88208,0x2cc882dc,0xcc,0x2cc8834c,0x2cc88308,0x2cb343d8,0x2cc882f4);
  }
  if (((uint)param_1 & 3) == 0) {
    cVar2 = *param_1;
    if (cVar2 == '\t') {
      param_1 = *(char **)(param_1 + 8);
      cVar2 = *param_1;
    }
    if (cVar2 == '\x06') {
      iVar6 = *param_2;
      if (iVar6 == 0) {
        return 0;
      }
      piVar5 = *(int **)(param_1 + 8);
      if (*piVar5 == 0) {
        return 0;
      }
      iVar4 = 0;
      do {
        iVar3 = iVar4;
        iVar4 = iVar3 + 1;
      } while (piVar5[iVar4 * 4] != 0);
      iVar4 = 0;
      do {
        pcVar7 = (char *)piVar5[1];
        if ((((uint)pcVar7 & 3) == 0) && (iVar1 = func_0x0c4c9518(*piVar5,param_3), iVar1 == 0)) {
          if (*pcVar7 == '\t') {
            if (((uint)*(char **)(pcVar7 + 8) & 3) != 0) {
              return 0;
            }
            if (**(char **)(pcVar7 + 8) != '\r') {
              return 0;
            }
LAB_0c7a0c94:
            return *(undefined4 *)(iVar6 + piVar5[2]);
          }
          if (*pcVar7 == '\r') goto LAB_0c7a0c94;
        }
        bVar8 = iVar4 != iVar3;
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 4;
      } while (bVar8);
    }
  }
  return 0;
}


