// FUN_0c978f38 @ 0xc978f38  (thumb)

int FUN_0c978f38(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  undefined1 uVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  uint uVar17;
  uint *puVar18;
  bool bVar19;
  
  func_0x0ca00be0();
  iVar1 = FUN_0c227780(*param_1,param_2,param_3);
  if (iVar1 != 2) {
    return iVar1;
  }
  iVar1 = *(int *)(param_2 + 0xc);
  uVar16 = *(undefined4 *)(param_2 + 4);
  piVar2 = (int *)FUN_0c689664(0x20);
  puVar18 = (uint *)(piVar2 + 4);
  if (puVar18 == (uint *)0x0) goto LAB_0c978fa0;
  uVar3 = func_0x0ca00c88(uVar16);
  if (uVar3 < 0xb) {
    *(byte *)puVar18 = (byte)(uVar3 << 1);
    iVar11 = (int)piVar2 + 0x11;
    if (uVar3 != 0) goto LAB_0c979126;
  }
  else {
    uVar7 = uVar3 + 0x10 & 0xfffffff0;
    iVar11 = FUN_0c689664(uVar7);
    piVar2[5] = uVar3;
    piVar2[6] = iVar11;
    *puVar18 = uVar7 | 1;
LAB_0c979126:
    iVar11 = func_0x0ca00680(iVar11,uVar16,uVar3);
  }
  *(undefined1 *)(iVar11 + uVar3) = 0;
  piVar2[7] = iVar1;
LAB_0c978fa0:
  if ((undefined4 *)param_1[2] == (undefined4 *)0x0) {
    puVar15 = param_1 + 2;
    puVar12 = puVar15;
  }
  else {
    uVar3 = *puVar18;
    uVar7 = ((uint)(byte)uVar3 << 0x18) >> 0x19;
    puVar6 = (undefined4 *)param_1[2];
    do {
      while( true ) {
        puVar15 = puVar6;
        if ((int)((uint)*(byte *)(puVar15 + 4) << 0x1f) < 0) {
          uVar14 = puVar15[5];
          iVar1 = puVar15[6];
        }
        else {
          uVar14 = (uint)(*(byte *)(puVar15 + 4) >> 1);
          iVar1 = (int)puVar15 + 0x11;
        }
        if (((byte)uVar3 & 1) == 0) break;
        uVar17 = piVar2[5];
        uVar8 = uVar14;
        if (uVar17 <= uVar14) {
          uVar8 = uVar17;
        }
        iVar1 = FUN_0c130b48(piVar2[6],iVar1,uVar8);
        if (iVar1 == 0) goto LAB_0c978fec;
LAB_0c979094:
        if (iVar1 < 0) goto LAB_0c979096;
LAB_0c978ff0:
        puVar6 = (undefined4 *)puVar15[1];
        if ((undefined4 *)puVar15[1] == (undefined4 *)0x0) {
          puVar12 = puVar15 + 1;
          goto LAB_0c979002;
        }
      }
      uVar17 = uVar14;
      if (uVar7 <= uVar14) {
        uVar17 = uVar7;
      }
      iVar1 = FUN_0c130b48((int)piVar2 + 0x11,iVar1,uVar17);
      uVar17 = uVar7;
      if (iVar1 != 0) goto LAB_0c979094;
LAB_0c978fec:
      if (uVar14 <= uVar17) goto LAB_0c978ff0;
LAB_0c979096:
      puVar12 = puVar15;
      puVar6 = (undefined4 *)*puVar15;
    } while ((undefined4 *)*puVar15 != (undefined4 *)0x0);
  }
LAB_0c979002:
  piVar2[2] = (int)puVar15;
  *piVar2 = 0;
  piVar2[1] = 0;
  *puVar12 = piVar2;
  if (*(int *)param_1[1] != 0) {
    param_1[1] = *(int *)param_1[1];
    piVar2 = (int *)*puVar12;
  }
  piVar4 = (int *)param_1[2];
  bVar19 = piVar4 == piVar2;
  if (bVar19) {
    puVar12 = (undefined4 *)0x1;
  }
  uVar10 = SUB41(puVar12,0);
  if (!bVar19) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar10;
  if (!bVar19) {
    do {
      piVar9 = (int *)piVar2[2];
      if ((char)piVar9[3] != '\0') break;
      piVar13 = (int *)piVar9[2];
      piVar5 = (int *)*piVar13;
      if (piVar9 == piVar5) {
        iVar1 = piVar13[1];
        if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
          if ((int *)*piVar9 != piVar2) {
            piVar2 = (int *)piVar9[1];
            iVar1 = *piVar2;
            piVar9[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar9;
              piVar13 = (int *)piVar9[2];
            }
            piVar2[2] = (int)piVar13;
            piVar4 = (int *)*piVar13;
            if (piVar9 == piVar4) {
              *piVar13 = (int)piVar2;
            }
            if (piVar9 != piVar4) {
              piVar13[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar9;
            piVar9[2] = (int)piVar2;
            piVar13 = (int *)piVar2[2];
            piVar9 = piVar2;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar11 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar1 = *(int *)(iVar11 + 4);
          *piVar13 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar13;
          }
          piVar4 = (int *)piVar13[2];
          *(int **)(iVar11 + 8) = piVar4;
          piVar2 = (int *)*piVar4;
          if (piVar2 == piVar13) {
            *piVar4 = iVar11;
          }
          if (piVar2 != piVar13) {
            piVar4[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar13;
          piVar13[2] = iVar11;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar4 == piVar13;
        *(undefined1 *)(iVar1 + 0xc) = 1;
      }
      else {
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar9 == piVar2) {
            iVar1 = piVar2[1];
            *piVar9 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar9;
              piVar13 = (int *)piVar9[2];
            }
            piVar2[2] = (int)piVar13;
            piVar4 = (int *)*piVar13;
            if (piVar9 == piVar4) {
              *piVar13 = (int)piVar2;
            }
            if (piVar9 != piVar4) {
              piVar13[1] = (int)piVar2;
            }
            piVar2[1] = (int)piVar9;
            piVar9[2] = (int)piVar2;
            piVar13 = (int *)piVar2[2];
            piVar9 = piVar2;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar2 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar1 = *piVar2;
          piVar13[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar13;
          }
          puVar6 = (undefined4 *)piVar13[2];
          piVar2[2] = (int)puVar6;
          piVar4 = (int *)*puVar6;
          if (piVar13 == piVar4) {
            *puVar6 = piVar2;
          }
          if (piVar13 != piVar4) {
            puVar6[1] = piVar2;
          }
          *piVar2 = (int)piVar13;
          piVar13[2] = (int)piVar2;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar4 == piVar13;
        *(undefined1 *)(piVar5 + 3) = 1;
      }
      piVar2 = piVar13;
    } while (piVar4 != piVar13);
  }
  param_1[3] = param_1[3] + 1;
  return 2;
}


