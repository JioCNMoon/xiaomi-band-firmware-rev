// FUN_0c3edb5c @ 0xc3edb5c  (thumb)

undefined4 FUN_0c3edb5c(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  if (uRam20103548 != 0) {
    uVar4 = uRam20103548 - 1;
    if ((uRam20103548 & uVar4) == 0) {
      uVar3 = param_2 & uVar4;
    }
    else {
      uVar3 = param_2;
      if (uRam20103548 <= param_2) {
        uVar3 = param_2 - uRam20103548 * (param_2 / uRam20103548);
      }
    }
    piVar2 = *(int **)(iRam20103544 + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uRam20103548 & uVar4) == 0) {
        do {
          if (param_2 == piVar2[1]) {
            if (piVar2[2] == param_2) {
LAB_0c3edbc4:
                    /* WARNING: Could not recover jumptable at 0x0c3edbcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar1 = (*(code *)piVar2[3])(param_1,param_3);
              return uVar1;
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
        if (param_2 == uVar4) goto LAB_0c3edbba;
        while( true ) {
          if (uRam20103548 <= uVar4) {
            uVar4 = uVar4 - uRam20103548 * (uVar4 / uRam20103548);
          }
          if (uVar3 != uVar4) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) {
              return 1;
            }
            uVar4 = piVar2[1];
            if (param_2 != uVar4) break;
LAB_0c3edbba:
            if (piVar2[2] == param_2) goto LAB_0c3edbc4;
          }
        }
      }
    }
  }
  return 1;
}


