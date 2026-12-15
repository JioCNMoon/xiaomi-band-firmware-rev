// FUN_0c3fc610 @ 0xc3fc610  (thumb)

undefined4 FUN_0c3fc610(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar6;
  
  iVar1 = (**(code **)(*(int *)param_1[0x2c] + 0x10))();
  if (iVar1 == 0) {
    if (param_2 == 0x123) {
      iVar1 = param_1[0x2c];
      if ((int)((uint)*(byte *)(iVar1 + 0x30) << 0x1f) < 0) {
        iVar1 = *(int *)(iVar1 + 0x38);
      }
      else {
        iVar1 = iVar1 + 0x31;
      }
      func_0x0c5965b8(param_1[0x2b],iVar1);
    }
    return 0;
  }
  if (uRam2010359c != 0) {
    uVar2 = uRam2010359c - 1;
    if ((uRam2010359c & uVar2) == 0) {
      uVar6 = param_2 & uVar2;
    }
    else {
      uVar6 = param_2;
      if (uRam2010359c <= param_2) {
        uVar6 = param_2 - uRam2010359c * (param_2 / uRam2010359c);
      }
    }
    piVar4 = *(int **)(iRam20103598 + uVar6 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam2010359c & uVar2) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) goto LAB_0c3fc680;
          }
          else if (uVar6 != (uVar2 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        do {
          uVar2 = piVar4[1];
          if (param_2 == uVar2) {
            if (piVar4[2] == param_2) {
LAB_0c3fc680:
              pcVar5 = (code *)piVar4[3];
              iVar3 = piVar4[4] << 0x1f;
              iVar1 = piVar4[4] >> 1;
              if (iVar3 < 0) {
                iVar3 = *(int *)((int)param_1 + iVar1);
                pcVar5 = *(code **)(pcVar5 + iVar3);
              }
              (*pcVar5)((int)param_1 + iVar1,param_3,iVar3,pcVar5,param_4);
              return 0;
            }
          }
          else {
            if (uRam2010359c <= uVar2) {
              uVar2 = uVar2 - uRam2010359c * (uVar2 / uRam2010359c);
            }
            if (uVar6 != uVar2) break;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
    }
  }
  if (uRam201037dc != 0) {
    uVar2 = uRam201037dc - 1;
    if ((uRam201037dc & uVar2) == 0) {
      uVar6 = param_2 & uVar2;
    }
    else {
      uVar6 = param_2;
      if (uRam201037dc <= param_2) {
        uVar6 = param_2 - uRam201037dc * (param_2 / uRam201037dc);
      }
    }
    piVar4 = *(int **)(iRam201037d8 + uVar6 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam201037dc & uVar2) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) {
LAB_0c435228:
              iVar1 = (**(code **)(*param_1 + 0xf4))
                                (param_1,param_2,param_3,piVar4 + 3,unaff_r4,unaff_r5,unaff_r6,
                                 unaff_r7);
              if (iVar1 != 0) {
                (*(code *)piVar4[3])(param_1,param_3);
              }
              return 0;
            }
          }
          else if ((uVar2 & piVar4[1]) != uVar6) {
            return 1;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar2 = piVar4[1];
        if (param_2 == uVar2) goto LAB_0c43521e;
        while( true ) {
          if (uRam201037dc <= uVar2) {
            uVar2 = uVar2 - uRam201037dc * (uVar2 / uRam201037dc);
          }
          if (uVar6 != uVar2) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) {
              return 1;
            }
            uVar2 = piVar4[1];
            if (param_2 != uVar2) break;
LAB_0c43521e:
            if (piVar4[2] == param_2) goto LAB_0c435228;
          }
        }
      }
    }
  }
  return 1;
}


