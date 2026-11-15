// media_data_array_cmp @ 0xc945b64  (FUN_0c3a2658)

undefined4 media_data_array_cmp(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  if (uRam2013d954 != 0) {
    uVar1 = uRam2013d954 - 1;
    if ((uRam2013d954 & uVar1) == 0) {
      uVar5 = param_2 & uVar1;
      piVar4 = *(int **)(iRam2013d950 + uVar5 * 4);
    }
    else {
      uVar5 = param_2;
      if (uRam2013d954 <= param_2) {
        uVar5 = param_2 - uRam2013d954 * (param_2 / uRam2013d954);
      }
      piVar4 = *(int **)(iRam2013d950 + uVar5 * 4);
    }
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam2013d954 & uVar1) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) goto LAB_0c945bc8;
          }
          else if (uVar5 != (uVar1 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar1 = piVar4[1];
        if (param_2 == uVar1) goto LAB_0c945bbe;
        while( true ) {
          if (uRam2013d954 <= uVar1) {
            uVar1 = uVar1 - uRam2013d954 * (uVar1 / uRam2013d954);
          }
          if (uVar5 != uVar1) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c945c2e;
            uVar1 = piVar4[1];
            if (param_2 != uVar1) break;
LAB_0c945bbe:
            if (piVar4[2] == param_2) goto LAB_0c945bc8;
          }
        }
      }
    }
  }
LAB_0c945c2e:
  uVar2 = func_0x0c8c7a9c(param_1);
  return uVar2;
LAB_0c945bc8:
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
  goto LAB_0c945c2e;
}


