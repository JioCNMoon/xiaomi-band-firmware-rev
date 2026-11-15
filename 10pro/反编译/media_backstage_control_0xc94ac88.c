// media_backstage_control @ 0xc94ac88  (FUN_0c3a2658)

undefined4 media_backstage_control(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  if (uRam2013d988 != 0) {
    uVar1 = uRam2013d988 - 1;
    if ((uRam2013d988 & uVar1) == 0) {
      uVar5 = param_2 & uVar1;
      piVar4 = *(int **)(iRam2013d984 + uVar5 * 4);
    }
    else {
      uVar5 = param_2;
      if (uRam2013d988 <= param_2) {
        uVar5 = param_2 - uRam2013d988 * (param_2 / uRam2013d988);
      }
      piVar4 = *(int **)(iRam2013d984 + uVar5 * 4);
    }
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam2013d988 & uVar1) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) goto LAB_0c94acec;
          }
          else if (uVar5 != (uVar1 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar1 = piVar4[1];
        if (param_2 == uVar1) goto LAB_0c94ace2;
        while( true ) {
          if (uRam2013d988 <= uVar1) {
            uVar1 = uVar1 - uRam2013d988 * (uVar1 / uRam2013d988);
          }
          if (uVar5 != uVar1) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c94ad52;
            uVar1 = piVar4[1];
            if (param_2 != uVar1) break;
LAB_0c94ace2:
            if (piVar4[2] == param_2) goto LAB_0c94acec;
          }
        }
      }
    }
  }
LAB_0c94ad52:
  uVar2 = func_0x0c8c7a9c(param_1);
  return uVar2;
LAB_0c94acec:
  if ((int)((uint)*(byte *)(piVar4 + 5) << 0x1f) < 0) {
    uVar1 = piVar4[6];
  }
  else {
    uVar1 = (uint)(*(byte *)(piVar4 + 5) >> 1);
  }
  if (uVar1 != 0) {
    if ((int)((uint)*(byte *)(piVar4 + 5) << 0x1f) < 0) {
      iVar3 = piVar4[7];
    }
    else {
      iVar3 = (int)piVar4 + 0x15;
    }
    iVar3 = (**(code **)(*param_1 + 0xec))(param_1,param_2,iVar3,piVar4 + 3,param_4);
    if (iVar3 != 0) {
      if ((int)((uint)*(byte *)(piVar4 + 5) << 0x1f) < 0) {
        iVar3 = piVar4[7];
      }
      else {
        iVar3 = (int)piVar4 + 0x15;
      }
      (*(code *)piVar4[3])(param_1,iVar3);
    }
    return 0;
  }
  goto LAB_0c94ad52;
}


