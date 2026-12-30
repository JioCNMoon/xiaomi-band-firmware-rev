// FUN_0c484aa0 @ 0xc484aa0  (thumb)

int FUN_0c484aa0(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *(uint *)(param_1 + 4);
  while ((uVar3 != 0 && (*(int *)(param_3[2] + uVar3 * 4 + -4) == 0))) {
    uVar3 = uVar3 - 1;
  }
  uVar1 = param_2[1];
  do {
    if (uVar1 == 0) {
      if (uVar3 == 0) {
        return 0;
      }
LAB_0c484b1e:
      return *param_3;
    }
    if (*(int *)(param_2[2] + uVar1 * 4 + -4) != 0) {
      if (uVar3 != 0) {
        if (uVar1 < uVar3) goto LAB_0c484b1e;
        if (uVar1 <= uVar3) {
          iVar2 = *param_3;
          if (iVar2 < 1) {
            if ((0 < *param_2) && (iVar2 != 0)) {
              return -1;
            }
          }
          else if (*param_2 < 0) {
            return 1;
          }
          while( true ) {
            uVar3 = uVar3 - 1;
            uVar4 = *(uint *)(param_3[2] + uVar3 * 4);
            uVar1 = *(uint *)(param_2[2] + uVar3 * 4);
            if (uVar1 < uVar4) {
              return iVar2;
            }
            if (uVar4 < uVar1) break;
            if (uVar3 == 0) {
              return 0;
            }
          }
LAB_0c484ad8:
          return -iVar2;
        }
      }
      iVar2 = *param_2;
      goto LAB_0c484ad8;
    }
    uVar1 = uVar1 - 1;
  } while( true );
}


