// FUN_0c4a9938 @ 0xc4a9938  (thumb)

undefined4 FUN_0c4a9938(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar5;
  undefined4 in_lr;
  
  if (uRam20103e58 != 0) {
    uVar1 = uRam20103e58 - 1;
    if ((uRam20103e58 & uVar1) == 0) {
      uVar5 = param_2 & uVar1;
    }
    else {
      uVar5 = param_2;
      if (uRam20103e58 <= param_2) {
        uVar5 = param_2 - uRam20103e58 * (param_2 / uRam20103e58);
      }
    }
    piVar3 = *(int **)(iRam20103e54 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam20103e58 & uVar1) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            if (piVar3[2] == param_2) goto LAB_0c4a999e;
          }
          else if (uVar5 != (uVar1 & piVar3[1])) break;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar1 = piVar3[1];
        if (param_2 == uVar1) goto LAB_0c4a9994;
        while( true ) {
          if (uRam20103e58 <= uVar1) {
            uVar1 = uVar1 - uRam20103e58 * (uVar1 / uRam20103e58);
          }
          if (uVar5 != uVar1) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto LAB_0c4a99e2;
            uVar1 = piVar3[1];
            if (param_2 != uVar1) break;
LAB_0c4a9994:
            if (piVar3[2] == param_2) goto LAB_0c4a999e;
          }
        }
      }
    }
  }
LAB_0c4a99e2:
  pcVar4 = *(code **)(*(int *)param_1[0x2e] + 0x18);
  iVar2 = (*pcVar4)((int *)param_1[0x2e],param_2);
  if (iVar2 == 0) {
    func_0x0c596b88(param_1[0x2b],0,0xff);
    return 0;
  }
  if (uRam201037f0 != 0) {
    uVar1 = uRam201037f0 - 1;
    if ((uRam201037f0 & uVar1) == 0) {
      uVar5 = param_2 & uVar1;
    }
    else {
      uVar5 = param_2;
      if (uRam201037f0 <= param_2) {
        uVar5 = param_2 - uRam201037f0 * (param_2 / uRam201037f0);
      }
    }
    piVar3 = *(int **)(iRam201037ec + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam201037f0 & uVar1) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            if (piVar3[2] == param_2) {
LAB_0c43442a:
              if ((int)((uint)*(byte *)(piVar3 + 5) << 0x1f) < 0) {
                uVar1 = piVar3[6];
              }
              else {
                uVar1 = (uint)(*(byte *)(piVar3 + 5) >> 1);
              }
              if (uVar1 == 0) {
                return 1;
              }
              if ((int)((uint)*(byte *)(piVar3 + 5) << 0x1f) < 0) {
                iVar2 = piVar3[7];
              }
              else {
                iVar2 = (int)piVar3 + 0x15;
              }
              iVar2 = (**(code **)(*param_1 + 0xf4))
                                (param_1,param_2,iVar2,piVar3 + 3,pcVar4,unaff_r4,unaff_r5,unaff_r6,
                                 unaff_r7,in_lr);
              if (iVar2 != 0) {
                if ((int)((uint)*(byte *)(piVar3 + 5) << 0x1f) < 0) {
                  iVar2 = piVar3[7];
                }
                else {
                  iVar2 = (int)piVar3 + 0x15;
                }
                (*(code *)piVar3[3])(param_1,iVar2);
              }
              return 0;
            }
          }
          else if ((uVar1 & piVar3[1]) != uVar5) {
            return 1;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar1 = piVar3[1];
        if (param_2 == uVar1) goto LAB_0c434420;
        while( true ) {
          if (uRam201037f0 <= uVar1) {
            uVar1 = uVar1 - uRam201037f0 * (uVar1 / uRam201037f0);
          }
          if (uVar5 != uVar1) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) {
              return 1;
            }
            uVar1 = piVar3[1];
            if (param_2 != uVar1) break;
LAB_0c434420:
            if (piVar3[2] == param_2) goto LAB_0c43442a;
          }
        }
      }
    }
  }
  return 1;
LAB_0c4a999e:
  if ((int)((uint)*(byte *)(piVar3 + 5) << 0x1f) < 0) {
    uVar1 = piVar3[6];
  }
  else {
    uVar1 = (uint)(*(byte *)(piVar3 + 5) >> 1);
  }
  if (uVar1 != 0) {
    if ((int)((uint)*(byte *)(piVar3 + 5) << 0x1f) < 0) {
      iVar2 = piVar3[7];
    }
    else {
      iVar2 = (int)piVar3 + 0x15;
    }
    iVar2 = (**(code **)(*param_1 + 0xf4))(param_1,param_2,iVar2,piVar3 + 3);
    if (iVar2 == 0) {
      return 0;
    }
    if ((int)((uint)*(byte *)(piVar3 + 5) << 0x1f) < 0) {
      iVar2 = piVar3[7];
    }
    else {
      iVar2 = (int)piVar3 + 0x15;
    }
    (*(code *)piVar3[3])(param_1,iVar2);
    return 0;
  }
  goto LAB_0c4a99e2;
}


