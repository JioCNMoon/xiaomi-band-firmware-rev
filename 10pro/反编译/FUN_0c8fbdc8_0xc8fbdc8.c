// FUN_0c8fbdc8 @ 0xc8fbdc8  (thumb)

undefined4 FUN_0c8fbdc8(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  uint in_r12;
  
  piVar1 = *(int **)(*(int *)(unaff_r4 + 0x214) + param_2 * 4);
  if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
    if (unaff_r8 == 0) {
      do {
        if (piVar1[1] == 0xb1) {
          if (piVar1[2] == 0xb1) goto LAB_0c8fbe06;
        }
        else if (param_2 != (in_r12 & piVar1[1])) {
          return param_1;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
    else {
      do {
        uVar2 = piVar1[1];
        if (uVar2 == 0xb1) {
          if (piVar1[2] == 0xb1) {
LAB_0c8fbe06:
            if ((char)piVar1[3] != '\x01') {
              return param_1;
            }
            *unaff_r6 = (piVar1[4] * unaff_r5 + 0x32) / 100;
            return 1;
          }
        }
        else {
          if (param_4 <= uVar2) {
            uVar2 = uVar2 - param_4 * (uVar2 / param_4);
          }
          if (param_2 != uVar2) {
            return param_1;
          }
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  return param_1;
}


