// FUN_0c423f94 @ 0xc423f94  (thumb)

bool FUN_0c423f94(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_3 - 1;
  if ((param_3 & uVar2) == 0) {
    uVar3 = param_2 & uVar2;
  }
  else {
    uVar3 = param_2;
    if (param_3 <= param_2) {
      uVar3 = param_2 - param_3 * (param_2 / param_3);
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x6c) + uVar3 * 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  piVar1 = (int *)*piVar1;
  if (piVar1 != (int *)0x0) {
    if ((param_3 & uVar2) == 0) {
      do {
        if (param_2 == piVar1[1]) {
          if (piVar1[2] == param_2) {
LAB_0c423fe8:
            if ((char)piVar1[3] != '\0') {
              return (char)piVar1[3] == '\x01';
            }
            return true;
          }
        }
        else if (uVar3 != (uVar2 & piVar1[1])) {
          return false;
        }
        piVar1 = (int *)*piVar1;
        if (piVar1 == (int *)0x0) {
          return false;
        }
      } while( true );
    }
    uVar2 = piVar1[1];
    if (param_2 == uVar2) goto LAB_0c423fde;
    while( true ) {
      if (param_3 <= uVar2) {
        uVar2 = uVar2 - param_3 * (uVar2 / param_3);
      }
      if (uVar3 != uVar2) break;
      while( true ) {
        piVar1 = (int *)*piVar1;
        if (piVar1 == (int *)0x0) {
          return false;
        }
        uVar2 = piVar1[1];
        if (param_2 != uVar2) break;
LAB_0c423fde:
        if (param_2 == piVar1[2]) goto LAB_0c423fe8;
      }
    }
  }
  return false;
}


