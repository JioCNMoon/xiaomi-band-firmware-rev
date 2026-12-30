// FUN_0c8ceb00 @ 0xc8ceb00  (thumb)

undefined4 FUN_0c8ceb00(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  uint unaff_r4;
  uint uVar3;
  
  if (unaff_r4 != 0) {
    uVar1 = unaff_r4 - 1;
    if ((unaff_r4 & uVar1) == 0) {
      uVar3 = param_3 & uVar1;
    }
    else {
      uVar3 = param_3;
      if (unaff_r4 <= param_3) {
        uVar3 = param_3 - unaff_r4 * (param_3 / unaff_r4);
      }
    }
    piVar2 = *(int **)(*(int *)(param_4 + 0x214) + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((unaff_r4 & uVar1) == 0) {
        do {
          if (param_3 == piVar2[1]) {
            if (piVar2[2] == param_3) {
LAB_0c8ceb58:
              FUN_0c8f4bb0(param_1,param_3,piVar2[4]);
              return param_1;
            }
          }
          else if (uVar3 != (uVar1 & piVar2[1])) break;
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        uVar1 = piVar2[1];
        if (param_3 == uVar1) goto LAB_0c8ceb4e;
        while( true ) {
          if (unaff_r4 <= uVar1) {
            uVar1 = uVar1 - unaff_r4 * (uVar1 / unaff_r4);
          }
          if (uVar3 != uVar1) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) goto LAB_0c8ceb68;
            uVar1 = piVar2[1];
            if (param_3 != uVar1) break;
LAB_0c8ceb4e:
            if (param_3 == piVar2[2]) goto LAB_0c8ceb58;
          }
        }
      }
    }
  }
LAB_0c8ceb68:
  FUN_0c8f4bb0(param_1,param_3,0x7fffffff);
  return param_1;
}


