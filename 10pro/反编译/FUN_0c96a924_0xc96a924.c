// FUN_0c96a924 @ 0xc96a924  (thumb)

undefined4 FUN_0c96a924(int *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  if (uRam2013db00 != 0) {
    uVar1 = uRam2013db00 - 1;
    if ((uRam2013db00 & uVar1) == 0) {
      uVar5 = param_2 & uVar1;
    }
    else {
      uVar5 = param_2;
      if (uRam2013db00 <= param_2) {
        uVar5 = param_2 - uRam2013db00 * (param_2 / uRam2013db00);
      }
    }
    piVar4 = *(int **)(iRam2013dafc + uVar5 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam2013db00 & uVar1) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) goto LAB_0c96a98a;
          }
          else if (uVar5 != (uVar1 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar1 = piVar4[1];
        if (param_2 == uVar1) goto LAB_0c96a980;
        while( true ) {
          if (uRam2013db00 <= uVar1) {
            uVar1 = uVar1 - uRam2013db00 * (uVar1 / uRam2013db00);
          }
          if (uVar5 != uVar1) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c96a9c8;
            uVar1 = piVar4[1];
            if (param_2 != uVar1) break;
LAB_0c96a980:
            if (piVar4[2] == param_2) goto LAB_0c96a98a;
          }
        }
      }
    }
  }
LAB_0c96a9c8:
  iVar3 = (**(code **)(*(int *)param_1[0x9a] + 0x18))((int *)param_1[0x9a],param_2);
  if (iVar3 == 0) {
    func_0x0ca005e8(param_1[0x97],0,0xff);
    return 0;
  }
  uVar2 = FUN_0c8c7a9c(param_1,param_2);
  return uVar2;
LAB_0c96a98a:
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
    iVar3 = (**(code **)(*param_1 + 0xec))(param_1,param_2,iVar3,piVar4 + 3);
    if (iVar3 == 0) {
      return 0;
    }
    if ((int)((uint)*(byte *)(piVar4 + 5) << 0x1f) < 0) {
      iVar3 = piVar4[7];
    }
    else {
      iVar3 = (int)piVar4 + 0x15;
    }
    (*(code *)piVar4[3])(param_1,iVar3);
    return 0;
  }
  goto LAB_0c96a9c8;
}


