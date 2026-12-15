// FUN_0c315560 @ 0xc315560  (thumb)

void FUN_0c315560(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  
  iVar6 = param_1[1];
  piVar4 = *(int **)(iVar6 + 0x44);
  if (piVar4 == (int *)0x0) {
    piVar4 = *(int **)(iVar6 + 0x48);
    if (piVar4 != (int *)0x0) {
      uVar5 = 0;
      uVar7 = 0;
      goto LAB_0c3155c0;
    }
  }
  else {
    uVar5 = 0;
    uVar7 = 0;
    do {
      if (*piVar4 == 0) {
        uVar2 = piVar4[2] * piVar4[1];
        bVar8 = CARRY4(uVar5,uVar2);
        uVar5 = uVar5 + uVar2;
        uVar7 = piVar4[3] * piVar4[2] + uVar7;
        if (bVar8) {
          *(undefined4 *)(*param_1 + 0x14) = 0x36;
          *(undefined4 *)(*param_1 + 0x18) = 10;
          (**(code **)*param_1)(param_1);
        }
      }
      piVar4 = (int *)piVar4[0xb];
    } while (piVar4 != (int *)0x0);
    for (piVar4 = *(int **)(iVar6 + 0x48); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0xb]) {
LAB_0c3155c0:
      if (*piVar4 == 0) {
        uVar2 = piVar4[2] * piVar4[1] * 0x80;
        bVar8 = CARRY4(uVar5,uVar2);
        uVar5 = uVar5 + uVar2;
        uVar7 = uVar7 + piVar4[3] * piVar4[2] * 0x80;
        if (bVar8) {
          *(undefined4 *)(*param_1 + 0x14) = 0x36;
          *(undefined4 *)(*param_1 + 0x18) = 0xb;
          (**(code **)*param_1)(param_1);
        }
      }
    }
    if (uVar7 != 0) {
      uVar2 = FUN_0c315d34(param_1,uVar7,uVar5,*(undefined4 *)(iVar6 + 0x4c));
      if (uVar2 < uVar5) {
        if (uVar2 < uVar7) {
          uVar2 = 1;
        }
        else {
          uVar2 = uVar2 / uVar7;
        }
      }
      else {
        uVar2 = 1000000000;
      }
      for (piVar4 = *(int **)(iVar6 + 0x44); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0xb]) {
        while (*piVar4 == 0) {
          iVar1 = piVar4[2];
          iVar3 = piVar4[1];
          if (uVar2 < (iVar3 - 1U) / (uint)piVar4[3] + 1) {
            piVar4[4] = uVar2 * piVar4[3];
            FUN_0c315d60(param_1,piVar4 + 0xc,iVar3 * iVar1);
            iVar1 = piVar4[2];
            piVar4[10] = 1;
            iVar3 = piVar4[4];
          }
          else {
            piVar4[4] = iVar3;
          }
          iVar1 = FUN_0c315498(param_1,1,iVar1,iVar3);
          *piVar4 = iVar1;
          iVar1 = *(int *)(iVar6 + 0x50);
          piVar4[7] = 0;
          piVar4[5] = iVar1;
          piVar4[6] = 0;
          piVar4[9] = 0;
          piVar4 = (int *)piVar4[0xb];
          if (piVar4 == (int *)0x0) goto LAB_0c315664;
        }
      }
LAB_0c315664:
      for (piVar4 = *(int **)(iVar6 + 0x48); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0xb]) {
        if (*piVar4 == 0) {
          iVar1 = piVar4[2];
          iVar3 = piVar4[1];
          if (uVar2 < (iVar3 - 1U) / (uint)piVar4[3] + 1) {
            piVar4[4] = uVar2 * piVar4[3];
            FUN_0c315d60(param_1,piVar4 + 0xc,iVar3 * iVar1 * 0x80);
            iVar1 = piVar4[2];
            piVar4[10] = 1;
            iVar3 = piVar4[4];
          }
          else {
            piVar4[4] = iVar3;
          }
          iVar1 = FUN_0c315414(param_1,1,iVar1,iVar3);
          *piVar4 = iVar1;
          iVar1 = *(int *)(iVar6 + 0x50);
          piVar4[7] = 0;
          piVar4[5] = iVar1;
          piVar4[6] = 0;
          piVar4[9] = 0;
        }
      }
    }
  }
  return;
}


