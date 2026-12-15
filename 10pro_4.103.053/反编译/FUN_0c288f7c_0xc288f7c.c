// FUN_0c288f7c @ 0xc288f7c  (thumb)

int FUN_0c288f7c(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  if ((param_1 == 0) || (piVar5 = *(int **)(param_1 + 0xe0), piVar5 == (int *)0x0)) {
    iVar9 = -0x66;
  }
  else {
    if (*piVar5 == 0) {
      return -100;
    }
    if (param_3 == 0) {
      return 0;
    }
    uVar1 = piVar5[0x20];
    uVar6 = piVar5[2];
    piVar5[4] = param_2;
    piVar5[5] = param_3;
    uVar7 = uVar6 + piVar5[0x1e];
    uVar2 = piVar5[0x1f] + (uint)CARRY4(uVar6,piVar5[0x1e]);
    if (piVar5[0x21] == 0 && (uint)(param_3 <= uVar1) <= (uint)piVar5[0x21]) {
      if (piVar5[0x32] == 0) {
        piVar5[5] = uVar1;
        if (uVar1 == 0) {
          return 0;
        }
        goto LAB_0c288fd2;
      }
      if (uVar2 != 0 || uVar2 < (param_3 <= uVar7)) goto LAB_0c288fd2;
    }
    else if ((uVar2 != 0 || uVar2 < (param_3 <= uVar7)) || (piVar5[0x32] == 0)) goto LAB_0c288fd2;
    piVar5[5] = uVar7;
    if (uVar7 != 0) {
LAB_0c288fd2:
      iVar9 = 0;
      do {
        if (uVar6 == 0) {
          uVar6 = piVar5[0x1e];
          uVar1 = piVar5[0x1f];
          if (uVar6 != 0 || uVar1 != 0) {
            if (uVar1 != 0 || uVar1 < (0x4000 < uVar6)) {
              uVar6 = 0x4000;
              uVar1 = 0;
            }
            iVar3 = FUN_0c287a2c(piVar5 + 0x22,piVar5[0x2d],piVar5[0x10] + piVar5[0x30],
                                 piVar5[0x11] +
                                 piVar5[0x31] + (uint)CARRY4(piVar5[0x10],piVar5[0x30]),0);
            if ((iVar3 != 0) ||
               (uVar2 = (*(code *)piVar5[0x23])(piVar5[0x29],piVar5[0x2d],*piVar5,uVar6),
               uVar2 != uVar6)) {
              return -1;
            }
            uVar7 = piVar5[0x10];
            uVar2 = piVar5[0x1e];
            piVar5[0x10] = uVar7 + uVar6;
            piVar5[0x11] = uVar1 + piVar5[0x11] + (uint)CARRY4(uVar7,uVar6);
            piVar5[0x1e] = uVar2 - uVar6;
            piVar5[0x1f] = (piVar5[0x1f] - uVar1) - (uint)(uVar2 < uVar6);
            piVar5[1] = *piVar5;
            piVar5[2] = uVar6;
            goto LAB_0c2890a2;
          }
          iVar3 = piVar5[0x2e];
          if (iVar3 == 0) {
            return iVar9;
          }
          if (piVar5[0x32] != 0) {
            return iVar9;
          }
LAB_0c2890b2:
          if (iVar3 != 0xc) {
            iVar4 = piVar5[4];
            uVar6 = piVar5[6];
            iVar3 = FUN_0c28d420(piVar5 + 1,2);
            if ((-1 < iVar3) && (piVar5[7] != 0)) {
              iVar3 = -3;
            }
            uVar7 = piVar5[6];
            uVar1 = piVar5[0x1a];
            uVar8 = uVar7 - uVar6;
            piVar5[0x1a] = uVar1 + uVar8;
            piVar5[0x1b] = ((uint)(uVar7 < uVar6) - (uint)(uVar7 < uVar6)) +
                           piVar5[0x1b] + (uint)CARRY4(uVar1,uVar8);
            iVar4 = FUN_0c289ab0(piVar5[0x1c],iVar4,uVar8);
            uVar1 = piVar5[0x20];
            uVar2 = uVar6 + uVar1;
            piVar5[0x20] = uVar2 - uVar7;
            piVar5[0x21] = ((piVar5[0x21] + (uint)CARRY4(uVar6,uVar1)) - (uint)(uVar7 < uVar6)) -
                           (uint)(uVar2 < uVar7);
            iVar9 = iVar9 + uVar8;
            piVar5[0x1c] = iVar4;
            if (iVar3 == 1) {
              return iVar9;
            }
            if (iVar3 != 0) {
              return iVar3;
            }
          }
          iVar4 = piVar5[5];
        }
        else {
LAB_0c2890a2:
          iVar3 = piVar5[0x2e];
          if ((iVar3 != 0) && (piVar5[0x32] == 0)) goto LAB_0c2890b2;
          if ((uint)piVar5[5] <= uVar6) {
            uVar6 = piVar5[5];
          }
          if (uVar6 != 0) {
            uVar1 = 0;
            do {
              *(undefined1 *)(piVar5[4] + uVar1) = *(undefined1 *)(piVar5[1] + uVar1);
              uVar1 = uVar1 + 1;
            } while (uVar6 != uVar1);
            iVar9 = iVar9 + uVar6;
          }
          uVar1 = piVar5[0x1a];
          piVar5[0x1a] = uVar1 + uVar6;
          piVar5[0x1b] = piVar5[0x1b] + (uint)CARRY4(uVar1,uVar6);
          iVar3 = FUN_0c289ab0(piVar5[0x1c],piVar5[4],uVar6);
          uVar1 = piVar5[0x20];
          iVar4 = piVar5[5] - uVar6;
          piVar5[0x20] = uVar1 - uVar6;
          piVar5[0x21] = piVar5[0x21] - (uint)(uVar1 < uVar6);
          piVar5[4] = piVar5[4] + uVar6;
          piVar5[5] = iVar4;
          piVar5[0x1c] = iVar3;
          piVar5[2] = piVar5[2] - uVar6;
          piVar5[1] = piVar5[1] + uVar6;
          piVar5[6] = piVar5[6] + uVar6;
        }
        if (iVar4 == 0) {
          return iVar9;
        }
        uVar6 = piVar5[2];
      } while( true );
    }
    iVar9 = 0;
  }
  return iVar9;
}


