// FUN_0c3ea2a4 @ 0xc3ea2a4  (thumb)

undefined4 FUN_0c3ea2a4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  uint uVar5;
  
  if (uRam20103520 != 0) {
    uVar5 = uRam20103520 - 1;
    if ((uRam20103520 & uVar5) == 0) {
      uVar4 = param_2 & uVar5;
    }
    else {
      uVar4 = param_2;
      if (uRam20103520 <= param_2) {
        uVar4 = param_2 - uRam20103520 * (param_2 / uRam20103520);
      }
    }
    piVar3 = *(int **)(iRam2010351c + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam20103520 & uVar5) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            if (piVar3[2] == param_2) {
LAB_0c3ea316:
              iVar1 = piVar3[6] >> 1;
              if (piVar3[6] << 0x1f < 0) {
                (**(code **)((code *)piVar3[5] + *(int *)(param_1 + iVar1)))(param_1 + iVar1);
                return 0;
              }
              (*(code *)piVar3[5])(param_1 + iVar1);
              return 0;
            }
          }
          else if (uVar4 != (uVar5 & piVar3[1])) break;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar5 = piVar3[1];
        if (param_2 == uVar5) goto LAB_0c3ea30c;
        while( true ) {
          if (uRam20103520 <= uVar5) {
            uVar5 = uVar5 - uRam20103520 * (uVar5 / uRam20103520);
          }
          if (uVar4 != uVar5) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto FUN_0c4a9e50;
            uVar5 = piVar3[1];
            if (param_2 != uVar5) break;
LAB_0c3ea30c:
            if (param_2 == piVar3[2]) goto LAB_0c3ea316;
          }
        }
      }
    }
  }
FUN_0c4a9e50:
  iVar1 = (**(code **)(**(int **)(param_1 + 0xb8) + 0x14))();
  if (iVar1 == 0) {
    return 0;
  }
  if (uRam201037dc != 0) {
    uVar5 = uRam201037dc - 1;
    if ((uRam201037dc & uVar5) == 0) {
      uVar4 = param_2 & uVar5;
    }
    else {
      uVar4 = param_2;
      if (uRam201037dc <= param_2) {
        uVar4 = param_2 - uRam201037dc * (param_2 / uRam201037dc);
      }
    }
    piVar3 = *(int **)(iRam201037d8 + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam201037dc & uVar5) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            uVar2 = piVar3[2];
            if (uVar2 == param_2) {
LAB_0c43506e:
              (*(code *)piVar3[4])
                        (param_1,param_3,uVar2,(code *)piVar3[4],param_4,unaff_r4,unaff_r5,unaff_r6,
                         unaff_r7,in_lr);
              return 0;
            }
          }
          else if ((uVar5 & piVar3[1]) != uVar4) {
            return 1;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar5 = piVar3[1];
        if (param_2 == uVar5) goto LAB_0c435064;
        while( true ) {
          if (uRam201037dc <= uVar5) {
            uVar5 = uVar5 - uRam201037dc * (uVar5 / uRam201037dc);
          }
          if (uVar4 != uVar5) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) {
              return 1;
            }
            uVar5 = piVar3[1];
            if (param_2 != uVar5) break;
LAB_0c435064:
            uVar2 = piVar3[2];
            if (uVar2 == param_2) goto LAB_0c43506e;
          }
        }
      }
    }
  }
  return 1;
}


