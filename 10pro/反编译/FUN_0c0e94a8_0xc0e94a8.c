// FUN_0c0e94a8 @ 0xc0e94a8  (thumb)

int FUN_0c0e94a8(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  
  iVar10 = *(int *)(param_1 + 0x14);
  piVar8 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  iVar11 = *piVar8;
  switch(param_2) {
  case 0xa80:
    FUN_0c126a80(piVar8 + 0x16);
    piVar3 = piVar8 + 2;
    do {
      piVar6 = param_3;
      piVar2 = piVar3;
      iVar11 = piVar2[1];
      iVar5 = piVar2[2];
      iVar7 = piVar2[3];
      piVar3 = piVar2 + 4;
      *piVar6 = *piVar2;
      piVar6[1] = iVar11;
      piVar6[2] = iVar5;
      piVar6[3] = iVar7;
      param_3 = piVar6 + 4;
    } while (piVar3 != piVar8 + 10);
    iVar11 = piVar2[5];
    piVar6[4] = *piVar3;
    piVar6[5] = iVar11;
    *(undefined1 *)(iVar10 + 0xd) = 0;
    FUN_0c126ba0(piVar8 + 0x16);
    goto LAB_0c0e9560;
  case 0xa81:
    FUN_0c126a80(piVar8 + 0x16);
    iVar11 = FUN_0c0e9250(param_1,piVar8,iVar10);
    FUN_0c126ba0(piVar8 + 0x16);
    break;
  case 0xa82:
    FUN_0c126a80(piVar8 + 0x16);
    iVar11 = FUN_0c0e93bc(param_1,piVar8,iVar10,param_3);
    FUN_0c126ba0(piVar8 + 0x16);
    break;
  case 0xa83:
    FUN_0c126a80(piVar8 + 0x16);
    piVar8[10] = (int)param_3;
    piVar8[0xb] = 0;
    FUN_0c126ba0(piVar8 + 0x16);
    goto LAB_0c0e9560;
  case 0xa84:
    FUN_0c126a80(piVar8 + 0x16);
    iVar10 = FUN_0c12638c(piVar8 + 0x11);
    if (iVar10 == 0) {
      if (param_3 < *(int **)(iVar11 + 4)) {
        iVar11 = -0x22;
      }
      else {
        *(int **)(iVar11 + 4) = param_3;
        piVar8[3] = (int)param_3;
        iVar11 = 0;
      }
    }
    else {
      iVar11 = -0x10;
    }
    FUN_0c126ba0(piVar8 + 0x16);
    break;
  default:
    pcVar9 = *(code **)(*(int *)(iVar11 + 0xc) + 0x2c);
    if (pcVar9 == (code *)0x0) {
      iVar11 = -0x19;
    }
    else {
      iVar11 = (*pcVar9)(iVar11,param_1,param_2,param_3);
    }
    break;
  case 0xa86:
    pcVar9 = *(code **)(*(int *)(iVar11 + 0xc) + 0x1c);
    goto joined_r0x0c0e9696;
  case 0xa87:
    pcVar9 = *(code **)(*(int *)(iVar11 + 0xc) + 0x20);
    goto joined_r0x0c0e9696;
  case 0xa88:
    pcVar9 = *(code **)(*(int *)(iVar11 + 0xc) + 0x24);
    goto joined_r0x0c0e9696;
  case 0xa91:
    FUN_0c126a80(piVar8 + 0x16);
    uVar4 = piVar8[8] - *(int *)(iVar10 + 0x38);
    if ((int)uVar4 < 1) {
      uVar1 = 0;
    }
    else if (*(int *)(iVar10 + 0x30) == -1) {
      uVar1 = 1;
    }
    else if (uVar4 < *(int *)(iVar10 + 0x30) - ((uint)piVar8[5] >> 1)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
    *(undefined1 *)param_3 = uVar1;
    FUN_0c126ba0(piVar8 + 0x16);
    goto LAB_0c0e9560;
  case 0xa92:
    FUN_0c126a80(piVar8 + 0x16);
    iVar5 = *(int *)(iVar10 + 0x2c);
    iVar7 = *(int *)(iVar10 + 0x30);
    iVar11 = *(int *)(iVar10 + 0x34);
    *param_3 = *(int *)(iVar10 + 0x28);
    param_3[1] = iVar5;
    param_3[2] = iVar7;
    param_3[3] = iVar11;
    iVar11 = *(int *)(iVar10 + 0x3c);
    param_3[4] = *(int *)(iVar10 + 0x38);
    param_3[5] = iVar11;
    FUN_0c126ba0(piVar8 + 0x16);
    goto LAB_0c0e9560;
  case 0xa9b:
    pcVar9 = *(code **)(*(int *)(iVar11 + 0xc) + 0x28);
joined_r0x0c0e9696:
    if (pcVar9 != (code *)0x0) {
      iVar10 = (*pcVar9)(iVar11,param_1,param_3,pcVar9,param_4);
      return iVar10;
    }
    iVar11 = -0x8a;
    break;
  case 0xa9c:
    piVar3 = piVar8 + 0x16;
    FUN_0c126a80(piVar3);
    if (piVar8[6] == 0) {
      FUN_0c126ba0(piVar3);
      iVar11 = -0x16;
    }
    else {
      pcVar9 = *(code **)(*(int *)(iVar11 + 0xc) + 0x18);
      if (pcVar9 == (code *)0x0) {
        *(uint *)(iVar10 + 0x10) = *(uint *)(iVar10 + 0x10) | 1;
        if (*(char *)(iVar10 + 0xc) != '\0') {
          *(undefined1 *)(iVar10 + 0xd) = 1;
          FUN_0c110b44(iVar10 + 8,1,2);
        }
        iVar11 = 0;
      }
      else {
        iVar11 = (*pcVar9)(iVar11,param_1);
        if (-1 < iVar11) {
          *(undefined1 *)(iVar10 + 0x14) = 1;
        }
      }
      FUN_0c126ba0(piVar3);
    }
    break;
  case 0xa9d:
    FUN_0c126a80(piVar8 + 0x16);
    *param_3 = *(int *)(iVar10 + 0x10);
    *(undefined4 *)(iVar10 + 0x10) = 0;
    *(undefined1 *)(iVar10 + 0xd) = 0;
    FUN_0c126ba0(piVar8 + 0x16);
LAB_0c0e9560:
    iVar11 = 0;
  }
  return iVar11;
}


