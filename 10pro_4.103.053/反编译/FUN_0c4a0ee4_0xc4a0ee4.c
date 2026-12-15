// FUN_0c4a0ee4 @ 0xc4a0ee4  (thumb)

undefined4 FUN_0c4a0ee4(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  if (uRam20103d9c != 0) {
    uVar4 = uRam20103d9c - 1;
    if ((uRam20103d9c & uVar4) == 0) {
      uVar3 = param_2 & uVar4;
    }
    else {
      uVar3 = param_2;
      if (uRam20103d9c <= param_2) {
        uVar3 = param_2 - uRam20103d9c * (param_2 / uRam20103d9c);
      }
    }
    piVar2 = *(int **)(iRam20103d98 + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uRam20103d9c & uVar4) == 0) {
        do {
          if (param_2 == piVar2[1]) {
            if (piVar2[2] == param_2) {
LAB_0c4a0f54:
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
        if (param_2 == uVar4) goto LAB_0c4a0f4a;
        while( true ) {
          if (uRam20103d9c <= uVar4) {
            uVar4 = uVar4 - uRam20103d9c * (uVar4 / uRam20103d9c);
          }
          if (uVar3 != uVar4) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) goto FUN_0c434f78;
            uVar4 = piVar2[1];
            if (param_2 != uVar4) break;
LAB_0c4a0f4a:
            if (piVar2[2] == param_2) goto LAB_0c4a0f54;
          }
        }
      }
    }
  }
FUN_0c434f78:
  if (uRam201037f0 != 0) {
    uVar4 = uRam201037f0 - 1;
    if ((uRam201037f0 & uVar4) == 0) {
      uVar3 = param_2 & uVar4;
    }
    else {
      uVar3 = param_2;
      if (uRam201037f0 <= param_2) {
        uVar3 = param_2 - uRam201037f0 * (param_2 / uRam201037f0);
      }
    }
    piVar2 = *(int **)(iRam201037ec + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uRam201037f0 & uVar4) == 0) {
        do {
          if (param_2 == piVar2[1]) {
            uVar1 = piVar2[2];
            if (uVar1 == param_2) {
LAB_0c434fd6:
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
        if (param_2 == uVar4) goto LAB_0c434fcc;
        while( true ) {
          if (uRam201037f0 <= uVar4) {
            uVar4 = uVar4 - uRam201037f0 * (uVar4 / uRam201037f0);
          }
          if (uVar3 != uVar4) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) {
              return 1;
            }
            uVar4 = piVar2[1];
            if (param_2 != uVar4) break;
LAB_0c434fcc:
            uVar1 = piVar2[2];
            if (uVar1 == param_2) goto LAB_0c434fd6;
          }
        }
      }
    }
  }
  return 1;
}


