// notifications_set_focus_v1_data @ 0xc951fa4  (FUN_0c3a2658)

undefined4
notifications_set_focus_v1_data(int param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = *(uint *)(param_1 + 0x218);
  if (uVar3 != 0) {
    uVar5 = uVar3 - 1;
    if ((uVar3 & uVar5) == 0) {
      uVar4 = param_2 & uVar5;
    }
    else {
      uVar4 = param_2;
      if (uVar3 <= param_2) {
        uVar4 = param_2 - uVar3 * (param_2 / uVar3);
      }
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x214) + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uVar3 & uVar5) == 0) {
        do {
          if (param_2 == piVar2[1]) {
            if (piVar2[2] == param_2) {
LAB_0c95200a:
              uVar1 = func_0x0c8d0288();
              return uVar1;
            }
          }
          else if (uVar4 != (uVar5 & piVar2[1])) break;
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        uVar5 = piVar2[1];
        if (param_2 == uVar5) goto LAB_0c952004;
        while( true ) {
          if (uVar3 <= uVar5) {
            uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
          }
          if (uVar4 != uVar5) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) goto LAB_0c951fae;
            uVar5 = piVar2[1];
            if (param_2 != uVar5) break;
LAB_0c952004:
            if (param_2 == piVar2[2]) goto LAB_0c95200a;
          }
        }
      }
    }
  }
LAB_0c951fae:
  *param_4 = 0;
  return 0;
}


