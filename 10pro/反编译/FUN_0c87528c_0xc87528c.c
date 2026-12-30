// FUN_0c87528c @ 0xc87528c  (thumb)

undefined4 FUN_0c87528c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  if (uRam2013d0dc != 0) {
    uVar5 = uRam2013d0dc - 1;
    if ((uRam2013d0dc & uVar5) == 0) {
      uVar4 = param_2 & uVar5;
    }
    else {
      uVar4 = param_2;
      if (uRam2013d0dc <= param_2) {
        uVar4 = param_2 - uRam2013d0dc * (param_2 / uRam2013d0dc);
      }
    }
    piVar3 = *(int **)(iRam2013d0d8 + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam2013d0dc & uVar5) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            uVar2 = piVar3[2];
            if (uVar2 == param_2) {
LAB_0c8752ea:
              uVar1 = (*(code *)piVar3[3])(param_1,param_3,uVar2,(code *)piVar3[3],param_4);
              return uVar1;
            }
          }
          else if ((uVar5 & piVar3[1]) != uVar4) {
            return 1;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar5 = piVar3[1];
        if (param_2 == uVar5) goto LAB_0c8752e0;
        while( true ) {
          if (uRam2013d0dc <= uVar5) {
            uVar5 = uVar5 - uRam2013d0dc * (uVar5 / uRam2013d0dc);
          }
          if (uVar4 != uVar5) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) {
              return 1;
            }
            uVar5 = piVar3[1];
            if (param_2 != uVar5) break;
LAB_0c8752e0:
            uVar2 = piVar3[2];
            if (uVar2 == param_2) goto LAB_0c8752ea;
          }
        }
      }
    }
  }
  return 1;
}


