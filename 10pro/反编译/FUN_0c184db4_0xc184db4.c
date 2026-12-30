// FUN_0c184db4 @ 0xc184db4  (thumb)

int FUN_0c184db4(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  
  uVar6 = param_1[1];
  uVar1 = param_2[1];
  if (uVar6 != 0) {
    piVar7 = (int *)(param_1[2] + uVar6 * 4);
    do {
      piVar7 = piVar7 + -1;
      if (*piVar7 != 0) {
        if (uVar1 == 0) goto LAB_0c184dfc;
        goto LAB_0c184dd8;
      }
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  if (uVar1 == 0) {
    return 0;
  }
LAB_0c184dd8:
  piVar7 = (int *)(param_2[2] + uVar1 * 4);
  do {
    piVar7 = piVar7 + -1;
    if (*piVar7 != 0) {
      if (uVar6 == 0) {
        iVar4 = *param_2;
      }
      else {
        if (uVar1 < uVar6) goto LAB_0c184dfc;
        iVar4 = *param_2;
        if (uVar1 <= uVar6) {
          iVar2 = *param_1;
          if (iVar2 < 1) {
            if ((0 < iVar4) && (iVar2 != 0)) {
              return -1;
            }
          }
          else if (iVar4 < 0) {
            return 1;
          }
          puVar5 = (uint *)(param_2[2] + uVar6 * 4);
          puVar3 = (uint *)(param_1[2] + uVar6 * 4);
          while( true ) {
            puVar3 = puVar3 + -1;
            puVar5 = puVar5 + -1;
            if (*puVar5 < *puVar3) {
              return iVar2;
            }
            if (*puVar3 < *puVar5) break;
            uVar6 = uVar6 - 1;
            if (uVar6 == 0) {
              return 0;
            }
          }
          return -iVar2;
        }
      }
      return -iVar4;
    }
    uVar1 = uVar1 - 1;
  } while (uVar1 != 0);
  if (uVar6 == 0) {
    return 0;
  }
LAB_0c184dfc:
  return *param_1;
}


