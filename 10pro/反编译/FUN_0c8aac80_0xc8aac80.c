// FUN_0c8aac80 @ 0xc8aac80  (FUN_0c3a2658)

undefined4 FUN_0c8aac80(int param_1,uint param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(param_1 + 0x234);
  if (uVar2 != 0) {
    uVar3 = uVar2 - 1;
    if ((uVar2 & uVar3) == 0) {
      uVar4 = param_2 & uVar3;
    }
    else {
      uVar4 = param_2;
      if (uVar2 <= param_2) {
        uVar4 = param_2 - uVar2 * (param_2 / uVar2);
      }
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0x230) + uVar4 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      if ((uVar2 & uVar3) == 0) {
        do {
          if (param_2 == piVar1[1]) {
            if (piVar1[2] == param_2) {
LAB_0c8aacdc:
              *param_3 = piVar1[3];
              return 0;
            }
          }
          else if (uVar4 != (uVar3 & piVar1[1])) {
            return 4;
          }
          piVar1 = (int *)*piVar1;
        } while (piVar1 != (int *)0x0);
      }
      else {
        uVar3 = piVar1[1];
        if (param_2 == uVar3) goto LAB_0c8aacd2;
        while( true ) {
          if (uVar2 <= uVar3) {
            uVar3 = uVar3 - uVar2 * (uVar3 / uVar2);
          }
          if (uVar4 != uVar3) break;
          while( true ) {
            piVar1 = (int *)*piVar1;
            if (piVar1 == (int *)0x0) {
              return 4;
            }
            uVar3 = piVar1[1];
            if (param_2 != uVar3) break;
LAB_0c8aacd2:
            if (param_2 == piVar1[2]) goto LAB_0c8aacdc;
          }
        }
      }
    }
  }
  return 4;
}


