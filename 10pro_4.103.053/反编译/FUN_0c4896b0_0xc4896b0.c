// FUN_0c4896b0 @ 0xc4896b0  (thumb)

undefined4 FUN_0c4896b0(int *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  if (uRam20103c8c != 0) {
    uVar2 = uRam20103c8c - 1;
    if ((uRam20103c8c & uVar2) == 0) {
      uVar4 = param_2 & uVar2;
    }
    else {
      uVar4 = param_2;
      if (uRam20103c8c <= param_2) {
        uVar4 = param_2 - uRam20103c8c * (param_2 / uRam20103c8c);
      }
    }
    piVar3 = *(int **)(iRam20103c88 + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam20103c8c & uVar2) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            if (piVar3[2] == param_2) {
LAB_0c489722:
              iVar1 = piVar3[4] >> 1;
              if (piVar3[4] << 0x1f < 0) {
                (**(code **)((code *)piVar3[3] + *(int *)((int)param_1 + iVar1)))
                          ((int)param_1 + iVar1);
                return 0;
              }
              (*(code *)piVar3[3])((int)param_1 + iVar1);
              return 0;
            }
          }
          else if (uVar4 != (uVar2 & piVar3[1])) break;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar2 = piVar3[1];
        if (param_2 == uVar2) goto LAB_0c489718;
        while( true ) {
          if (uRam20103c8c <= uVar2) {
            uVar2 = uVar2 - uRam20103c8c * (uVar2 / uRam20103c8c);
          }
          if (uVar4 != uVar2) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto FUN_0c422ec0;
            uVar2 = piVar3[1];
            if (param_2 != uVar2) break;
LAB_0c489718:
            if (param_2 == piVar3[2]) goto LAB_0c489722;
          }
        }
      }
    }
  }
FUN_0c422ec0:
  if (uRam201036a4 != 0) {
    uVar2 = uRam201036a4 - 1;
    if ((uRam201036a4 & uVar2) == 0) {
      uVar4 = param_2 & uVar2;
    }
    else {
      uVar4 = param_2;
      if (uRam201036a4 <= param_2) {
        uVar4 = param_2 - uRam201036a4 * (param_2 / uRam201036a4);
      }
    }
    piVar3 = *(int **)(iRam201036a0 + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam201036a4 & uVar2) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            if (piVar3[2] == param_2) {
LAB_0c422f32:
              iVar1 = (**(code **)(*param_1 + 0xf4))(param_1,param_2,param_3,piVar3 + 3);
              if (iVar1 != 0) {
                (*(code *)piVar3[3])(param_1,param_3);
              }
              return 0;
            }
          }
          else if (uVar4 != (uVar2 & piVar3[1])) break;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar2 = piVar3[1];
        if (param_2 == uVar2) goto LAB_0c422f28;
        while( true ) {
          if (uRam201036a4 <= uVar2) {
            uVar2 = uVar2 - uRam201036a4 * (uVar2 / uRam201036a4);
          }
          if (uVar4 != uVar2) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto FUN_0c43527c;
            uVar2 = piVar3[1];
            if (param_2 != uVar2) break;
LAB_0c422f28:
            if (piVar3[2] == param_2) goto LAB_0c422f32;
          }
        }
      }
    }
  }
FUN_0c43527c:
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
            if (piVar3[2] == param_2) {
LAB_0c4352dc:
              iVar1 = (**(code **)(*param_1 + 0xf4))(param_1,param_2,param_3,piVar3 + 3);
              if (iVar1 != 0) {
                (*(code *)piVar3[3])(param_1,param_3);
              }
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
        if (param_2 == uVar2) goto LAB_0c4352d2;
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
LAB_0c4352d2:
            if (piVar3[2] == param_2) goto LAB_0c4352dc;
          }
        }
      }
    }
  }
  return 1;
}


