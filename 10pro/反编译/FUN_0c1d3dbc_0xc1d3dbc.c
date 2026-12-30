// FUN_0c1d3dbc @ 0xc1d3dbc  (thumb)

undefined8
FUN_0c1d3dbc(int param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
            undefined4 *param_6,int param_7)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined8 uVar11;
  int iStack_3c;
  uint uStack_38;
  uint auStack_2c [2];
  
  if (((param_4 == -1) && (param_7 + 0x1fU == (uint)*(ushort *)((int)param_3 + 6))) &&
     (piVar6 = (int *)param_3[8], piVar6 != (int *)0x0)) {
    piVar8 = (int *)*param_6;
    uStack_38 = param_6[1];
    iVar9 = *piVar6;
    if (uStack_38 + 0xb < 0x12) {
      if ((iVar9 != 0) && (uStack_38 != 0xffffffff)) {
LAB_0c1d3e90:
        uVar11 = ActResBP(param_1,0x2cb3bc8c);
        return uVar11;
      }
    }
    else {
      iVar4 = FUN_0c67e37c(piVar8,uStack_38 + 0x7ff8000c,0,0);
      if (iVar4 == 0) {
        if (iVar9 != 0) {
          uVar11 = ActResBP(param_1,0x2cb3bc8c);
          return uVar11;
        }
      }
      else {
        if (iVar9 != 0) goto LAB_0c1d3e90;
        piVar8 = (int *)0x0;
        uStack_38 = 0;
      }
    }
    if (param_7 << 0x1f < 0) {
      uVar5 = 3;
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)param_6[2];
      uVar5 = param_6[3];
    }
    puVar1 = (undefined4 *)FUN_0c1b8de0(param_1,piVar6,piVar8,uStack_38);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_0c1d3ac4(param_1,0x30);
      if (puVar1 == (undefined4 *)0x0) goto LAB_0c1d3fd8;
      *puVar1 = 1;
      puVar1[1] = 0;
      puVar1[2] = piVar6;
      if (*piVar6 == 0) {
        if (0xfffffff4 < uStack_38) {
          *piVar8 = *piVar8 + 1;
        }
      }
      else {
        puVar1[3] = piVar8[6];
        piVar8[6] = (int)puVar1;
      }
      puVar1[9] = uStack_38;
      puVar1[8] = piVar8;
      uVar2 = FUN_0c1b526c(piVar8,uStack_38);
      iVar4 = piVar6[4];
      uVar2 = uVar2 & piVar6[5] - 1U;
      iVar9 = *(int *)(iVar4 + uVar2 * 8);
      *(undefined4 **)(iVar9 + 4) = puVar1 + 6;
      puVar1[6] = iVar9;
      puVar1[7] = iVar4 + uVar2 * 8;
      *(undefined4 **)(iVar4 + uVar2 * 8) = puVar1 + 6;
      iVar9 = piVar6[1];
      piVar8 = piVar6 + 1;
      *(undefined4 **)(iVar9 + 4) = puVar1 + 4;
      puVar1[4] = iVar9;
      puVar1[5] = piVar8;
      piVar6[1] = (int)(puVar1 + 4);
      iVar9 = piVar6[3];
      piVar6[3] = iVar9 + 1U;
      if ((uint)piVar6[6] <= iVar9 + 1U) {
        iVar9 = piVar6[5];
        if (iVar9 == 1) {
          iVar4 = FUN_0c1cfe78(param_1,piVar6[4],0x20,auStack_2c);
          if (iVar4 != 0) {
            iStack_3c = (auStack_2c[0] >> 3) + 4;
LAB_0c1d3f48:
            iVar9 = iVar4;
            do {
              *(int *)iVar9 = iVar9;
              *(int *)(iVar9 + 4) = iVar9;
              iVar9 = iVar9 + 8;
            } while (iVar4 + iStack_3c * 8 != iVar9);
            goto LAB_0c1d3f5a;
          }
        }
        else {
          iVar4 = FUN_0c1cfe78(param_1,piVar6[4],iVar9 << 4,auStack_2c);
          if (iVar4 != 0) {
            iStack_3c = iVar9 * 2 + (auStack_2c[0] >> 3);
            if (iStack_3c != 0) goto LAB_0c1d3f48;
LAB_0c1d3f5a:
            piVar7 = (int *)piVar6[2];
            if (piVar8 != piVar7) {
              do {
                while (piVar7[-3] == 0) {
                  uVar2 = FUN_0c1b526c(piVar7[4],piVar7[5]);
                  uVar2 = uVar2 & iStack_3c - 1U;
                  iVar9 = *(int *)(iVar4 + uVar2 * 8);
                  *(int **)(iVar9 + 4) = piVar7 + 2;
                  piVar7[2] = iVar9;
                  piVar7[3] = iVar4 + uVar2 * 8;
                  *(int **)(iVar4 + uVar2 * 8) = piVar7 + 2;
                  piVar7 = (int *)piVar7[1];
                  if (piVar8 == piVar7) goto LAB_0c1d3f9e;
                }
                piVar7 = (int *)piVar7[1];
              } while (piVar8 != piVar7);
            }
LAB_0c1d3f9e:
            piVar6[4] = iVar4;
            piVar6[5] = iStack_3c;
            piVar6[6] = iStack_3c << 1;
          }
        }
      }
    }
    else if ((0xfffffff4 < (uint)puVar1[0xb]) &&
            (iVar9 = *(int *)puVar1[10] + -1, *(int *)puVar1[10] = iVar9, iVar9 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    }
    if (0xfffffff4 < uVar5) {
      *piVar10 = *piVar10 + 1;
    }
    uVar3 = 0xffffffff;
    puVar1[10] = piVar10;
    puVar1[0xb] = uVar5;
    *param_3 = *param_3 + 1;
  }
  else {
    FUN_0c1cbe30(param_1);
LAB_0c1d3fd8:
    param_3 = (int *)0x0;
    uVar3 = 6;
  }
  return CONCAT44(uVar3,param_3);
}


