// FUN_0c8c8480 @ 0xc8c8480  (thumb)

undefined4 FUN_0c8c8480(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  if (uRam2013d3f8 != 0) {
    uVar4 = uRam2013d3f8 - 1;
    if ((uRam2013d3f8 & uVar4) == 0) {
      uVar3 = param_2 & uVar4;
    }
    else {
      uVar3 = param_2;
      if (uRam2013d3f8 <= param_2) {
        uVar3 = param_2 - uRam2013d3f8 * (param_2 / uRam2013d3f8);
      }
    }
    piVar2 = *(int **)(iRam2013d3f4 + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uRam2013d3f8 & uVar4) == 0) {
        do {
          if (param_2 == piVar2[1]) {
            uVar1 = piVar2[2];
            if (uVar1 == param_2) {
LAB_0c8c84de:
              (*(code *)piVar2[4])(param_1,param_3,uVar1,(code *)piVar2[4],param_4);
              return 0;
            }
          }
          else if ((uVar4 & piVar2[1]) != uVar3) {
            return 1;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        uVar4 = piVar2[1];
        if (param_2 == uVar4) goto LAB_0c8c84d4;
        while( true ) {
          if (uRam2013d3f8 <= uVar4) {
            uVar4 = uVar4 - uRam2013d3f8 * (uVar4 / uRam2013d3f8);
          }
          if (uVar3 != uVar4) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) {
              return 1;
            }
            uVar4 = piVar2[1];
            if (param_2 != uVar4) break;
LAB_0c8c84d4:
            uVar1 = piVar2[2];
            if (uVar1 == param_2) goto LAB_0c8c84de;
          }
        }
      }
    }
  }
  return 1;
}


