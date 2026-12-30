// FUN_0c86be64 @ 0xc86be64  (thumb)

undefined4 FUN_0c86be64(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  if (uRam2013d094 != 0) {
    uVar2 = uRam2013d094 - 1;
    if ((uRam2013d094 & uVar2) == 0) {
      uVar4 = param_2 & uVar2;
    }
    else {
      uVar4 = param_2;
      if (uRam2013d094 <= param_2) {
        uVar4 = param_2 / uRam2013d094;
      }
      uVar4 = param_2 - uRam2013d094 * uVar4;
    }
    piVar3 = *(int **)(iRam2013d090 + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam2013d094 & uVar2) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            if (piVar3[2] == param_2) {
LAB_0c86bec4:
              iVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0xec))
                                (*(int **)(param_1 + 0x1c),param_2,param_3,piVar3 + 3);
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
        if (param_2 == uVar2) goto LAB_0c86beba;
        while( true ) {
          if (uRam2013d094 <= uVar2) {
            uVar2 = uVar2 - uRam2013d094 * (uVar2 / uRam2013d094);
          }
          if (uVar4 != uVar2) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) {
              return 1;
            }
            uVar2 = piVar3[1];
            if (param_2 != uVar2) break;
LAB_0c86beba:
            if (piVar3[2] == param_2) goto LAB_0c86bec4;
          }
        }
      }
    }
  }
  return 1;
}


