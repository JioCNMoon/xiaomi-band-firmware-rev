// media_main_sport_on_destroy @ 0xc945c44  (FUN_0c3a2658)

undefined4
media_main_sport_on_destroy(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  piVar3 = (int *)0x2013d950;
  if (uRam2013d954 != 0) {
    uVar2 = uRam2013d954 - 1;
    if ((uRam2013d954 & uVar2) == 0) {
      uVar4 = param_2 & uVar2;
      piVar3 = *(int **)(iRam2013d950 + uVar4 * 4);
    }
    else {
      uVar4 = param_2;
      if (uRam2013d954 <= param_2) {
        uVar4 = param_2 - uRam2013d954 * (param_2 / uRam2013d954);
      }
      piVar3 = *(int **)(iRam2013d950 + uVar4 * 4);
    }
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam2013d954 & uVar2) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            if (piVar3[2] == param_2) {
LAB_0c945ca2:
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
        if (param_2 == uVar2) goto LAB_0c945c98;
        while( true ) {
          if (uRam2013d954 <= uVar2) {
            uVar2 = uVar2 - uRam2013d954 * (uVar2 / uRam2013d954);
          }
          if (uVar4 != uVar2) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto LAB_0c945cd6;
            uVar2 = piVar3[1];
            if (param_2 != uVar2) break;
LAB_0c945c98:
            if (piVar3[2] == param_2) goto LAB_0c945ca2;
          }
        }
      }
    }
  }
LAB_0c945cd6:
  uVar1 = func_0x0c8c83e8(param_1,param_2,param_3,piVar3,param_4);
  return uVar1;
}


