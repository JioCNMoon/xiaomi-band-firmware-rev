// FUN_0c8c7964 @ 0xc8c7964  (thumb)

void FUN_0c8c7964(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  uVar1 = func_0x0ca01068(param_2);
  if (uRam2013d3e4 != 0) {
    uVar2 = uRam2013d3e4 - 1;
    if ((uRam2013d3e4 & uVar2) == 0) {
      uVar4 = uVar1 & uVar2;
    }
    else {
      uVar4 = uVar1;
      if (uRam2013d3e4 <= uVar1) {
        uVar4 = uVar1 - uRam2013d3e4 * (uVar1 / uRam2013d3e4);
      }
    }
    piVar3 = *(int **)(iRam2013d3e0 + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam2013d3e4 & uVar2) == 0) {
        do {
          if (uVar1 == piVar3[1]) {
            if (*(ushort *)(piVar3 + 2) == uVar1) {
LAB_0c8c79ca:
              (*(code *)piVar3[3])(param_1,param_2);
              return;
            }
          }
          else if ((uVar2 & piVar3[1]) != uVar4) {
            return;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar2 = piVar3[1];
        if (uVar1 == uVar2) goto LAB_0c8c79c0;
        while( true ) {
          if (uRam2013d3e4 <= uVar2) {
            uVar2 = uVar2 - uRam2013d3e4 * (uVar2 / uRam2013d3e4);
          }
          if (uVar4 != uVar2) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) {
              return;
            }
            uVar2 = piVar3[1];
            if (uVar1 != uVar2) break;
LAB_0c8c79c0:
            if (*(ushort *)(piVar3 + 2) == uVar1) goto LAB_0c8c79ca;
          }
        }
      }
    }
  }
  return;
}


