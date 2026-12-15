// FUN_0ca55a20 @ 0xca55a20  (thumb)

int * FUN_0ca55a20(int param_1,int *param_2,code *param_3,code *param_4,code *param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  
  if ((param_2[7] - 1U & param_2[7]) == 0) {
    puVar7 = (uint *)*param_2;
    iVar1 = param_2[2];
    uVar9 = *puVar7;
    if (iVar1 == 0) {
      iVar1 = 0x5c;
    }
    else {
      if (param_2[1] == 0) {
        puVar8 = puVar7 + -1;
        do {
          puVar8 = puVar8 + 1;
          if (*puVar8 <= uVar9) {
            uVar9 = *puVar8;
          }
        } while (puVar7 + iVar1 + -1 != puVar8);
      }
      else {
        piVar3 = (int *)(param_2[1] + -4);
        puVar7 = puVar7 + -1;
        iVar5 = 0;
        do {
          piVar3 = piVar3 + 1;
          iVar5 = iVar5 + 1;
          if (*piVar3 != 0) {
            uVar9 = 0;
            iVar1 = iVar1 * 100 + 0x5c;
            goto LAB_0ca55a80;
          }
          puVar7 = puVar7 + 1;
          if (*puVar7 <= uVar9) {
            uVar9 = *puVar7;
          }
        } while (iVar5 != iVar1);
      }
      iVar1 = iVar1 * 100 + 0x5c;
    }
LAB_0ca55a80:
    piVar3 = (int *)(*param_3)(param_6,4);
    if (piVar3 != (int *)0x0) {
      func_0x0cbbb510(piVar3,0,iVar1);
      piVar3[6] = (int)param_4;
      piVar3[2] = param_2[7];
      piVar3[0x11] = param_2[5];
      iVar1 = param_2[6];
      piVar3[5] = (int)param_3;
      piVar3[0x12] = iVar1;
      piVar12 = piVar3 + 0x17;
      piVar3[7] = (int)param_5;
      piVar3[4] = param_6;
      iVar1 = (*param_4)(param_6,piVar3);
      piVar3[0xf] = 0;
      piVar3[0x10] = 0;
      piVar3[8] = iVar1;
      *piVar3 = (int)piVar12;
      iVar1 = param_2[2];
      piVar3[3] = uVar9;
      piVar3[1] = iVar1;
      piVar3[0xe] = 0;
      FUN_0ca42574(piVar3 + 10);
      uVar9 = param_2[2];
      if (param_2[2] != 0) {
        uVar6 = 0;
        do {
          piVar10 = piVar12 + uVar6 * 0x19;
          iVar1 = *(int *)(*param_2 + uVar6 * 4);
          iVar5 = uVar6 * 4;
          piVar10[2] = iVar1;
          if (piVar3[3] == 0) {
            iVar1 = iVar1 + 4;
            piVar10[2] = iVar1;
          }
          iVar2 = param_2[3];
          piVar10[7] = (int)piVar3;
          piVar10[5] = iVar2;
          if ((param_2[1] != 0) && (*(int *)(param_2[1] + iVar5) != 0)) {
            piVar10[3] = 0;
            piVar10[1] = *(int *)(param_2[1] + iVar5) * (iVar1 + 7U & 0xfffffff8) + 4;
            iVar1 = FUN_0ca557f0(piVar10);
            piVar12[uVar6 * 0x19] = iVar1;
            if (iVar1 != 0) {
              piVar3[8] = piVar3[8] + piVar10[1];
              goto LAB_0ca55b4e;
            }
LAB_0ca55bf4:
            uVar9 = uVar6;
            if (uVar6 < (uint)param_2[2]) {
              if (uVar6 != 0) {
                piVar12 = piVar3 + -2 + uVar6 * 0x19;
                do {
                  piVar10 = piVar12 + -0x19;
                  FUN_0ca55690(piVar12);
                  piVar12 = piVar10;
                } while (piVar10 != piVar3 + -2);
              }
              goto LAB_0ca55c1c;
            }
            break;
          }
          piVar10[3] = param_2[7] - piVar3[3];
LAB_0ca55b4e:
          piVar10[8] = param_1;
          piVar10[9] = 0xca557f1;
          piVar10[10] = 0xca55955;
          if (piVar3[3] == 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = 0xca5597d;
          }
          piVar10[0xb] = iVar1;
          iVar1 = FUN_0ca54fa4(piVar10);
          if (iVar1 < 0) goto LAB_0ca55bf4;
          uVar9 = param_2[2];
          uVar4 = uVar6 + 1;
          if (uVar4 == uVar9) break;
          iVar1 = *(int *)(*param_2 + iVar5 + 4) - *(int *)(*param_2 + iVar5);
          if (uVar6 == 0) {
            piVar3[9] = iVar1;
            uVar11 = param_2[2];
            uVar9 = 1;
          }
          else {
            uVar11 = uVar9;
            uVar9 = uVar4;
            if (piVar3[9] != iVar1) {
              piVar3[9] = 0;
              uVar11 = param_2[2];
            }
          }
          uVar6 = uVar9;
        } while (uVar9 < uVar11);
      }
      if (piVar3[3] == 0) {
        return piVar3;
      }
      piVar3[0x14] = 0x20 - LZCOUNT((uint)param_2[8] / 0xc);
      uVar6 = param_2[8];
      piVar3[0x15] = uVar6 >> 2;
      iVar1 = FUN_0ca55744(piVar3,4,uVar6 & 0xfffffffc);
      piVar3[0x16] = iVar1;
      if (iVar1 != 0) {
        func_0x0cbbb510(iVar1,0,piVar3[0x15] << 2);
        return piVar3;
      }
      if (uVar9 != 0) {
        piVar12 = piVar3 + -2 + uVar9 * 0x19;
        do {
          piVar10 = piVar12 + -0x19;
          FUN_0ca55690(piVar12);
          piVar12 = piVar10;
        } while (piVar10 != piVar3 + -2);
      }
LAB_0ca55c1c:
      (*param_5)(param_6,piVar3);
    }
  }
  return (int *)0x0;
}


