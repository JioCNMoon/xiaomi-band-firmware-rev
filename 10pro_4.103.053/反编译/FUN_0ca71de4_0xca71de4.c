// FUN_0ca71de4 @ 0xca71de4  (thumb)

int FUN_0ca71de4(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  
  uVar4 = *(uint *)(param_1 + 4);
  uVar2 = *(uint *)(param_2 + 4);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(int *)(param_1 + 8) + uVar4 * 4);
    do {
      piVar5 = piVar5 + -1;
      if (*piVar5 != 0) {
        if (uVar2 == 0) {
          return 1;
        }
        goto LAB_0ca71e04;
      }
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if (uVar2 == 0) {
    return 0;
  }
LAB_0ca71e04:
  piVar5 = (int *)(*(int *)(param_2 + 8) + uVar2 * 4);
  do {
    piVar5 = piVar5 + -1;
    if (*piVar5 != 0) {
      if (uVar4 != 0) {
        if (uVar2 < uVar4) {
          return 1;
        }
        if (uVar2 <= uVar4) {
          puVar3 = (uint *)(*(int *)(param_2 + 8) + uVar4 * 4);
          puVar1 = (uint *)(*(int *)(param_1 + 8) + uVar4 * 4);
          while( true ) {
            puVar1 = puVar1 + -1;
            puVar3 = puVar3 + -1;
            if (*puVar3 < *puVar1) {
              return 1;
            }
            if (*puVar1 < *puVar3) break;
            uVar4 = uVar4 - 1;
            if (uVar4 == 0) {
              return 0;
            }
          }
          return -1;
        }
        return -1;
      }
      goto LAB_0ca71e32;
    }
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
  if (uVar4 != 0) {
    return 1;
  }
LAB_0ca71e32:
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  return -uVar2;
}


