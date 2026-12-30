// FUN_0c96cf98 @ 0xc96cf98  (thumb)

undefined4 FUN_0c96cf98(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  piVar3 = (int *)0x2013db30;
  if (uRam2013db34 != 0) {
    uVar2 = uRam2013db34 - 1;
    if ((uRam2013db34 & uVar2) == 0) {
      uVar4 = param_2 & uVar2;
      piVar3 = *(int **)(iRam2013db30 + uVar4 * 4);
    }
    else {
      uVar4 = param_2;
      if (uRam2013db34 <= param_2) {
        uVar4 = param_2 - uRam2013db34 * (param_2 / uRam2013db34);
      }
      piVar3 = *(int **)(iRam2013db30 + uVar4 * 4);
    }
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam2013db34 & uVar2) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            if (piVar3[2] == param_2) {
LAB_0c96cff6:
              (*(code *)piVar3[4])();
              return 0;
            }
          }
          else if (uVar4 != (uVar2 & piVar3[1])) break;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar2 = piVar3[1];
        if (param_2 == uVar2) goto LAB_0c96cfec;
        while( true ) {
          if (uRam2013db34 <= uVar2) {
            uVar2 = uVar2 - uRam2013db34 * (uVar2 / uRam2013db34);
          }
          if (uVar4 != uVar2) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto LAB_0c96d02a;
            uVar2 = piVar3[1];
            if (param_2 != uVar2) break;
LAB_0c96cfec:
            if (piVar3[2] == param_2) goto LAB_0c96cff6;
          }
        }
      }
    }
  }
LAB_0c96d02a:
  uVar1 = FUN_0c8c83e8(param_1,param_2,param_3,piVar3,param_4);
  return uVar1;
}


