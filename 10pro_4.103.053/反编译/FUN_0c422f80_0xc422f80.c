// FUN_0c422f80 @ 0xc422f80  (thumb)

undefined4 FUN_0c422f80(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  piVar3 = (int *)0x201036a0;
  if (uRam201036a4 != 0) {
    uVar1 = uRam201036a4 - 1;
    if ((uRam201036a4 & uVar1) == 0) {
      uVar5 = param_2 & uVar1;
      piVar3 = *(int **)(iRam201036a0 + uVar5 * 4);
    }
    else {
      uVar5 = param_2;
      if (uRam201036a4 <= param_2) {
        uVar5 = param_2 - uRam201036a4 * (param_2 / uRam201036a4);
      }
      piVar3 = *(int **)(iRam201036a0 + uVar5 * 4);
    }
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam201036a4 & uVar1) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            piVar4 = piVar3;
            if (piVar3[2] == param_2) goto LAB_0c422fe8;
          }
          else if (uVar5 != (uVar1 & piVar3[1])) break;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar1 = piVar3[1];
        if (param_2 == uVar1) goto LAB_0c422fde;
        while( true ) {
          if (uRam201036a4 <= uVar1) {
            uVar1 = uVar1 - uRam201036a4 * (uVar1 / uRam201036a4);
          }
          if (uVar5 != uVar1) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto LAB_0c42305e;
            uVar1 = piVar3[1];
            if (param_2 != uVar1) break;
LAB_0c422fde:
            piVar4 = piVar3;
            if (piVar3[2] == param_2) goto LAB_0c422fe8;
          }
        }
      }
    }
  }
LAB_0c42305e:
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
    piVar4 = *(int **)(iRam201037ec + uVar5 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam201037f0 & uVar1) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) {
LAB_0c43442a:
              if ((int)((uint)*(byte *)(piVar4 + 5) << 0x1f) < 0) {
                uVar1 = piVar4[6];
              }
              else {
                uVar1 = (uint)(*(byte *)(piVar4 + 5) >> 1);
              }
              if (uVar1 == 0) {
                return 1;
              }
              if ((int)((uint)*(byte *)(piVar4 + 5) << 0x1f) < 0) {
                iVar2 = piVar4[7];
              }
              else {
                iVar2 = (int)piVar4 + 0x15;
              }
              iVar2 = (**(code **)(*param_1 + 0xf4))(param_1,param_2,iVar2,piVar4 + 3,piVar3);
              if (iVar2 != 0) {
                if ((int)((uint)*(byte *)(piVar4 + 5) << 0x1f) < 0) {
                  iVar2 = piVar4[7];
                }
                else {
                  iVar2 = (int)piVar4 + 0x15;
                }
                (*(code *)piVar4[3])(param_1,iVar2);
              }
              return 0;
            }
          }
          else if ((uVar1 & piVar4[1]) != uVar5) {
            return 1;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar1 = piVar4[1];
        if (param_2 == uVar1) goto LAB_0c434420;
        while( true ) {
          if (uRam201037f0 <= uVar1) {
            uVar1 = uVar1 - uRam201037f0 * (uVar1 / uRam201037f0);
          }
          if (uVar5 != uVar1) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) {
              return 1;
            }
            uVar1 = piVar4[1];
            if (param_2 != uVar1) break;
LAB_0c434420:
            if (piVar4[2] == param_2) goto LAB_0c43442a;
          }
        }
      }
    }
  }
  return 1;
LAB_0c422fe8:
  if ((int)((uint)*(byte *)(piVar4 + 5) << 0x1f) < 0) {
    piVar3 = (int *)piVar4[6];
  }
  else {
    piVar3 = (int *)(uint)(*(byte *)(piVar4 + 5) >> 1);
  }
  if (piVar3 != (int *)0x0) {
    if ((int)((uint)*(byte *)(piVar4 + 5) << 0x1f) < 0) {
      iVar2 = piVar4[7];
    }
    else {
      iVar2 = (int)piVar4 + 0x15;
    }
    iVar2 = (**(code **)(*param_1 + 0xf4))(param_1,param_2,iVar2,piVar4 + 3);
    if (iVar2 != 0) {
      if ((int)((uint)*(byte *)(piVar4 + 5) << 0x1f) < 0) {
        iVar2 = piVar4[7];
      }
      else {
        iVar2 = (int)piVar4 + 0x15;
      }
      (*(code *)piVar4[3])(param_1,iVar2);
    }
    if (param_2 == 0xb) {
      *(undefined1 *)(param_1 + 0x2e) = 0;
    }
    return 0;
  }
  goto LAB_0c42305e;
}


