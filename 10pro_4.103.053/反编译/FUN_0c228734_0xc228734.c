// FUN_0c228734 @ 0xc228734  (thumb)

undefined8
FUN_0c228734(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,int *param_6,
            int param_7)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  if (((param_4 != -1) || (param_7 + 0x1fU != (uint)*(ushort *)(param_3 + 6))) ||
     (piVar5 = *(int **)(param_3 + 0x20), piVar5 == (int *)0x0)) {
    FUN_0c228448(param_1);
    return 0x600000000;
  }
  piVar4 = (int *)*param_6;
  iVar6 = param_6[1];
  if (0x11 < iVar6 + 0xbU) goto LAB_0c2287b4;
  piVar4 = (int *)FUN_0c215610(param_1,piVar5,piVar4,iVar6);
  while( true ) {
    if (piVar4 == (int *)0x0) {
      return 0x100000000;
    }
    param_1 = *(int *)(param_1 + 0x10);
    if (piVar4[1] != 0) {
      return 0x100000001;
    }
    iVar1 = piVar4[6];
    piVar2 = (int *)piVar4[7];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    piVar4[6] = 0;
    piVar4[7] = 0;
    if (*piVar5 == 0) break;
    piVar2 = *(int **)(piVar4[8] + 0x18);
    if (piVar2 != (int *)0x0) {
      if (piVar4 == piVar2) {
        piVar3 = (int *)(piVar4[8] + 0x18);
LAB_0c228872:
        *piVar3 = piVar2[3];
        goto LAB_0c2287f6;
      }
      while (piVar3 = piVar2, piVar2 = (int *)piVar3[3], piVar2 != (int *)0x0) {
        if (piVar4 == piVar2) {
          piVar3 = piVar3 + 3;
          goto LAB_0c228872;
        }
      }
    }
    FUN_0ca3dfe4(0x2cbe1774,0xb458,0);
LAB_0c2287b4:
    iVar1 = FUN_0ca9d8dc(piVar4,iVar6 + 0x7ff8000c,0,0);
    if (iVar1 != 0) {
      piVar4 = (int *)0x0;
      iVar6 = 0;
    }
    piVar4 = (int *)FUN_0c215610(param_1,piVar5,piVar4,iVar6);
  }
  if ((0xfffffff4 < (uint)piVar4[9]) &&
     (iVar6 = *(int *)piVar4[8] + -1, *(int *)piVar4[8] = iVar6, iVar6 < 1)) {
    FUN_0c2149a4(param_1);
  }
LAB_0c2287f6:
  if ((0xfffffff4 < (uint)piVar4[0xb]) &&
     (iVar6 = *(int *)piVar4[10] + -1, *(int *)piVar4[10] = iVar6, iVar6 < 1)) {
    FUN_0c2149a4(param_1);
  }
  iVar6 = *piVar4;
  *piVar4 = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    iVar6 = piVar4[4];
    piVar2 = (int *)piVar4[5];
    *(int **)(iVar6 + 4) = piVar2;
    *piVar2 = iVar6;
    piVar4[4] = 0;
    piVar4[5] = 0;
    (**(code **)(param_1 + 4))(param_1 + 0x10,piVar4);
  }
  else {
    piVar4[8] = 0;
    piVar4[9] = 3;
    piVar4[10] = 0;
    piVar4[0xb] = 3;
    piVar4[1] = 1;
  }
  piVar5[3] = piVar5[3] + -1;
  return 0x100000001;
}


