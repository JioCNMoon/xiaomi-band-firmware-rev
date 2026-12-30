// FUN_0c09b724 @ 0xc09b724  (thumb)

int FUN_0c09b724(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iStack_34;
  
  if ((param_1 == 0) || (piVar8 = *(int **)(param_1 + 0xe0), piVar8 == (int *)0x0)) {
    iStack_34 = -0x66;
  }
  else if (*piVar8 == 0) {
    iStack_34 = -100;
  }
  else if (param_3 == 0) {
    iStack_34 = 0;
  }
  else {
    piVar8[4] = param_2;
    piVar8[5] = param_3;
    if ((piVar8[0x21] == 0 && (uint)(param_3 <= (uint)piVar8[0x20]) <= (uint)piVar8[0x21]) &&
       (piVar8[0x32] == 0)) {
      piVar8[5] = piVar8[0x20];
    }
    uVar7 = piVar8[2] + piVar8[0x1e];
    uVar6 = piVar8[0x1f] + (uint)CARRY4(piVar8[2],piVar8[0x1e]);
    if ((uVar6 == 0 && (param_3 <= uVar7) <= uVar6) && (piVar8[0x32] != 0)) {
      piVar8[5] = uVar7;
    }
    iStack_34 = 0;
    while (piVar8[5] != 0) {
      if (piVar8[2] == 0) {
        uVar7 = piVar8[0x1e];
        uVar6 = piVar8[0x1f];
        if (uVar7 != 0 || uVar6 != 0) {
          bVar1 = uVar6 != 0;
          bVar2 = uVar6 < (0x3fff < uVar7);
          if (bVar1 || bVar2) {
            uVar6 = 0;
          }
          if (bVar1 || bVar2) {
            uVar7 = 0x4000;
          }
          iVar3 = FUN_0c09b25c(piVar8 + 0x22,piVar8[0x2d],piVar8[0x10] + piVar8[0x30],
                               piVar8[0x11] + piVar8[0x31] + (uint)CARRY4(piVar8[0x10],piVar8[0x30])
                               ,0);
          if ((iVar3 != 0) ||
             (uVar4 = (*(code *)piVar8[0x23])(piVar8[0x29],piVar8[0x2d],*piVar8,uVar7),
             uVar4 != uVar7)) {
            return -1;
          }
          uVar4 = piVar8[0x10];
          piVar8[0x10] = uVar4 + uVar7;
          piVar8[0x11] = uVar6 + piVar8[0x11] + (uint)CARRY4(uVar4,uVar7);
          uVar4 = piVar8[0x1e];
          piVar8[0x1e] = uVar4 - uVar7;
          piVar8[0x1f] = (piVar8[0x1f] - uVar6) - (uint)(uVar4 < uVar7);
          piVar8[1] = *piVar8;
          piVar8[2] = uVar7;
        }
      }
      if ((piVar8[0x2e] == 0) || (piVar8[0x32] != 0)) {
        uVar6 = piVar8[2];
        if ((uVar6 == 0) && (piVar8[0x1e] == 0 && piVar8[0x1f] == 0)) {
          return iStack_34;
        }
        if ((uint)piVar8[5] <= uVar6) {
          uVar6 = piVar8[5];
        }
        uVar7 = 0;
        while( true ) {
          iVar3 = piVar8[4];
          iVar10 = piVar8[1];
          if (uVar6 == uVar7) break;
          *(undefined1 *)(iVar3 + uVar7) = *(undefined1 *)(iVar10 + uVar7);
          uVar7 = uVar7 + 1;
        }
        uVar7 = piVar8[0x1a];
        piVar8[0x1a] = uVar7 + uVar6;
        piVar8[0x1b] = piVar8[0x1b] + (uint)CARRY4(uVar7,uVar6);
        iVar5 = FUN_0c097464(piVar8[0x1c],iVar3,uVar6);
        uVar7 = piVar8[0x20];
        piVar8[0x20] = uVar7 - uVar6;
        piVar8[0x21] = piVar8[0x21] - (uint)(uVar7 < uVar6);
        piVar8[2] = piVar8[2] - uVar6;
        piVar8[0x1c] = iVar5;
        piVar8[5] = piVar8[5] - uVar6;
        piVar8[1] = iVar10 + uVar6;
        piVar8[4] = iVar3 + uVar6;
        piVar8[6] = piVar8[6] + uVar6;
        iStack_34 = iStack_34 + uVar6;
      }
      else if (piVar8[0x2e] != 0xc) {
        iVar10 = piVar8[4];
        uVar6 = piVar8[6];
        iVar3 = sensor_compass(piVar8 + 1,2);
        if ((-1 < iVar3) && (piVar8[7] != 0)) {
          iVar3 = -3;
        }
        uVar7 = piVar8[0x1a];
        uVar11 = piVar8[6];
        uVar4 = uVar11 - uVar6;
        piVar8[0x1a] = uVar7 + uVar4;
        piVar8[0x1b] = ((uint)(uVar11 < uVar6) - (uint)(uVar11 < uVar6)) +
                       piVar8[0x1b] + (uint)CARRY4(uVar7,uVar4);
        iVar10 = FUN_0c097464(piVar8[0x1c],iVar10);
        uVar7 = piVar8[0x20];
        uVar9 = uVar6 + uVar7;
        piVar8[0x20] = uVar9 - uVar11;
        piVar8[0x21] = ((piVar8[0x21] + (uint)CARRY4(uVar6,uVar7)) - (uint)(uVar11 < uVar6)) -
                       (uint)(uVar9 < uVar11);
        iStack_34 = iStack_34 + uVar4;
        piVar8[0x1c] = iVar10;
        if (iVar3 == 1) {
          return iStack_34;
        }
        if (iVar3 != 0) {
          return iVar3;
        }
      }
    }
  }
  return iStack_34;
}


