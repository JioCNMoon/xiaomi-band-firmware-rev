// FUN_0c3fc700 @ 0xc3fc700  (thumb)

undefined4 FUN_0c3fc700(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar7;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xb0) + 0x14))();
  if (iVar1 == 0) {
    return 0;
  }
  piVar4 = (int *)0x20103598;
  if (uRam2010359c != 0) {
    uVar2 = uRam2010359c - 1;
    if ((uRam2010359c & uVar2) == 0) {
      uVar7 = param_2 & uVar2;
    }
    else {
      uVar7 = param_2;
      if (uRam2010359c <= param_2) {
        uVar7 = param_2 - uRam2010359c * (param_2 / uRam2010359c);
      }
    }
    piVar4 = *(int **)(iRam20103598 + uVar7 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam2010359c & uVar2) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) goto LAB_0c3fc768;
          }
          else if (uVar7 != (uVar2 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        do {
          uVar2 = piVar4[1];
          if (param_2 == uVar2) {
            if (param_2 == piVar4[2]) {
LAB_0c3fc768:
              pcVar5 = (code *)piVar4[5];
              iVar1 = piVar4[6] >> 1;
              if (piVar4[6] << 0x1f < 0) {
                pcVar5 = *(code **)(pcVar5 + *(int *)(param_1 + iVar1));
              }
              (*pcVar5)(param_1 + iVar1,param_3);
              return 0;
            }
          }
          else {
            if (uRam2010359c <= uVar2) {
              uVar2 = uVar2 - uRam2010359c * (uVar2 / uRam2010359c);
            }
            if (uVar7 != uVar2) break;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
    }
  }
  if (uRam201037dc != 0) {
    uVar2 = uRam201037dc - 1;
    if ((uRam201037dc & uVar2) == 0) {
      uVar7 = param_2 & uVar2;
    }
    else {
      uVar7 = param_2;
      if (uRam201037dc <= param_2) {
        uVar7 = param_2 - uRam201037dc * (param_2 / uRam201037dc);
      }
    }
    piVar6 = *(int **)(iRam201037d8 + uVar7 * 4);
    if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
      if ((uRam201037dc & uVar2) == 0) {
        do {
          if (param_2 == piVar6[1]) {
            uVar3 = piVar6[2];
            if (uVar3 == param_2) {
LAB_0c43506e:
              (*(code *)piVar6[4])
                        (param_1,param_3,uVar3,(code *)piVar6[4],piVar4,unaff_r4,unaff_r5,unaff_r6,
                         unaff_r7,in_lr);
              return 0;
            }
          }
          else if ((uVar2 & piVar6[1]) != uVar7) {
            return 1;
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
      }
      else {
        uVar2 = piVar6[1];
        if (param_2 == uVar2) goto LAB_0c435064;
        while( true ) {
          if (uRam201037dc <= uVar2) {
            uVar2 = uVar2 - uRam201037dc * (uVar2 / uRam201037dc);
          }
          if (uVar7 != uVar2) break;
          while( true ) {
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) {
              return 1;
            }
            uVar2 = piVar6[1];
            if (param_2 != uVar2) break;
LAB_0c435064:
            uVar3 = piVar6[2];
            if (uVar3 == param_2) goto LAB_0c43506e;
          }
        }
      }
    }
  }
  return 1;
}


