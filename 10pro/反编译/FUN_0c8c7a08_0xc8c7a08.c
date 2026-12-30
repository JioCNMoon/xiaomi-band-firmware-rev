// FUN_0c8c7a08 @ 0xc8c7a08  (thumb)

undefined4 FUN_0c8c7a08(undefined4 param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = param_2[1];
  if (uVar2 != 0) {
    uVar3 = uVar2 - 1;
    if ((uVar2 & uVar3) == 0) {
      uVar4 = param_3 & uVar3;
    }
    else {
      uVar4 = param_3;
      if (uVar2 <= param_3) {
        uVar4 = param_3 - uVar2 * (param_3 / uVar2);
      }
    }
    piVar1 = *(int **)(*param_2 + uVar4 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      if ((uVar2 & uVar3) == 0) {
        do {
          if (param_3 == piVar1[1]) {
            if (piVar1[2] == param_3) {
LAB_0c8c7a64:
              (*(code *)piVar1[4])(param_1,param_4,param_3,(code *)piVar1[4],param_4);
              return 0;
            }
          }
          else if (uVar4 != (uVar3 & piVar1[1])) {
            return 1;
          }
          piVar1 = (int *)*piVar1;
        } while (piVar1 != (int *)0x0);
      }
      else {
        uVar3 = piVar1[1];
        if (param_3 == uVar3) goto LAB_0c8c7a5a;
        while( true ) {
          if (uVar2 <= uVar3) {
            uVar3 = uVar3 - uVar2 * (uVar3 / uVar2);
          }
          if (uVar4 != uVar3) break;
          while( true ) {
            piVar1 = (int *)*piVar1;
            if (piVar1 == (int *)0x0) {
              return 1;
            }
            uVar3 = piVar1[1];
            if (param_3 != uVar3) break;
LAB_0c8c7a5a:
            if (piVar1[2] == param_3) goto LAB_0c8c7a64;
          }
        }
      }
    }
  }
  return 1;
}


