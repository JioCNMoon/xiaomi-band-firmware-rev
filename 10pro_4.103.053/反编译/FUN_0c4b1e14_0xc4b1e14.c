// FUN_0c4b1e14 @ 0xc4b1e14  (thumb)

undefined4 FUN_0c4b1e14(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  if (uRam20103ec0 != 0) {
    uVar2 = uRam20103ec0 - 1;
    if ((uRam20103ec0 & uVar2) == 0) {
      uVar4 = param_2 & uVar2;
      piVar3 = *(int **)(iRam20103ebc + uVar4 * 4);
    }
    else {
      uVar4 = param_2;
      if (uRam20103ec0 <= param_2) {
        uVar4 = param_2 - uRam20103ec0 * (param_2 / uRam20103ec0);
      }
      piVar3 = *(int **)(iRam20103ebc + uVar4 * 4);
    }
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam20103ec0 & uVar2) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            if (piVar3[2] == param_2) {
LAB_0c4b1e72:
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
        if (param_2 == uVar2) goto LAB_0c4b1e68;
        while( true ) {
          if (uRam20103ec0 <= uVar2) {
            uVar2 = uVar2 - uRam20103ec0 * (uVar2 / uRam20103ec0);
          }
          if (uVar4 != uVar2) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto FUN_0c434f78;
            uVar2 = piVar3[1];
            if (param_2 != uVar2) break;
LAB_0c4b1e68:
            if (piVar3[2] == param_2) goto LAB_0c4b1e72;
          }
        }
      }
    }
  }
FUN_0c434f78:
  if (uRam201037f0 != 0) {
    uVar2 = uRam201037f0 - 1;
    if ((uRam201037f0 & uVar2) == 0) {
      uVar4 = param_2 & uVar2;
    }
    else {
      uVar4 = param_2;
      if (uRam201037f0 <= param_2) {
        uVar4 = param_2 - uRam201037f0 * (param_2 / uRam201037f0);
      }
    }
    piVar3 = *(int **)(iRam201037ec + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam201037f0 & uVar2) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            uVar1 = piVar3[2];
            if (uVar1 == param_2) {
LAB_0c434fd6:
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
        if (param_2 == uVar2) goto LAB_0c434fcc;
        while( true ) {
          if (uRam201037f0 <= uVar2) {
            uVar2 = uVar2 - uRam201037f0 * (uVar2 / uRam201037f0);
          }
          if (uVar4 != uVar2) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) {
              return 1;
            }
            uVar2 = piVar3[1];
            if (param_2 != uVar2) break;
LAB_0c434fcc:
            uVar1 = piVar3[2];
            if (uVar1 == param_2) goto LAB_0c434fd6;
          }
        }
      }
    }
  }
  return 1;
}


