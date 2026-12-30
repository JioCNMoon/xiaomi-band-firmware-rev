// FUN_0c86efa0 @ 0xc86efa0  (thumb)

undefined4 FUN_0c86efa0(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 == 0) {
    param_3 = param_1 + 0x24;
  }
  if (uRam2013d094 != 0) {
    uVar2 = uRam2013d094 - 1;
    if ((uRam2013d094 & uVar2) == 0) {
      uVar3 = param_2 & uVar2;
    }
    else {
      uVar3 = param_2;
      if (uRam2013d094 <= param_2) {
        uVar3 = param_2 - uRam2013d094 * (param_2 / uRam2013d094);
      }
    }
    piVar1 = *(int **)(iRam2013d090 + uVar3 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      if ((uRam2013d094 & uVar2) == 0) {
        do {
          if (param_2 == piVar1[1]) {
            if (piVar1[2] == param_2) {
LAB_0c86f006:
              (*(code *)piVar1[4])(param_1,param_3,param_4);
              return 0;
            }
          }
          else if ((uVar2 & piVar1[1]) != uVar3) {
            return 1;
          }
          piVar1 = (int *)*piVar1;
        } while (piVar1 != (int *)0x0);
      }
      else {
        uVar2 = piVar1[1];
        if (param_2 == uVar2) goto LAB_0c86effc;
        while( true ) {
          if (uRam2013d094 <= uVar2) {
            uVar2 = uVar2 - uRam2013d094 * (uVar2 / uRam2013d094);
          }
          if (uVar3 != uVar2) break;
          while( true ) {
            piVar1 = (int *)*piVar1;
            if (piVar1 == (int *)0x0) {
              return 1;
            }
            uVar2 = piVar1[1];
            if (param_2 != uVar2) break;
LAB_0c86effc:
            if (piVar1[2] == param_2) goto LAB_0c86f006;
          }
        }
      }
    }
  }
  return 1;
}


