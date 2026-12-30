// FUN_0c8ceafa @ 0xc8ceafa  (thumb)

undefined4 FUN_0c8ceafa(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *(uint *)(param_4 + 0x218);
  if (uVar3 != 0) {
    uVar1 = uVar3 - 1;
    if ((uVar3 & uVar1) == 0) {
      uVar4 = param_3 & uVar1;
    }
    else {
      uVar4 = param_3;
      if (uVar3 <= param_3) {
        uVar4 = param_3 - uVar3 * (param_3 / uVar3);
      }
    }
    piVar2 = *(int **)(*(int *)(param_4 + 0x214) + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uVar3 & uVar1) == 0) {
        do {
          if (param_3 == piVar2[1]) {
            if (piVar2[2] == param_3) {
LAB_0c8ceb58:
              FUN_0c8f4bb0(param_1,param_3,piVar2[4]);
              return param_1;
            }
          }
          else if (uVar4 != (uVar1 & piVar2[1])) break;
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        uVar1 = piVar2[1];
        if (param_3 == uVar1) goto LAB_0c8ceb4e;
        while( true ) {
          if (uVar3 <= uVar1) {
            uVar1 = uVar1 - uVar3 * (uVar1 / uVar3);
          }
          if (uVar4 != uVar1) break;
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


