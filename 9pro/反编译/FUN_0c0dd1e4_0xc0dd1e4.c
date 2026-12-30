// FUN_0c0dd1e4 @ 0xc0dd1e4  (thumb)

void FUN_0c0dd1e4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = 0;
  iVar7 = param_1[1];
  uVar3 = 0;
  for (piVar4 = *(int **)(iVar7 + 0x44); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0xb]) {
    uVar2 = uVar3;
    if (*piVar4 == 0) {
      uVar5 = piVar4[2] * piVar4[1];
      uVar6 = piVar4[3] * piVar4[2] + uVar6;
      uVar2 = uVar3 + uVar5;
      if (CARRY4(uVar3,uVar5)) {
        FUN_0c0d88a8(param_1,10,uVar5,uVar3,param_4);
      }
    }
    uVar3 = uVar2;
  }
  for (piVar4 = *(int **)(iVar7 + 0x48); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0xb]) {
    uVar2 = uVar3;
    if (*piVar4 == 0) {
      uVar5 = piVar4[2] * piVar4[1] * 0x80;
      uVar2 = uVar3 + uVar5;
      uVar6 = uVar6 + piVar4[3] * piVar4[2] * 0x80;
      if (CARRY4(uVar3,uVar5)) {
        FUN_0c0d88a8(param_1,0xb,uVar5,uVar3,param_4);
      }
    }
    uVar3 = uVar2;
  }
  if (uVar6 == 0) {
    return;
  }
  uVar2 = *(uint *)(param_1[1] + 0x2c);
  if (uVar2 != 0) {
    uVar5 = 0;
    if (*(uint *)(iVar7 + 0x4c) < uVar2) {
      uVar5 = uVar2 - *(uint *)(iVar7 + 0x4c);
    }
    if (uVar5 < uVar3) {
      if (uVar5 < uVar6) {
        uVar5 = 1;
      }
      else {
        uVar5 = uVar5 / uVar6;
      }
      goto LAB_0c0dd222;
    }
  }
  uVar5 = 1000000000;
LAB_0c0dd222:
  for (piVar4 = *(int **)(iVar7 + 0x44); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0xb]) {
    if (*piVar4 == 0) {
      if (uVar5 < (piVar4[1] - 1U) / (uint)piVar4[3] + 1) {
        piVar4[4] = uVar5 * piVar4[3];
        *(undefined4 *)(*param_1 + 0x14) = 0x31;
        (**(code **)*param_1)(param_1);
        piVar4[10] = 1;
      }
      else {
        piVar4[4] = piVar4[1];
      }
      iVar1 = FUN_0c0dd0d0(param_1,1,piVar4[2],piVar4[4]);
      *piVar4 = iVar1;
      iVar1 = *(int *)(iVar7 + 0x50);
      piVar4[7] = 0;
      piVar4[5] = iVar1;
      piVar4[6] = 0;
      piVar4[9] = 0;
    }
  }
  for (piVar4 = *(int **)(iVar7 + 0x48); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0xb]) {
    if (*piVar4 == 0) {
      if (uVar5 < (piVar4[1] - 1U) / (uint)piVar4[3] + 1) {
        piVar4[4] = uVar5 * piVar4[3];
        *(undefined4 *)(*param_1 + 0x14) = 0x31;
        (**(code **)*param_1)(param_1);
        piVar4[10] = 1;
      }
      else {
        piVar4[4] = piVar4[1];
      }
      iVar1 = FUN_0c0dd164(param_1,1,piVar4[2],piVar4[4]);
      *piVar4 = iVar1;
      iVar1 = *(int *)(iVar7 + 0x50);
      piVar4[7] = 0;
      piVar4[5] = iVar1;
      piVar4[6] = 0;
      piVar4[9] = 0;
    }
  }
  return;
}


