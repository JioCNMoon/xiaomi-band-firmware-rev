// FUN_0c94ad6c @ 0xc94ad6c  (thumb)

undefined4 FUN_0c94ad6c(undefined4 param_1,uint param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_4[1];
  if (uVar4 != 0) {
    uVar2 = uVar4 - 1;
    if ((uVar4 & uVar2) == 0) {
      uVar5 = param_2 & uVar2;
      piVar3 = *(int **)(*param_4 + uVar5 * 4);
    }
    else {
      uVar5 = param_2;
      if (uVar4 <= param_2) {
        uVar5 = param_2 - uVar4 * (param_2 / uVar4);
      }
      piVar3 = *(int **)(*param_4 + uVar5 * 4);
    }
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uVar4 & uVar2) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            if (piVar3[2] == param_2) {
LAB_0c94adc6:
              (*(code *)piVar3[4])();
              return 0;
            }
          }
          else if (uVar5 != (uVar2 & piVar3[1])) break;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar2 = piVar3[1];
        if (param_2 == uVar2) goto LAB_0c94adbc;
        while( true ) {
          if (uVar4 <= uVar2) {
            uVar2 = uVar2 - uVar4 * (uVar2 / uVar4);
          }
          if (uVar5 != uVar2) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto LAB_0c94adfa;
            uVar2 = piVar3[1];
            if (param_2 != uVar2) break;
LAB_0c94adbc:
            if (piVar3[2] == param_2) goto LAB_0c94adc6;
          }
        }
      }
    }
  }
LAB_0c94adfa:
  uVar1 = FUN_0c8c83e8(param_1,param_2,param_3);
  return uVar1;
}


