// FUN_0c532c94 @ 0xc532c94  (thumb)

int FUN_0c532c94(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined1 uVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  uint uVar18;
  uint *puVar19;
  bool bVar20;
  
  if (param_1 == 0) {
    return 0;
  }
  if ((((param_2 == 0) || (param_3 == 0)) || (*(int *)(param_1 + 0x78) == 0)) ||
     (puVar5 = (undefined4 *)FUN_0c3e2fb0(), puVar5 == (undefined4 *)0x0)) {
    return 0;
  }
  func_0x0c596bc8();
  iVar1 = FUN_0c28553c(*puVar5,param_2,param_3);
  if (iVar1 != 2) {
    return iVar1;
  }
  iVar1 = *(int *)(param_2 + 0xc);
  uVar17 = *(undefined4 *)(param_2 + 4);
  piVar2 = (int *)FUN_0c9c1e5c(0x20);
  puVar19 = (uint *)(piVar2 + 4);
  if (puVar19 == (uint *)0x0) goto LAB_0c4b2868;
  uVar3 = func_0x0c5975d8(uVar17);
  if (uVar3 < 0xb) {
    *(byte *)puVar19 = (byte)(uVar3 << 1);
    iVar12 = (int)piVar2 + 0x11;
    if (uVar3 != 0) goto LAB_0c4b29ee;
  }
  else {
    uVar8 = uVar3 + 0x10 & 0xfffffff0;
    iVar12 = FUN_0c9c1e5c(uVar8);
    piVar2[5] = uVar3;
    piVar2[6] = iVar12;
    *puVar19 = uVar8 | 1;
LAB_0c4b29ee:
    iVar12 = func_0x0c595c58(iVar12,uVar17,uVar3);
  }
  *(undefined1 *)(iVar12 + uVar3) = 0;
  piVar2[7] = iVar1;
LAB_0c4b2868:
  if ((undefined4 *)puVar5[2] == (undefined4 *)0x0) {
    puVar16 = puVar5 + 2;
    puVar13 = puVar16;
  }
  else {
    uVar3 = *puVar19;
    uVar8 = ((uint)(byte)uVar3 << 0x18) >> 0x19;
    puVar7 = (undefined4 *)puVar5[2];
    do {
      while( true ) {
        puVar16 = puVar7;
        if ((int)((uint)*(byte *)(puVar16 + 4) << 0x1f) < 0) {
          uVar15 = puVar16[5];
          iVar1 = puVar16[6];
        }
        else {
          uVar15 = (uint)(*(byte *)(puVar16 + 4) >> 1);
          iVar1 = (int)puVar16 + 0x11;
        }
        if (((byte)uVar3 & 1) == 0) break;
        uVar18 = piVar2[5];
        uVar9 = uVar15;
        if (uVar18 <= uVar15) {
          uVar9 = uVar18;
        }
        iVar1 = FUN_0ca4ed90(piVar2[6],iVar1,uVar9);
        if (iVar1 == 0) goto LAB_0c4b28b4;
LAB_0c4b295c:
        if (iVar1 < 0) goto LAB_0c4b295e;
LAB_0c4b28b8:
        puVar7 = (undefined4 *)puVar16[1];
        if ((undefined4 *)puVar16[1] == (undefined4 *)0x0) {
          puVar13 = puVar16 + 1;
          goto LAB_0c4b28ca;
        }
      }
      uVar18 = uVar15;
      if (uVar8 <= uVar15) {
        uVar18 = uVar8;
      }
      iVar1 = FUN_0ca4ed90((int)piVar2 + 0x11,iVar1,uVar18);
      uVar18 = uVar8;
      if (iVar1 != 0) goto LAB_0c4b295c;
LAB_0c4b28b4:
      if (uVar15 <= uVar18) goto LAB_0c4b28b8;
LAB_0c4b295e:
      puVar13 = puVar16;
      puVar7 = (undefined4 *)*puVar16;
    } while ((undefined4 *)*puVar16 != (undefined4 *)0x0);
  }
LAB_0c4b28ca:
  piVar2[2] = (int)puVar16;
  *piVar2 = 0;
  piVar2[1] = 0;
  *puVar13 = piVar2;
  if (*(int *)puVar5[1] != 0) {
    puVar5[1] = *(int *)puVar5[1];
    piVar2 = (int *)*puVar13;
  }
  piVar4 = (int *)puVar5[2];
  bVar20 = piVar4 == piVar2;
  if (bVar20) {
    puVar13 = (undefined4 *)0x1;
  }
  uVar11 = SUB41(puVar13,0);
  if (!bVar20) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar11;
  if (!bVar20) {
    do {
      piVar10 = (int *)piVar2[2];
      if ((char)piVar10[3] != '\0') break;
      piVar14 = (int *)piVar10[2];
      piVar6 = (int *)*piVar14;
      if (piVar10 == piVar6) {
        iVar1 = piVar14[1];
        if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
          if ((int *)*piVar10 != piVar2) {
            piVar2 = (int *)piVar10[1];
            iVar1 = *piVar2;
            piVar10[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar10;
              piVar14 = (int *)piVar10[2];
            }
            piVar2[2] = (int)piVar14;
            piVar4 = (int *)*piVar14;
            if (piVar10 == piVar4) {
              *piVar14 = (int)piVar2;
            }
            if (piVar10 != piVar4) {
              piVar14[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar10;
            piVar10[2] = (int)piVar2;
            piVar14 = (int *)piVar2[2];
            piVar10 = piVar2;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          iVar12 = *piVar14;
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar1 = *(int *)(iVar12 + 4);
          *piVar14 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar14;
          }
          piVar4 = (int *)piVar14[2];
          *(int **)(iVar12 + 8) = piVar4;
          piVar2 = (int *)*piVar4;
          if (piVar2 == piVar14) {
            *piVar4 = iVar12;
          }
          if (piVar2 != piVar14) {
            piVar4[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar14;
          piVar14[2] = iVar12;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar4 == piVar14;
        *(undefined1 *)(iVar1 + 0xc) = 1;
      }
      else {
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar10 == piVar2) {
            iVar1 = piVar2[1];
            *piVar10 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar10;
              piVar14 = (int *)piVar10[2];
            }
            piVar2[2] = (int)piVar14;
            piVar4 = (int *)*piVar14;
            if (piVar10 == piVar4) {
              *piVar14 = (int)piVar2;
            }
            if (piVar10 != piVar4) {
              piVar14[1] = (int)piVar2;
            }
            piVar2[1] = (int)piVar10;
            piVar10[2] = (int)piVar2;
            piVar14 = (int *)piVar2[2];
            piVar10 = piVar2;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          piVar2 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar1 = *piVar2;
          piVar14[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar14;
          }
          puVar7 = (undefined4 *)piVar14[2];
          piVar2[2] = (int)puVar7;
          piVar4 = (int *)*puVar7;
          if (piVar14 == piVar4) {
            *puVar7 = piVar2;
          }
          if (piVar14 != piVar4) {
            puVar7[1] = piVar2;
          }
          *piVar2 = (int)piVar14;
          piVar14[2] = (int)piVar2;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar4 == piVar14;
        *(undefined1 *)(piVar6 + 3) = 1;
      }
      piVar2 = piVar14;
    } while (piVar4 != piVar14);
  }
  puVar5[3] = puVar5[3] + 1;
  return 2;
}


