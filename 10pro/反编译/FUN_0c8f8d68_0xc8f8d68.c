// FUN_0c8f8d68 @ 0xc8f8d68  (thumb)

undefined4 FUN_0c8f8d68(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  if (uRam2013d520 != 0) {
    uVar3 = uRam2013d520 - 1;
    if ((uRam2013d520 & uVar3) == 0) {
      uVar1 = param_2 & uVar3;
    }
    else {
      uVar1 = param_2;
      if (uRam2013d520 <= param_2) {
        uVar1 = param_2 - uRam2013d520 * (param_2 / uRam2013d520);
      }
    }
    piVar2 = *(int **)(iRam2013d51c + uVar1 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uRam2013d520 & uVar3) == 0) {
        do {
          if (param_2 == piVar2[1]) {
            if (piVar2[2] == param_2) {
LAB_0c8f8dce:
              (*(code *)piVar2[3])(param_1,param_3,param_4);
              FUN_0c8f8b88(*(undefined4 *)(param_1 + 4));
              return 0;
            }
          }
          else if (uVar1 != (uVar3 & piVar2[1])) {
            return 1;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        uVar3 = piVar2[1];
        if (param_2 == uVar3) goto LAB_0c8f8dc4;
        while( true ) {
          if (uRam2013d520 <= uVar3) {
            uVar3 = uVar3 - uRam2013d520 * (uVar3 / uRam2013d520);
          }
          if (uVar1 != uVar3) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) {
              return 1;
            }
            uVar3 = piVar2[1];
            if (param_2 != uVar3) break;
LAB_0c8f8dc4:
            if (param_2 == piVar2[2]) goto LAB_0c8f8dce;
          }
        }
      }
    }
  }
  return 1;
}


