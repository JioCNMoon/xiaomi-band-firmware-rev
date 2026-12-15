// FUN_0c406ec8 @ 0xc406ec8  (thumb)

undefined4 FUN_0c406ec8(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  if (uRam201035d0 != 0) {
    uVar4 = uRam201035d0 - 1;
    if ((uRam201035d0 & uVar4) == 0) {
      uVar3 = param_2 & uVar4;
    }
    else {
      uVar3 = param_2;
      if (uRam201035d0 <= param_2) {
        uVar3 = param_2 - uRam201035d0 * (param_2 / uRam201035d0);
      }
    }
    piVar2 = *(int **)(iRam201035cc + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uRam201035d0 & uVar4) == 0) {
        do {
          if (param_2 == piVar2[1]) {
            if (piVar2[2] == param_2) {
LAB_0c406f38:
              (*(code *)piVar2[4])();
              return 0;
            }
          }
          else if (uVar3 != (uVar4 & piVar2[1])) break;
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        uVar4 = piVar2[1];
        if (param_2 == uVar4) goto LAB_0c406f2e;
        while( true ) {
          if (uRam201035d0 <= uVar4) {
            uVar4 = uVar4 - uRam201035d0 * (uVar4 / uRam201035d0);
          }
          if (uVar3 != uVar4) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) goto FUN_0c435010;
            uVar4 = piVar2[1];
            if (param_2 != uVar4) break;
LAB_0c406f2e:
            if (piVar2[2] == param_2) goto LAB_0c406f38;
          }
        }
      }
    }
  }
FUN_0c435010:
  if (uRam201037dc != 0) {
    uVar4 = uRam201037dc - 1;
    if ((uRam201037dc & uVar4) == 0) {
      uVar3 = param_2 & uVar4;
    }
    else {
      uVar3 = param_2;
      if (uRam201037dc <= param_2) {
        uVar3 = param_2 - uRam201037dc * (param_2 / uRam201037dc);
      }
    }
    piVar2 = *(int **)(iRam201037d8 + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uRam201037dc & uVar4) == 0) {
        do {
          if (param_2 == piVar2[1]) {
            uVar1 = piVar2[2];
            if (uVar1 == param_2) {
LAB_0c43506e:
              (*(code *)piVar2[4])(param_1,param_3,uVar1,(code *)piVar2[4],param_4);
              return 0;
            }
          }
          else if ((uVar4 & piVar2[1]) != uVar3) {
            return 1;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        uVar4 = piVar2[1];
        if (param_2 == uVar4) goto LAB_0c435064;
        while( true ) {
          if (uRam201037dc <= uVar4) {
            uVar4 = uVar4 - uRam201037dc * (uVar4 / uRam201037dc);
          }
          if (uVar3 != uVar4) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) {
              return 1;
            }
            uVar4 = piVar2[1];
            if (param_2 != uVar4) break;
LAB_0c435064:
            uVar1 = piVar2[2];
            if (uVar1 == param_2) goto LAB_0c43506e;
          }
        }
      }
    }
  }
  return 1;
}


