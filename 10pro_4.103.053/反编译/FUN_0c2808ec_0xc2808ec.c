// FUN_0c2808ec @ 0xc2808ec  (thumb)

int FUN_0c2808ec(int param_1)

{
  int iVar1;
  int *extraout_r1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  
  iVar1 = FUN_0c278a10();
  if (iVar1 != 0) {
    piVar3 = *(int **)(param_1 + 0x34);
    if (piVar3 == (int *)0x0) {
      FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
LAB_0c280956:
      piVar3 = (int *)0x0;
      FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
      iVar1 = *extraout_r1;
      iVar9 = extraout_r1[1];
      iVar4 = extraout_r1[2];
      iVar2 = piVar3[1];
      iVar5 = piVar3[2];
      *extraout_r1 = *piVar3;
      extraout_r1[1] = iVar2;
      extraout_r1[2] = iVar5;
      *piVar3 = iVar1;
      piVar3[1] = iVar9;
      piVar3[2] = iVar4;
      extraout_r1[2] = (int)piVar3;
      piVar6 = (int *)*piVar3;
      bVar10 = piVar6 == piVar3;
      if (bVar10) {
        *piVar6 = (int)extraout_r1;
        piVar6 = (int *)piVar6[1];
      }
      if (!bVar10) {
        piVar3[1] = (int)extraout_r1;
      }
      if (piVar6 != (int *)0x0) {
        piVar6[2] = (int)piVar3;
      }
      if (*extraout_r1 != 0) {
        *(int **)(*extraout_r1 + 8) = extraout_r1;
      }
      if (extraout_r1[1] != 0) {
        *(int **)(extraout_r1[1] + 8) = extraout_r1;
      }
      puVar7 = (undefined4 *)piVar3[2];
      if (puVar7 != (undefined4 *)0x0) {
        piVar6 = (int *)*puVar7;
        if (piVar6 == extraout_r1) {
          *puVar7 = piVar3;
        }
        if (piVar6 != extraout_r1) {
          puVar7[1] = piVar3;
        }
        return iVar1;
      }
      *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar3;
      return iVar1;
    }
    if (param_1 != *piVar3) goto LAB_0c280956;
    iVar1 = FUN_0c278a10(piVar3 + 8);
    if (iVar1 == 0) {
      uVar8 = *(uint *)(param_1 + 0x30);
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0c278508(piVar3 + 8,0xc28087d);
      uVar8 = *(uint *)(param_1 + 0x30);
    }
    if (((int)(uVar8 << 0x1d) < 0) &&
       (*(uint *)(param_1 + 0x30) = uVar8 & 0xfffffffb, (int)(uVar8 << 0x1c) < 0)) {
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
      iVar9 = *(int *)(param_1 + 0x34);
      goto joined_r0x0c280930;
    }
  }
  iVar9 = *(int *)(param_1 + 0x34);
joined_r0x0c280930:
  if (iVar9 != 0) {
    return iVar1;
  }
  if ((~*(uint *)(param_1 + 0x30) & 1) == 0) {
    if (-1 < (int)(*(uint *)(param_1 + 0x30) << 0x1e)) {
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xec);
      *(int *)(*(int *)(param_1 + 4) + 0xec) = param_1;
      return param_1;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  return 0x7fffffff;
}


