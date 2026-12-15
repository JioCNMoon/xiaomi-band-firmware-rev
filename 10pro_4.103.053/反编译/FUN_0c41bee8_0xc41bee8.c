// FUN_0c41bee8 @ 0xc41bee8  (thumb)

int FUN_0c41bee8(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  bool bVar18;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iStack_40 = 0;
  iStack_3c = 0;
  iStack_44 = 0;
  iVar1 = FUN_0c3f558c(param_1,param_3,&iStack_44);
  if (iVar1 == 0) {
    uStack_38 = param_4;
    uVar2 = func_0x0c5975d8(param_2);
    if (uVar2 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
      iVar15 = (int)&uStack_34 + 1;
      if (uVar2 != 0) goto LAB_0c41c028;
    }
    else {
      uVar13 = uVar2 + 0x10 & 0xfffffff0;
      iVar15 = FUN_0c9c1e5c(uVar13);
      uStack_34 = uVar13 | 1;
      uStack_30 = uVar2;
      iStack_2c = iVar15;
LAB_0c41c028:
      iVar15 = func_0x0c595e30(iVar15,param_2,uVar2);
    }
    uVar13 = uStack_38;
    piVar11 = *(int **)(param_1 + 0x1d4);
    piVar16 = (int *)(param_1 + 0x1d4);
    *(undefined1 *)(iVar15 + uVar2) = 0;
    iVar15 = iStack_2c;
    uVar2 = uStack_30;
    piVar14 = piVar16;
    if (piVar11 != (int *)0x0) {
      uVar17 = uStack_34 & 1;
      if ((uStack_34 & 1) == 0) {
        uVar2 = uStack_34 >> 1 & 0x7f;
        do {
          uVar9 = piVar11[4];
          piVar14 = piVar16;
          while (piVar16 = piVar11, uVar9 <= uVar13) {
            if (uVar13 == uVar9) {
              if ((int)((uint)*(byte *)(piVar16 + 5) << 0x1f) < 0) {
                uVar9 = piVar16[6];
                iVar15 = piVar16[7];
              }
              else {
                uVar9 = (uint)(*(byte *)(piVar16 + 5) >> 1);
                iVar15 = (int)piVar16 + 0x15;
              }
              uVar7 = uVar2;
              if (uVar9 <= uVar2) {
                uVar7 = uVar9;
              }
              iVar15 = FUN_0ca4ed90((int)&uStack_34 + 1,iVar15,uVar7);
              if (iVar15 == 0) {
                if (uVar2 < uVar9) break;
              }
              else if (iVar15 < 0) break;
            }
            if (uVar13 <= (uint)piVar16[4]) {
              if (uVar13 != piVar16[4]) goto LAB_0c41bfa4;
              if ((int)((uint)*(byte *)(piVar16 + 5) << 0x1f) < 0) {
                uVar9 = piVar16[6];
                iVar15 = piVar16[7];
              }
              else {
                uVar9 = (uint)(*(byte *)(piVar16 + 5) >> 1);
                iVar15 = (int)piVar16 + 0x15;
              }
              uVar7 = uVar2;
              if (uVar9 <= uVar2) {
                uVar7 = uVar9;
              }
              iVar15 = FUN_0ca4ed90(iVar15,(int)&uStack_34 + 1,uVar7);
              if (iVar15 == 0) {
                if (uVar2 <= uVar9) goto LAB_0c41bfa4;
              }
              else if (-1 < iVar15) goto LAB_0c41bfa4;
            }
            piVar11 = (int *)piVar16[1];
            if (piVar11 == (int *)0x0) goto LAB_0c41c314;
            piVar14 = piVar16 + 1;
            uVar9 = piVar11[4];
          }
          piVar11 = (int *)*piVar16;
          piVar14 = piVar16;
        } while (piVar11 != (int *)0x0);
      }
      else {
        do {
          while( true ) {
            piVar16 = piVar11;
            if (uVar13 < (uint)piVar16[4]) goto LAB_0c41c04a;
            if (uVar13 == piVar16[4]) break;
LAB_0c41bf96:
            uVar9 = piVar16[4];
            if (uVar13 < uVar9 || uVar13 == uVar9) {
              if (uVar13 != uVar9) goto LAB_0c41bfa4;
              if ((int)((uint)*(byte *)(piVar16 + 5) << 0x1f) < 0) {
                uVar9 = piVar16[6];
                iVar5 = piVar16[7];
              }
              else {
                uVar9 = (uint)(*(byte *)(piVar16 + 5) >> 1);
                iVar5 = (int)piVar16 + 0x15;
              }
              uVar7 = uVar2;
              if (uVar9 <= uVar2) {
                uVar7 = uVar9;
              }
              iVar5 = FUN_0ca4ed90(iVar5,iVar15,uVar7);
              if (iVar5 == 0) {
                if (uVar2 <= uVar9) goto LAB_0c41bfa4;
              }
              else if (-1 < iVar5) goto LAB_0c41bfa4;
            }
            if ((int *)piVar16[1] == (int *)0x0) goto LAB_0c41c314;
            piVar11 = (int *)piVar16[1];
            piVar14 = piVar16 + 1;
          }
          if ((int)((uint)*(byte *)(piVar16 + 5) << 0x1f) < 0) {
            uVar9 = piVar16[6];
            iVar5 = piVar16[7];
          }
          else {
            uVar9 = (uint)(*(byte *)(piVar16 + 5) >> 1);
            iVar5 = (int)piVar16 + 0x15;
          }
          uVar7 = uVar2;
          if (uVar9 <= uVar2) {
            uVar7 = uVar9;
          }
          iVar5 = FUN_0ca4ed90(iVar15,iVar5,uVar7);
          if (iVar5 != 0) {
            if (iVar5 < 0) goto LAB_0c41c04a;
            goto LAB_0c41bf96;
          }
          if (uVar9 <= uVar2) goto LAB_0c41bf96;
LAB_0c41c04a:
          piVar11 = (int *)*piVar16;
          piVar14 = piVar16;
        } while ((int *)*piVar16 != (int *)0x0);
      }
    }
    goto LAB_0c41c1aa;
  }
  FUN_0c45f594(1,0x2cc1c64c,0x2cc1c62c,param_2,param_3);
  goto LAB_0c41c068;
LAB_0c41bfa4:
  if (*piVar14 == 0) goto LAB_0c41c1aa;
  piVar11 = (int *)(*piVar14 + 0x10);
  goto LAB_0c41bfb2;
LAB_0c41c314:
  piVar14 = piVar16 + 1;
LAB_0c41c1aa:
  piVar3 = (int *)FUN_0c9c1e5c(0x2c);
  uVar2 = uStack_34;
  piVar11 = piVar3 + 4;
  if (piVar11 == (int *)0x0) {
    uVar17 = uStack_34 & 1;
  }
  else {
    uVar17 = 0;
    piVar3[4] = uStack_38;
    uStack_34 = 0;
    piVar3[5] = uVar2;
    piVar3[6] = uStack_30;
    piVar3[7] = iStack_2c;
    uStack_30 = 0;
    iStack_2c = 0;
    piVar3[8] = 0;
    piVar3[9] = 0;
    piVar3[10] = 0;
  }
  piVar3[2] = (int)piVar16;
  *piVar3 = 0;
  piVar3[1] = 0;
  *piVar14 = (int)piVar3;
  piVar16 = piVar3;
  if (**(int **)(param_1 + 0x1d0) != 0) {
    *(int *)(param_1 + 0x1d0) = **(int **)(param_1 + 0x1d0);
    piVar16 = (int *)*piVar14;
  }
  piVar14 = *(int **)(param_1 + 0x1d4);
  bVar18 = piVar14 == piVar16;
  if (bVar18) {
    piVar3 = (int *)0x1;
  }
  uVar8 = SUB41(piVar3,0);
  if (!bVar18) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar16 + 3) = uVar8;
  if (!bVar18) {
    do {
      piVar3 = (int *)piVar16[2];
      if ((char)piVar3[3] != '\0') break;
      piVar10 = (int *)piVar3[2];
      piVar6 = (int *)*piVar10;
      if (piVar3 == piVar6) {
        piVar6 = (int *)piVar10[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar3 != piVar16) {
            piVar16 = (int *)piVar3[1];
            iVar15 = *piVar16;
            piVar3[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar3;
              piVar10 = (int *)piVar3[2];
            }
            piVar16[2] = (int)piVar10;
            piVar14 = (int *)*piVar10;
            if (piVar3 == piVar14) {
              *piVar10 = (int)piVar16;
            }
            if (piVar3 != piVar14) {
              piVar10[1] = (int)piVar16;
            }
            *piVar16 = (int)piVar3;
            piVar3[2] = (int)piVar16;
            piVar10 = (int *)piVar16[2];
            piVar3 = piVar16;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar5 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar15 = *(int *)(iVar5 + 4);
          *piVar10 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar10;
          }
          piVar16 = (int *)piVar10[2];
          *(int **)(iVar5 + 8) = piVar16;
          piVar14 = (int *)*piVar16;
          if (piVar14 == piVar10) {
            *piVar16 = iVar5;
          }
          if (piVar14 != piVar10) {
            piVar16[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar10;
          piVar10[2] = iVar5;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar3 == piVar16) {
          iVar15 = piVar16[1];
          *piVar3 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar3;
            piVar10 = (int *)piVar3[2];
          }
          piVar16[2] = (int)piVar10;
          piVar14 = (int *)*piVar10;
          if (piVar3 == piVar14) {
            *piVar10 = (int)piVar16;
          }
          if (piVar3 != piVar14) {
            piVar10[1] = (int)piVar16;
          }
          piVar16[1] = (int)piVar3;
          piVar3[2] = (int)piVar16;
          piVar10 = (int *)piVar16[2];
          piVar3 = piVar16;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar16 = (int *)piVar10[1];
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar15 = *piVar16;
        piVar10[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar10;
        }
        puVar4 = (undefined4 *)piVar10[2];
        piVar16[2] = (int)puVar4;
        piVar14 = (int *)*puVar4;
        if (piVar14 == piVar10) {
          *puVar4 = piVar16;
        }
        if (piVar14 != piVar10) {
          puVar4[1] = piVar16;
        }
        *piVar16 = (int)piVar10;
        piVar10[2] = (int)piVar16;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar14 == piVar10;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar16 = piVar10;
    } while (piVar14 != piVar10);
  }
  *(int *)(param_1 + 0x1d8) = *(int *)(param_1 + 0x1d8) + 1;
LAB_0c41bfb2:
  iVar15 = piVar11[4];
  if (iVar15 != 0) {
    iVar5 = piVar11[5];
    if (iVar15 != iVar5) {
      do {
        while (iVar12 = iVar5 + -0x58, -1 < (int)((uint)*(byte *)(iVar5 + -0x24) << 0x1f)) {
          iVar5 = iVar12;
          if (iVar15 == iVar12) goto LAB_0c41bfce;
        }
        FUN_0c9c1eac(*(undefined4 *)(iVar5 + -0x1c),*(uint *)(iVar5 + -0x24) & 0xfffffffe);
        iVar5 = iVar12;
      } while (iVar15 != iVar12);
LAB_0c41bfce:
      iVar5 = piVar11[4];
    }
    piVar11[5] = iVar15;
    FUN_0c9c1eac(iVar5,piVar11[6] - iVar5);
  }
  iVar15 = iStack_3c;
  piVar11[5] = iStack_40;
  iStack_40 = 0;
  iStack_3c = 0;
  piVar11[4] = iStack_44;
  piVar11[6] = iVar15;
  iStack_44 = 0;
  if (uVar17 != 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
LAB_0c41c068:
    iVar5 = iStack_44;
    iVar15 = iStack_40;
    if (iStack_44 != 0) {
      while (iVar15 != iVar5) {
        while (iVar12 = iVar15 + -0x58, -1 < (int)((uint)*(byte *)(iVar15 + -0x24) << 0x1f)) {
          iVar15 = iVar12;
          if (iVar12 == iVar5) goto LAB_0c41c084;
        }
        FUN_0c9c1eac(*(undefined4 *)(iVar15 + -0x1c),*(uint *)(iVar15 + -0x24) & 0xfffffffe);
        iVar15 = iVar12;
      }
LAB_0c41c084:
      iStack_40 = iVar5;
      FUN_0c9c1eac(iStack_44,iStack_3c - iStack_44);
      return iVar1;
    }
  }
  return iVar1;
}


