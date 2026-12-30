// FUN_0c9227a4 @ 0xc9227a4  (thumb)

undefined4 FUN_0c9227a4(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  if (uRam2013d72c != 0) {
    uVar1 = uRam2013d72c - 1;
    if ((uRam2013d72c & uVar1) == 0) {
      uVar5 = param_2 & uVar1;
      piVar4 = *(int **)(iRam2013d728 + uVar5 * 4);
    }
    else {
      uVar5 = param_2;
      if (uRam2013d72c <= param_2) {
        uVar5 = param_2 - uRam2013d72c * (param_2 / uRam2013d72c);
      }
      piVar4 = *(int **)(iRam2013d728 + uVar5 * 4);
    }
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam2013d72c & uVar1) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) goto LAB_0c922808;
          }
          else if (uVar5 != (uVar1 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar1 = piVar4[1];
        if (param_2 == uVar1) goto LAB_0c9227fe;
        while( true ) {
          if (uRam2013d72c <= uVar1) {
            uVar1 = uVar1 - uRam2013d72c * (uVar1 / uRam2013d72c);
          }
          if (uVar5 != uVar1) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c92286e;
            uVar1 = piVar4[1];
            if (param_2 != uVar1) break;
LAB_0c9227fe:
            if (piVar4[2] == param_2) goto LAB_0c922808;
          }
        }
      }
    }
  }
LAB_0c92286e:
  uVar2 = FUN_0c8c7a9c(param_1);
  return uVar2;
LAB_0c922808:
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
  goto LAB_0c92286e;
}


