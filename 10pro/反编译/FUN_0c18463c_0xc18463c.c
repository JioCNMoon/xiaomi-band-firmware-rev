// FUN_0c18463c @ 0xc18463c  (thumb)

int FUN_0c18463c(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  
  uVar4 = param_1[1];
  if (uVar4 != 0) {
    piVar5 = (int *)(param_1[2] + uVar4 * 4);
    do {
      piVar5 = piVar5 + -1;
      if (*piVar5 != 0) {
        if (param_2 == 0) goto LAB_0c184674;
        goto LAB_0c18465c;
      }
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if (param_2 == 0) {
    return 0;
  }
LAB_0c18465c:
  piVar5 = (int *)(param_3 + param_2 * 4);
  do {
    piVar5 = piVar5 + -1;
    if (*piVar5 != 0) {
      if (uVar4 == 0) goto LAB_0c184688;
      if (uVar4 <= param_2) {
        if ((param_2 <= uVar4) && (iVar1 = *param_1, -1 < iVar1)) {
          puVar3 = (uint *)(param_3 + uVar4 * 4);
          puVar2 = (uint *)(param_1[2] + uVar4 * 4);
          while( true ) {
            puVar2 = puVar2 + -1;
            puVar3 = puVar3 + -1;
            if (*puVar3 < *puVar2) {
              return iVar1;
            }
            if (*puVar2 < *puVar3) break;
            uVar4 = uVar4 - 1;
            if (uVar4 == 0) {
              return 0;
            }
          }
          return -iVar1;
        }
        return -1;
      }
      goto LAB_0c184674;
    }
    param_2 = param_2 - 1;
  } while (param_2 != 0);
  if (uVar4 == 0) {
LAB_0c184688:
    if (param_2 != 0) {
      param_2 = 1;
    }
    return -param_2;
  }
LAB_0c184674:
  return *param_1;
}


