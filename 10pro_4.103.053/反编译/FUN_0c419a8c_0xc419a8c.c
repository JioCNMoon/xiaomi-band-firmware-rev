// FUN_0c419a8c @ 0xc419a8c  (thumb)

undefined4 FUN_0c419a8c(int *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  if (uRam2010364c != 0) {
    uVar2 = uRam2010364c - 1;
    if ((uRam2010364c & uVar2) == 0) {
      uVar4 = param_2 & uVar2;
      piVar3 = *(int **)(iRam20103648 + uVar4 * 4);
    }
    else {
      uVar4 = param_2;
      if (uRam2010364c <= param_2) {
        uVar4 = param_2 - uRam2010364c * (param_2 / uRam2010364c);
      }
      piVar3 = *(int **)(iRam20103648 + uVar4 * 4);
    }
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam2010364c & uVar2) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            if (piVar3[2] == param_2) {
LAB_0c419af0:
              iVar1 = (**(code **)(*param_1 + 0xf4))(param_1,param_2,param_3,piVar3 + 3);
              if (iVar1 != 0) {
                (*(code *)piVar3[3])(param_1,param_3);
              }
              return 0;
            }
          }
          else if (uVar4 != (uVar2 & piVar3[1])) break;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar2 = piVar3[1];
        if (param_2 == uVar2) goto LAB_0c419ae6;
        while( true ) {
          if (uRam2010364c <= uVar2) {
            uVar2 = uVar2 - uRam2010364c * (uVar2 / uRam2010364c);
          }
          if (uVar4 != uVar2) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto FUN_0c4351c8;
            uVar2 = piVar3[1];
            if (param_2 != uVar2) break;
LAB_0c419ae6:
            if (piVar3[2] == param_2) goto LAB_0c419af0;
          }
        }
      }
    }
  }
FUN_0c4351c8:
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
              iVar1 = (**(code **)(*param_1 + 0xf4))(param_1,param_2,param_3,piVar3 + 3);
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


