// FUN_0c4a0dc4 @ 0xc4a0dc4  (thumb)

undefined4 FUN_0c4a0dc4(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  piVar4 = (int *)0x20103d98;
  if (uRam20103d9c != 0) {
    uVar1 = uRam20103d9c - 1;
    if ((uRam20103d9c & uVar1) == 0) {
      uVar5 = param_2 & uVar1;
      piVar4 = *(int **)(iRam20103d98 + uVar5 * 4);
    }
    else {
      uVar5 = param_2;
      if (uRam20103d9c <= param_2) {
        uVar5 = param_2 - uRam20103d9c * (param_2 / uRam20103d9c);
      }
      piVar4 = *(int **)(iRam20103d98 + uVar5 * 4);
    }
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam20103d9c & uVar1) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            piVar3 = piVar4;
            if (piVar4[2] == param_2) goto LAB_0c4a0e2c;
          }
          else if (uVar5 != (uVar1 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar1 = piVar4[1];
        if (param_2 == uVar1) goto LAB_0c4a0e22;
        while( true ) {
          if (uRam20103d9c <= uVar1) {
            uVar1 = uVar1 - uRam20103d9c * (uVar1 / uRam20103d9c);
          }
          if (uVar5 != uVar1) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c4a0ea4;
            uVar1 = piVar4[1];
            if (param_2 != uVar1) break;
LAB_0c4a0e22:
            piVar3 = piVar4;
            if (piVar4[2] == param_2) goto LAB_0c4a0e2c;
          }
        }
      }
    }
  }
LAB_0c4a0ea4:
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
              iVar2 = (**(code **)(*param_1 + 0xf4))(param_1,param_2,iVar2,piVar3 + 3,piVar4);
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
LAB_0c4a0e2c:
  if ((int)((uint)*(byte *)(piVar3 + 5) << 0x1f) < 0) {
    piVar4 = (int *)piVar3[6];
  }
  else {
    piVar4 = (int *)(uint)(*(byte *)(piVar3 + 5) >> 1);
  }
  if (piVar4 != (int *)0x0) {
    if ((int)((uint)*(byte *)(piVar3 + 5) << 0x1f) < 0) {
      iVar2 = piVar3[7];
    }
    else {
      iVar2 = (int)piVar3 + 0x15;
    }
    iVar2 = (**(code **)(*param_1 + 0xf4))(param_1,param_2,iVar2,piVar3 + 3);
    if (iVar2 != 0) {
      if ((int)((uint)*(byte *)(piVar3 + 5) << 0x1f) < 0) {
        iVar2 = piVar3[7];
      }
      else {
        iVar2 = (int)piVar3 + 0x15;
      }
      (*(code *)piVar3[3])(param_1,iVar2);
    }
    if (param_2 == 0x2d) {
      *(undefined1 *)((int)param_1 + 0xb2) = 0;
      return 0;
    }
    if (param_2 == 0xb0) {
      *(undefined1 *)((int)param_1 + 0xb1) = 0;
      return 0;
    }
    if (param_2 != 0x2c) {
      return 0;
    }
    *(undefined1 *)(param_1 + 0x2c) = 0;
    return 0;
  }
  goto LAB_0c4a0ea4;
}


