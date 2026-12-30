// FUN_0c8cea38 @ 0xc8cea38  (thumb)

undefined4 FUN_0c8cea38(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = *(uint *)(param_1 + 0x218);
  if (uVar2 == 0) {
    return 0;
  }
  uVar5 = uVar2 - 1;
  if ((uVar2 & uVar5) == 0) {
    uVar4 = uVar5 & 0x46;
    iVar3 = uVar4 << 2;
  }
  else if (uVar2 < 0x47) {
    uVar4 = 0x46 - uVar2 * (0x46 / uVar2);
    iVar3 = uVar4 * 4;
  }
  else {
    iVar3 = 0x118;
    uVar4 = 0x46;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x214) + iVar3);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  piVar1 = (int *)*piVar1;
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if ((uVar2 & uVar5) != 0) {
    uVar5 = piVar1[1];
    if (uVar5 == 0x46) goto LAB_0c8cea84;
    do {
      if (uVar2 <= uVar5) {
        uVar5 = uVar5 - uVar2 * (uVar5 / uVar2);
      }
      if (uVar4 != uVar5) {
        return 0;
      }
      while( true ) {
        piVar1 = (int *)*piVar1;
        if (piVar1 == (int *)0x0) {
          return 0;
        }
        uVar5 = piVar1[1];
        if (uVar5 != 0x46) break;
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
    else if (uVar4 != (uVar5 & piVar1[1])) {
      return 0;
    }
    piVar1 = (int *)*piVar1;
    if (piVar1 == (int *)0x0) {
      return 0;
    }
  } while( true );
}


