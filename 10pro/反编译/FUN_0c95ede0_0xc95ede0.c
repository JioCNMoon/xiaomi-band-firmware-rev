// FUN_0c95ede0 @ 0xc95ede0  (thumb)

undefined4 FUN_0c95ede0(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  if (uRam2013da30 != 0) {
    uVar1 = uRam2013da30 - 1;
    if ((uRam2013da30 & uVar1) == 0) {
      uVar5 = param_2 & uVar1;
      piVar4 = *(int **)(iRam2013da2c + uVar5 * 4);
    }
    else {
      uVar5 = param_2;
      if (uRam2013da30 <= param_2) {
        uVar5 = param_2 - uRam2013da30 * (param_2 / uRam2013da30);
      }
      piVar4 = *(int **)(iRam2013da2c + uVar5 * 4);
    }
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam2013da30 & uVar1) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) goto FUN_0c95ee44;
          }
          else if (uVar5 != (uVar1 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar1 = piVar4[1];
        if (param_2 == uVar1) goto LAB_0c95ee3a;
        while( true ) {
          if (uRam2013da30 <= uVar1) {
            uVar1 = uVar1 - uRam2013da30 * (uVar1 / uRam2013da30);
          }
          if (uVar5 != uVar1) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c95eeaa;
            uVar1 = piVar4[1];
            if (param_2 != uVar1) break;
LAB_0c95ee3a:
            if (piVar4[2] == param_2) goto FUN_0c95ee44;
          }
        }
      }
    }
  }
LAB_0c95eeaa:
  uVar2 = FUN_0c8c7a9c(param_1);
  return uVar2;
FUN_0c95ee44:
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
  goto LAB_0c95eeaa;
}


