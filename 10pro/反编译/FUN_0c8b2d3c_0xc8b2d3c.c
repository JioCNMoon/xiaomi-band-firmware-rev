// FUN_0c8b2d3c @ 0xc8b2d3c  (thumb)

bool FUN_0c8b2d3c(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(param_1 + 0x218);
  if (uVar2 == 0) {
    return false;
  }
  uVar3 = uVar2 - 1;
  if ((uVar2 & uVar3) == 0) {
    uVar4 = param_2 & uVar3;
  }
  else {
    uVar4 = param_2;
    if (uVar2 <= param_2) {
      uVar4 = param_2 - uVar2 * (param_2 / uVar2);
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x214) + uVar4 * 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  piVar1 = (int *)*piVar1;
  if (piVar1 != (int *)0x0) {
    if ((uVar2 & uVar3) == 0) {
      do {
        if (param_2 == piVar1[1]) {
          if (piVar1[2] == param_2) {
LAB_0c8b2d98:
            if ((char)piVar1[3] != '\0') {
              return (char)piVar1[3] == '\x01';
            }
            return true;
          }
        }
        else if (uVar4 != (uVar3 & piVar1[1])) {
          return false;
        }
        piVar1 = (int *)*piVar1;
        if (piVar1 == (int *)0x0) {
          return false;
        }
      } while( true );
    }
    uVar3 = piVar1[1];
    if (param_2 == uVar3) goto LAB_0c8b2d8e;
    while( true ) {
      if (uVar2 <= uVar3) {
        uVar3 = uVar3 - uVar2 * (uVar3 / uVar2);
      }
      if (uVar4 != uVar3) break;
      while( true ) {
        piVar1 = (int *)*piVar1;
        if (piVar1 == (int *)0x0) {
          return false;
        }
        uVar3 = piVar1[1];
        if (param_2 != uVar3) break;
LAB_0c8b2d8e:
        if (param_2 == piVar1[2]) goto LAB_0c8b2d98;
      }
    }
  }
  return false;
}


