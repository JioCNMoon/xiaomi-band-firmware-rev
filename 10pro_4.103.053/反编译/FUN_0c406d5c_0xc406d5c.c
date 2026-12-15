// FUN_0c406d5c @ 0xc406d5c  (thumb)

undefined4 FUN_0c406d5c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  if (uRam201035e4 != 0) {
    uVar1 = uRam201035e4 - 1;
    if ((uRam201035e4 & uVar1) == 0) {
      uVar4 = param_2 & uVar1;
      piVar3 = *(int **)(iRam201035e0 + uVar4 * 4);
    }
    else {
      uVar4 = param_2;
      if (uRam201035e4 <= param_2) {
        uVar4 = param_2 - uRam201035e4 * (param_2 / uRam201035e4);
      }
      piVar3 = *(int **)(iRam201035e0 + uVar4 * 4);
    }
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam201035e4 & uVar1) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            if (piVar3[2] == param_2) {
LAB_0c406dba:
              (*(code *)piVar3[4])();
              return 0;
            }
          }
          else if (uVar4 != (uVar1 & piVar3[1])) break;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar1 = piVar3[1];
        if (param_2 == uVar1) goto LAB_0c406db0;
        while( true ) {
          if (uRam201035e4 <= uVar1) {
            uVar1 = uVar1 - uRam201035e4 * (uVar1 / uRam201035e4);
          }
          if (uVar4 != uVar1) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto FUN_0c434f78;
            uVar1 = piVar3[1];
            if (param_2 != uVar1) break;
LAB_0c406db0:
            if (piVar3[2] == param_2) goto LAB_0c406dba;
          }
        }
      }
    }
  }
FUN_0c434f78:
  if (uRam201037f0 != 0) {
    uVar1 = uRam201037f0 - 1;
    if ((uRam201037f0 & uVar1) == 0) {
      uVar4 = param_2 & uVar1;
    }
    else {
      uVar4 = param_2;
      if (uRam201037f0 <= param_2) {
        uVar4 = param_2 - uRam201037f0 * (param_2 / uRam201037f0);
      }
    }
    piVar3 = *(int **)(iRam201037ec + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam201037f0 & uVar1) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            uVar2 = piVar3[2];
            if (uVar2 == param_2) {
LAB_0c434fd6:
              (*(code *)piVar3[4])(param_1,param_3,uVar2,(code *)piVar3[4],param_4);
              return 0;
            }
          }
          else if ((uVar1 & piVar3[1]) != uVar4) {
            return 1;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar1 = piVar3[1];
        if (param_2 == uVar1) goto LAB_0c434fcc;
        while( true ) {
          if (uRam201037f0 <= uVar1) {
            uVar1 = uVar1 - uRam201037f0 * (uVar1 / uRam201037f0);
          }
          if (uVar4 != uVar1) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) {
              return 1;
            }
            uVar1 = piVar3[1];
            if (param_2 != uVar1) break;
LAB_0c434fcc:
            uVar2 = piVar3[2];
            if (uVar2 == param_2) goto LAB_0c434fd6;
          }
        }
      }
    }
  }
  return 1;
}


