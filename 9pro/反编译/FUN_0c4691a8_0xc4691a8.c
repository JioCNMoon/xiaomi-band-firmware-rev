// FUN_0c4691a8 @ 0xc4691a8  (thumb)

int * FUN_0c4691a8(int *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r5;
  int unaff_r6;
  char in_CY;
  
  uVar3 = param_2;
  if (in_CY != '\0') {
    uVar3 = param_2 - param_4 * (param_2 / param_4);
  }
  piVar1 = *(int **)(*param_1 + uVar3 * 4);
  if (piVar1 != (int *)0x0) {
    do {
      while( true ) {
        piVar1 = (int *)*piVar1;
        if (piVar1 == (int *)0x0) {
          return (int *)0x0;
        }
        uVar2 = piVar1[1];
        if (param_2 == uVar2) break;
        if (unaff_r6 == 0) {
          uVar2 = uVar2 & unaff_r5;
        }
        else if (param_4 <= uVar2) {
          uVar2 = uVar2 - param_4 * (uVar2 / param_4);
        }
        if (uVar3 != uVar2) {
          return (int *)0x0;
        }
      }
    } while (*(byte *)(piVar1 + 2) != param_2);
  }
  return piVar1;
}


