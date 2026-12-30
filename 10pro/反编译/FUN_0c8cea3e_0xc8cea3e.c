// FUN_0c8cea3e @ 0xc8cea3e  (thumb)

undefined4 FUN_0c8cea3e(int param_1,int *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_3 - 1;
  if ((param_3 & uVar4) == 0) {
    uVar3 = uVar4 & 0x46;
    iVar2 = uVar3 << 2;
  }
  else if (param_3 < 0x47) {
    uVar3 = 0x46 - param_3 * (0x46 / param_3);
    iVar2 = uVar3 * 4;
  }
  else {
    iVar2 = 0x118;
    uVar3 = 0x46;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x214) + iVar2);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  piVar1 = (int *)*piVar1;
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if ((param_3 & uVar4) != 0) {
    uVar4 = piVar1[1];
    if (uVar4 == 0x46) goto LAB_0c8cea84;
    do {
      if (param_3 <= uVar4) {
        uVar4 = uVar4 - param_3 * (uVar4 / param_3);
      }
      if (uVar3 != uVar4) {
        return 0;
      }
      while( true ) {
        piVar1 = (int *)*piVar1;
        if (piVar1 == (int *)0x0) {
          return 0;
        }
        uVar4 = piVar1[1];
        if (uVar4 != 0x46) break;
LAB_0c8cea84:
        if (piVar1[2] == 0x46) goto LAB_0c8cea8e;
      }
    } while( true );
  }
  do {
    if (piVar1[1] == 0x46) {
      if (piVar1[2] == 0x46) {
LAB_0c8cea8e:
        if ((char)piVar1[3] != '\0') {
          return 0;
        }
        *param_2 = piVar1[4];
        return 1;
      }
    }
    else if (uVar3 != (uVar4 & piVar1[1])) {
      return 0;
    }
    piVar1 = (int *)*piVar1;
    if (piVar1 == (int *)0x0) {
      return 0;
    }
  } while( true );
}


