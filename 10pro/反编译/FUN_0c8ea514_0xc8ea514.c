// FUN_0c8ea514 @ 0xc8ea514  (thumb)

undefined4 FUN_0c8ea514(int *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  if (uRam2013d49c != 0) {
    uVar3 = uRam2013d49c - 1;
    if ((uRam2013d49c & uVar3) == 0) {
      uVar5 = param_2 & uVar3;
      piVar4 = *(int **)(iRam2013d498 + uVar5 * 4);
    }
    else {
      uVar5 = param_2;
      if (uRam2013d49c <= param_2) {
        uVar5 = param_2 - uRam2013d49c * (param_2 / uRam2013d49c);
      }
      piVar4 = *(int **)(iRam2013d498 + uVar5 * 4);
    }
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam2013d49c & uVar3) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) {
LAB_0c8ea578:
              iVar1 = (**(code **)(*param_1 + 0xec))(param_1,param_2,param_3,piVar4 + 3);
              if (iVar1 != 0) {
                (*(code *)piVar4[3])(param_1,param_3);
              }
              return 0;
            }
          }
          else if (uVar5 != (uVar3 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar3 = piVar4[1];
        if (param_2 == uVar3) goto LAB_0c8ea56e;
        while( true ) {
          if (uRam2013d49c <= uVar3) {
            uVar3 = uVar3 - uRam2013d49c * (uVar3 / uRam2013d49c);
          }
          if (uVar5 != uVar3) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c8ea5c2;
            uVar3 = piVar4[1];
            if (param_2 != uVar3) break;
LAB_0c8ea56e:
            if (piVar4[2] == param_2) goto LAB_0c8ea578;
          }
        }
      }
    }
  }
LAB_0c8ea5c2:
  uVar2 = FUN_0c8c86e8(param_1,param_2,param_3);
  return uVar2;
}


