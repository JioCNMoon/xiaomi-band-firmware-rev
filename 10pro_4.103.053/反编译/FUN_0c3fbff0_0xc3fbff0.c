// FUN_0c3fbff0 @ 0xc3fbff0  (thumb)

undefined4 FUN_0c3fbff0(int *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint uVar5;
  undefined4 in_lr;
  
  iVar1 = (**(code **)(*(int *)param_1[0x2c] + 8))();
  if (iVar1 == 0) {
    return 0;
  }
  if (uRam201035b0 != 0) {
    uVar2 = uRam201035b0 - 1;
    if ((uRam201035b0 & uVar2) == 0) {
      uVar5 = param_2 & uVar2;
    }
    else {
      uVar5 = param_2;
      if (uRam201035b0 <= param_2) {
        uVar5 = param_2 - uRam201035b0 * (param_2 / uRam201035b0);
      }
    }
    piVar3 = *(int **)(iRam201035ac + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam201035b0 & uVar2) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            if (piVar3[2] == param_2) goto LAB_0c3fc058;
          }
          else if (uVar5 != (uVar2 & piVar3[1])) break;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        do {
          uVar2 = piVar3[1];
          if (param_2 == uVar2) {
            if (param_2 == piVar3[2]) {
LAB_0c3fc058:
              pcVar4 = (code *)piVar3[3];
              iVar1 = piVar3[4] >> 1;
              if (piVar3[4] << 0x1f < 0) {
                pcVar4 = *(code **)(pcVar4 + *(int *)((int)param_1 + iVar1));
              }
              (*pcVar4)((int)param_1 + iVar1,param_3);
              return 0;
            }
          }
          else {
            if (uRam201035b0 <= uVar2) {
              uVar2 = uVar2 - uRam201035b0 * (uVar2 / uRam201035b0);
            }
            if (uVar5 != uVar2) break;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
    }
  }
  if (uRam201037f0 != 0) {
    uVar2 = uRam201037f0 - 1;
    if ((uRam201037f0 & uVar2) == 0) {
      uVar5 = param_2 & uVar2;
    }
    else {
      uVar5 = param_2;
      if (uRam201037f0 <= param_2) {
        uVar5 = param_2 - uRam201037f0 * (param_2 / uRam201037f0);
      }
    }
    piVar3 = *(int **)(iRam201037ec + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam201037f0 & uVar2) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            if (piVar3[2] == param_2) {
LAB_0c4352dc:
              iVar1 = (**(code **)(*param_1 + 0xf4))
                                (param_1,param_2,param_3,piVar3 + 3,unaff_r4,unaff_r5,unaff_r6,
                                 unaff_r7,unaff_r8,in_lr);
              if (iVar1 != 0) {
                (*(code *)piVar3[3])(param_1,param_3);
              }
              return 0;
            }
          }
          else if ((uVar2 & piVar3[1]) != uVar5) {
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
          if (uVar5 != uVar2) break;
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


