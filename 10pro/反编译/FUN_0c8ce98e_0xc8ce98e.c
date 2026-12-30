// FUN_0c8ce98e @ 0xc8ce98e  (thumb)

undefined4 FUN_0c8ce98e(int param_1,int *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_3 - 1;
  if ((param_3 & uVar4) == 0) {
    uVar3 = uVar4 & 0xb1;
    iVar2 = uVar3 << 2;
  }
  else if (param_3 < 0xb2) {
    uVar3 = 0xb1 - param_3 * (0xb1 / param_3);
    iVar2 = uVar3 * 4;
  }
  else {
    iVar2 = 0x2c4;
    uVar3 = 0xb1;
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
    if (uVar4 == 0xb1) goto LAB_0c8ce9d4;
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
        if (uVar4 != 0xb1) break;
LAB_0c8ce9d4:
        if (piVar1[2] == 0xb1) goto LAB_0c8ce9de;
      }
    } while( true );
  }
  do {
    if (piVar1[1] == 0xb1) {
      if (piVar1[2] == 0xb1) {
LAB_0c8ce9de:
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


