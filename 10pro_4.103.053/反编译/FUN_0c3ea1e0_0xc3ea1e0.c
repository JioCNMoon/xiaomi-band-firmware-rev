// FUN_0c3ea1e0 @ 0xc3ea1e0  (thumb)

undefined4 FUN_0c3ea1e0(int *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar4;
  undefined4 unaff_r7;
  
  if (uRam20103520 != 0) {
    uVar2 = uRam20103520 - 1;
    if ((uRam20103520 & uVar2) == 0) {
      uVar4 = param_2 & uVar2;
    }
    else {
      uVar4 = param_2;
      if (uRam20103520 <= param_2) {
        uVar4 = param_2 - uRam20103520 * (param_2 / uRam20103520);
      }
    }
    piVar3 = *(int **)(iRam2010351c + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam20103520 & uVar2) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            if (piVar3[2] == param_2) {
LAB_0c3ea252:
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
        if (param_2 == uVar2) goto LAB_0c3ea248;
        while( true ) {
          if (uRam20103520 <= uVar2) {
            uVar2 = uVar2 - uRam20103520 * (uVar2 / uRam20103520);
          }
          if (uVar4 != uVar2) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto FUN_0c4a9e00;
            uVar2 = piVar3[1];
            if (param_2 != uVar2) break;
LAB_0c3ea248:
            if (param_2 == piVar3[2]) goto LAB_0c3ea252;
          }
        }
      }
    }
  }
FUN_0c4a9e00:
  iVar1 = (**(code **)(*(int *)param_1[0x2e] + 0x10))();
  if (iVar1 == 0) {
    if (param_2 != 0x123) {
      return 0;
    }
    iVar1 = param_1[0x2e];
    if ((int)((uint)*(byte *)(iVar1 + 0x30) << 0x1f) < 0) {
      iVar1 = *(int *)(iVar1 + 0x38);
    }
    else {
      iVar1 = iVar1 + 0x31;
    }
    func_0x0c595c90(param_1[0x2c],iVar1);
    return 0;
  }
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
            if (piVar3[2] == param_2) {
LAB_0c435228:
              iVar1 = (**(code **)(*param_1 + 0xf4))
                                (param_1,param_2,param_3,piVar3 + 3,unaff_r4,unaff_r5,unaff_r6,
                                 unaff_r7);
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
        if (param_2 == uVar2) goto LAB_0c43521e;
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
LAB_0c43521e:
            if (piVar3[2] == param_2) goto LAB_0c435228;
          }
        }
      }
    }
  }
  return 1;
}


