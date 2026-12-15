// FUN_0c3ea1c0 @ 0xc3ea1c0  (thumb)

undefined4 FUN_0c3ea1c0(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  if (uRam20103e58 != 0) {
    uVar3 = uRam20103e58 - 1;
    if ((uRam20103e58 & uVar3) == 0) {
      uVar1 = param_2 & uVar3;
    }
    else {
      uVar1 = param_2;
      if (uRam20103e58 <= param_2) {
        uVar1 = param_2 - uRam20103e58 * (param_2 / uRam20103e58);
      }
    }
    piVar4 = *(int **)(iRam20103e54 + uVar1 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam20103e58 & uVar3) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) {
LAB_0c4a98c4:
              iVar2 = (**(code **)(*param_1 + 0xf4))(param_1,param_2,param_3,piVar4 + 3);
              if (iVar2 == 0) {
                return 0;
              }
              (*(code *)piVar4[3])(param_1,param_3);
              return 0;
            }
          }
          else if (uVar1 != (uVar3 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar3 = piVar4[1];
        if (param_2 == uVar3) goto LAB_0c4a98ba;
        while( true ) {
          if (uRam20103e58 <= uVar3) {
            uVar3 = uVar3 - uRam20103e58 * (uVar3 / uRam20103e58);
          }
          if (uVar1 != uVar3) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c4a98ea;
            uVar3 = piVar4[1];
            if (param_2 != uVar3) break;
LAB_0c4a98ba:
            if (piVar4[2] == param_2) goto LAB_0c4a98c4;
          }
        }
      }
    }
  }
LAB_0c4a98ea:
  pcVar5 = *(code **)(*(int *)param_1[0x2e] + 8);
  iVar2 = (*pcVar5)((int *)param_1[0x2e],param_2,param_3,pcVar5,param_4);
  if (iVar2 == 0) {
    return 0;
  }
  if (uRam201037f0 != 0) {
    uVar3 = uRam201037f0 - 1;
    if ((uRam201037f0 & uVar3) == 0) {
      uVar1 = param_2 & uVar3;
    }
    else {
      uVar1 = param_2;
      if (uRam201037f0 <= param_2) {
        uVar1 = param_2 - uRam201037f0 * (param_2 / uRam201037f0);
      }
    }
    piVar4 = *(int **)(iRam201037ec + uVar1 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam201037f0 & uVar3) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) {
LAB_0c4352dc:
              iVar2 = (**(code **)(*param_1 + 0xf4))
                                (param_1,param_2,param_3,piVar4 + 3,unaff_r4,unaff_r5,unaff_r6,
                                 unaff_r7,unaff_r8,in_lr);
              if (iVar2 != 0) {
                (*(code *)piVar4[3])(param_1,param_3);
              }
              return 0;
            }
          }
          else if ((uVar3 & piVar4[1]) != uVar1) {
            return 1;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar3 = piVar4[1];
        if (param_2 == uVar3) goto LAB_0c4352d2;
        while( true ) {
          if (uRam201037f0 <= uVar3) {
            uVar3 = uVar3 - uRam201037f0 * (uVar3 / uRam201037f0);
          }
          if (uVar1 != uVar3) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) {
              return 1;
            }
            uVar3 = piVar4[1];
            if (param_2 != uVar3) break;
LAB_0c4352d2:
            if (piVar4[2] == param_2) goto LAB_0c4352dc;
          }
        }
      }
    }
  }
  return 1;
}


