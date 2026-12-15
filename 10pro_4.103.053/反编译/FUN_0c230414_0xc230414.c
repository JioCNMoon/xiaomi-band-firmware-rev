// FUN_0c230414 @ 0xc230414  (thumb)

undefined8
FUN_0c230414(int param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
            undefined4 *param_6,uint param_7)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  int iStack_3c;
  uint uStack_38;
  uint auStack_2c [2];
  
  if (((param_4 == -1) && (param_7 + 0x1f == (uint)*(ushort *)((int)param_3 + 6))) &&
     (piVar6 = (int *)param_3[8], piVar6 != (int *)0x0)) {
    piVar7 = (int *)*param_6;
    uStack_38 = param_6[1];
    iVar9 = *piVar6;
    if (uStack_38 + 0xb < 0x12) {
      if ((iVar9 != 0) && (uStack_38 != 0xffffffff)) goto FUN_0c22687c;
    }
    else {
      iVar4 = FUN_0ca9d8dc(piVar7,uStack_38 + 0x7ff8000c);
      if (iVar4 == 0) {
        if (iVar9 != 0) goto FUN_0c22687c;
      }
      else {
        if (iVar9 != 0) {
FUN_0c22687c:
          uVar11 = FUN_0c226198(param_1,4,0x2cbe2f54);
          return uVar11;
        }
        piVar7 = (int *)0x0;
        uStack_38 = 0;
      }
    }
    if ((param_7 & 1) == 0) {
      piVar8 = (int *)param_6[2];
      uVar10 = param_6[3];
    }
    else {
      piVar8 = (int *)0x0;
      uVar10 = 3;
    }
    puVar1 = (undefined4 *)FUN_0c215610(param_1,piVar6,piVar7,uStack_38);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_0c23011c(param_1,0x30);
      if (puVar1 == (undefined4 *)0x0) goto LAB_0c23062a;
      *puVar1 = 1;
      puVar1[1] = 0;
      puVar1[2] = piVar6;
      if (*piVar6 == 0) {
        if (0xfffffff4 < uStack_38) {
          *piVar7 = *piVar7 + 1;
        }
      }
      else {
        puVar1[3] = piVar7[6];
        piVar7[6] = (int)puVar1;
      }
      puVar1[8] = piVar7;
      puVar1[9] = uStack_38;
      uVar2 = FUN_0c2118c0(piVar7,uStack_38);
      iVar4 = piVar6[4];
      uVar2 = uVar2 & piVar6[5] - 1U;
      iVar9 = *(int *)(iVar4 + uVar2 * 8);
      *(undefined4 **)(iVar9 + 4) = puVar1 + 6;
      puVar1[6] = iVar9;
      puVar1[7] = iVar4 + uVar2 * 8;
      *(undefined4 **)(iVar4 + uVar2 * 8) = puVar1 + 6;
      iVar9 = piVar6[1];
      *(undefined4 **)(iVar9 + 4) = puVar1 + 4;
      puVar1[4] = iVar9;
      piVar7 = piVar6 + 1;
      puVar1[5] = piVar7;
      piVar6[1] = (int)(puVar1 + 4);
      iVar9 = piVar6[3];
      piVar6[3] = iVar9 + 1U;
      if ((uint)piVar6[6] <= iVar9 + 1U) {
        iVar9 = piVar6[5];
        if (iVar9 == 1) {
          iVar4 = FUN_0c22c4ac(param_1,piVar6[4],0x20,auStack_2c);
          if (iVar4 != 0) {
            iStack_3c = (auStack_2c[0] >> 3) + 4;
LAB_0c23059c:
            iVar9 = iVar4;
            do {
              *(int *)iVar9 = iVar9;
              *(int *)(iVar9 + 4) = iVar9;
              iVar9 = iVar9 + 8;
            } while (iVar4 + iStack_3c * 8 != iVar9);
            goto LAB_0c2305b2;
          }
        }
        else {
          iVar4 = FUN_0c22c4ac(param_1,piVar6[4],iVar9 << 4,auStack_2c);
          if (iVar4 != 0) {
            iStack_3c = iVar9 * 2 + (auStack_2c[0] >> 3);
            if (iStack_3c != 0) goto LAB_0c23059c;
LAB_0c2305b2:
            piVar5 = (int *)piVar6[2];
            if (piVar7 != piVar5) {
              do {
                while (piVar5[-3] != 0) {
                  piVar5 = (int *)piVar5[1];
                  if (piVar7 == piVar5) goto LAB_0c2305f8;
                }
                uVar2 = FUN_0c2118c0(piVar5[4],piVar5[5]);
                uVar2 = uVar2 & iStack_3c - 1U;
                iVar9 = *(int *)(iVar4 + uVar2 * 8);
                *(int **)(iVar9 + 4) = piVar5 + 2;
                piVar5[2] = iVar9;
                piVar5[3] = iVar4 + uVar2 * 8;
                *(int **)(iVar4 + uVar2 * 8) = piVar5 + 2;
                piVar5 = (int *)piVar5[1];
              } while (piVar7 != piVar5);
            }
LAB_0c2305f8:
            piVar6[4] = iVar4;
            piVar6[5] = iStack_3c;
            piVar6[6] = iStack_3c << 1;
          }
        }
      }
    }
    else if ((0xfffffff4 < (uint)puVar1[0xb]) &&
            (iVar9 = *(int *)puVar1[10] + -1, *(int *)puVar1[10] = iVar9, iVar9 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    if (0xfffffff4 < uVar10) {
      *piVar8 = *piVar8 + 1;
    }
    uVar3 = 0xffffffff;
    puVar1[10] = piVar8;
    puVar1[0xb] = uVar10;
    *param_3 = *param_3 + 1;
  }
  else {
    FUN_0c228448(param_1);
LAB_0c23062a:
    param_3 = (int *)0x0;
    uVar3 = 6;
  }
  return CONCAT44(uVar3,param_3);
}


