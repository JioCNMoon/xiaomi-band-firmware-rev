// FUN_0c46cfec @ 0xc46cfec  (thumb)

undefined4 FUN_0c46cfec(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if (uRam20103a6c != 0) {
    uVar1 = uRam20103a6c - 1;
    if ((uRam20103a6c & uVar1) == 0) {
      uVar4 = param_2 & uVar1;
      piVar3 = *(int **)(iRam20103a68 + uVar4 * 4);
    }
    else {
      uVar4 = param_2;
      if (uRam20103a6c <= param_2) {
        uVar4 = param_2 - uRam20103a6c * (param_2 / uRam20103a6c);
      }
      piVar3 = *(int **)(iRam20103a68 + uVar4 * 4);
    }
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam20103a6c & uVar1) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            if (piVar3[2] == param_2) goto LAB_0c46d050;
          }
          else if (uVar4 != (uVar1 & piVar3[1])) break;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar1 = piVar3[1];
        if (param_2 == uVar1) goto LAB_0c46d046;
        while( true ) {
          if (uRam20103a6c <= uVar1) {
            uVar1 = uVar1 - uRam20103a6c * (uVar1 / uRam20103a6c);
          }
          if (uVar4 != uVar1) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto FUN_0c4343c8;
            uVar1 = piVar3[1];
            if (param_2 != uVar1) break;
LAB_0c46d046:
            if (piVar3[2] == param_2) goto LAB_0c46d050;
          }
        }
      }
    }
  }
FUN_0c4343c8:
  if (uRam201037f0 != 0) {
    uVar1 = uRam201037f0 - 1;
    if ((uRam201037f0 & uVar1) == 0) {
      uVar4 = param_2 & uVar1;
    }
    else {
      uVar4 = param_2;
      if (uRam201037f0 <= param_2) {
        uVar4 = param_2 - uRam201037f0 * (param_2 / uRam201037f0);
      }
    }
    piVar3 = *(int **)(iRam201037ec + uVar4 * 4);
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
              iVar2 = (**(code **)(*param_1 + 0xf4))(param_1,param_2,iVar2,piVar3 + 3,param_4);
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
          else if ((uVar1 & piVar3[1]) != uVar4) {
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
          if (uVar4 != uVar1) break;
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
LAB_0c46d050:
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
  goto FUN_0c4343c8;
}


