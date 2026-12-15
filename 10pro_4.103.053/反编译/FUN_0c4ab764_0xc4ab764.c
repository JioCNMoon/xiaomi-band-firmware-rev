// FUN_0c4ab764 @ 0xc4ab764  (thumb)

undefined4 FUN_0c4ab764(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  if (uRam20103e78 != 0) {
    uVar2 = uRam20103e78 - 1;
    if ((uRam20103e78 & uVar2) == 0) {
      uVar4 = param_2 & uVar2;
      piVar3 = *(int **)(iRam20103e74 + uVar4 * 4);
    }
    else {
      uVar4 = param_2;
      if (uRam20103e78 <= param_2) {
        uVar4 = param_2 - uRam20103e78 * (param_2 / uRam20103e78);
      }
      piVar3 = *(int **)(iRam20103e74 + uVar4 * 4);
    }
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam20103e78 & uVar2) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            if (piVar3[2] == param_2) {
LAB_0c4ab7c2:
              (*(code *)piVar3[4])();
              return 0;
            }
          }
          else if (uVar4 != (uVar2 & piVar3[1])) break;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar2 = piVar3[1];
        if (param_2 == uVar2) goto LAB_0c4ab7b8;
        while( true ) {
          if (uRam20103e78 <= uVar2) {
            uVar2 = uVar2 - uRam20103e78 * (uVar2 / uRam20103e78);
          }
          if (uVar4 != uVar2) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto FUN_0c435010;
            uVar2 = piVar3[1];
            if (param_2 != uVar2) break;
LAB_0c4ab7b8:
            if (piVar3[2] == param_2) goto LAB_0c4ab7c2;
          }
        }
      }
    }
  }
FUN_0c435010:
  if (uRam201037dc != 0) {
    uVar2 = uRam201037dc - 1;
    if ((uRam201037dc & uVar2) == 0) {
      uVar4 = param_2 & uVar2;
    }
    else {
      uVar4 = param_2;
      if (uRam201037dc <= param_2) {
        uVar4 = param_2 - uRam201037dc * (param_2 / uRam201037dc);
      }
    }
    piVar3 = *(int **)(iRam201037d8 + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam201037dc & uVar2) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            uVar1 = piVar3[2];
            if (uVar1 == param_2) {
LAB_0c43506e:
              (*(code *)piVar3[4])(param_1,param_3,uVar1,(code *)piVar3[4],param_4);
              return 0;
            }
          }
          else if ((uVar2 & piVar3[1]) != uVar4) {
            return 1;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar2 = piVar3[1];
        if (param_2 == uVar2) goto LAB_0c435064;
        while( true ) {
          if (uRam201037dc <= uVar2) {
            uVar2 = uVar2 - uRam201037dc * (uVar2 / uRam201037dc);
          }
          if (uVar4 != uVar2) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) {
              return 1;
            }
            uVar2 = piVar3[1];
            if (param_2 != uVar2) break;
LAB_0c435064:
            uVar1 = piVar3[2];
            if (uVar1 == param_2) goto LAB_0c43506e;
          }
        }
      }
    }
  }
  return 1;
}


