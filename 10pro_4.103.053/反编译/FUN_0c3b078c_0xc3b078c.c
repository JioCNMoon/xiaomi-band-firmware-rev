// FUN_0c3b078c @ 0xc3b078c  (thumb)

undefined8 *
FUN_0c3b078c(undefined8 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_r1;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined1 uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  uint *puVar16;
  bool bVar17;
  undefined8 uVar18;
  uint uStack_50;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iVar11 = *(int *)(param_2 + 0x14);
  if (iVar11 == 0) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0e13c,0x25b,0x2cc0e1c8,0x2cc0e164,0x2cd054b0,0x2cc0e14c);
  }
  uVar1 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)((int)param_1 + 4) = 3;
  iVar2 = FUN_0c3a4528(uVar1,param_5);
  if (iVar2 == 0) {
    return param_1;
  }
  uVar3 = func_0x0c5975d8(param_5);
  if (uVar3 < 0xb) {
    uStack_34 = (int *)CONCAT31(uStack_34._1_3_,(char)(uVar3 << 1));
    iVar9 = (int)&uStack_34 + 1;
    if (uVar3 == 0) {
      piVar13 = *(int **)(param_2 + 0xc);
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
      goto joined_r0x0c3b095a;
    }
  }
  else {
    uVar15 = uVar3 + 0x10 & 0xfffffff0;
    iVar9 = FUN_0c9c1e5c(uVar15);
    uStack_34 = (int *)(uVar15 | 1);
    uStack_30 = uVar3;
    iStack_2c = iVar9;
  }
  iVar9 = func_0x0c595e30(iVar9,param_5,uVar3);
  piVar13 = *(int **)(param_2 + 0xc);
  *(undefined1 *)(iVar9 + uVar3) = 0;
joined_r0x0c3b095a:
  if (piVar13 == (int *)0x0) {
    piVar4 = (int *)(param_2 + 0xc);
    piVar14 = piVar4;
  }
  else {
    uStack_50 = (uint)uStack_34 & 1;
    bVar17 = ((uint)uStack_34 & 1) == 0;
    uVar3 = uStack_30;
    if (bVar17) {
      uVar3 = (uint)uStack_34 >> 1 & 0x7f;
    }
    piVar14 = (int *)(param_2 + 0xc);
    iVar9 = iStack_2c;
    if (bVar17) {
      iVar9 = (int)&uStack_34 + 1;
    }
LAB_0c3b0814:
    do {
      piVar4 = piVar13;
      if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
        uVar15 = piVar4[5];
        iVar5 = piVar4[6];
      }
      else {
        uVar15 = (uint)(*(byte *)(piVar4 + 4) >> 1);
        iVar5 = (int)piVar4 + 0x11;
      }
      uVar8 = uVar15;
      if (uVar3 <= uVar15) {
        uVar8 = uVar3;
      }
      iVar5 = FUN_0ca4ed90(iVar9,iVar5,uVar8);
      if (iVar5 == 0) {
        if (uVar15 <= uVar3) {
LAB_0c3b083e:
          if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
            uVar15 = piVar4[5];
            iVar5 = piVar4[6];
          }
          else {
            uVar15 = (uint)(*(byte *)(piVar4 + 4) >> 1);
            iVar5 = (int)piVar4 + 0x11;
          }
          uVar8 = uVar3;
          if (uVar15 <= uVar3) {
            uVar8 = uVar15;
          }
          iVar5 = FUN_0ca4ed90(iVar5,iVar9,uVar8);
          if (iVar5 == 0) {
            if (uVar3 <= uVar15) {
LAB_0c3b0862:
              if (*piVar14 != 0) {
                puVar16 = (uint *)(*piVar14 + 0x10);
                goto LAB_0c3b0876;
              }
              break;
            }
          }
          else if (-1 < iVar5) goto LAB_0c3b0862;
          if ((int *)piVar4[1] == (int *)0x0) {
            piVar14 = piVar4 + 1;
            break;
          }
          piVar13 = (int *)piVar4[1];
          piVar14 = piVar4 + 1;
          goto LAB_0c3b0814;
        }
      }
      else if (-1 < iVar5) goto LAB_0c3b083e;
      piVar13 = (int *)*piVar4;
      piVar14 = piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  piVar13 = (int *)FUN_0c9c1e5c(0x20);
  puVar16 = (uint *)(piVar13 + 4);
  if (puVar16 == (uint *)0x0) {
    uStack_50 = (uint)uStack_34 & 1;
  }
  else {
    *puVar16 = (uint)uStack_34;
    piVar13[5] = uStack_30;
    piVar13[6] = iStack_2c;
    uStack_34 = (int *)0x0;
    uStack_30 = 0;
    iStack_2c = 0;
    piVar13[7] = 0;
    uStack_50 = 0;
  }
  piVar13[2] = (int)piVar4;
  *piVar13 = 0;
  piVar13[1] = 0;
  *piVar14 = (int)piVar13;
  piVar4 = piVar13;
  if (**(int **)(param_2 + 8) != 0) {
    *(int *)(param_2 + 8) = **(int **)(param_2 + 8);
    piVar4 = (int *)*piVar14;
  }
  piVar14 = *(int **)(param_2 + 0xc);
  bVar17 = piVar14 == piVar4;
  if (bVar17) {
    piVar13 = (int *)0x1;
  }
  uVar10 = SUB41(piVar13,0);
  if (!bVar17) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar10;
  if (!bVar17) {
    do {
      piVar13 = (int *)piVar4[2];
      if ((char)piVar13[3] != '\0') break;
      piVar12 = (int *)piVar13[2];
      piVar6 = (int *)*piVar12;
      if (piVar13 == piVar6) {
        piVar6 = (int *)piVar12[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar13 != piVar4) {
            piVar14 = (int *)piVar13[1];
            iVar9 = *piVar14;
            piVar13[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar13;
              piVar12 = (int *)piVar13[2];
            }
            piVar14[2] = (int)piVar12;
            piVar4 = (int *)*piVar12;
            if (piVar13 == piVar4) {
              *piVar12 = (int)piVar14;
            }
            if (piVar13 != piVar4) {
              piVar12[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar13;
            piVar13[2] = (int)piVar14;
            piVar12 = (int *)piVar14[2];
            piVar13 = piVar14;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar5 = *piVar12;
          iVar9 = *(int *)(iVar5 + 4);
          *piVar12 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar12;
          }
          piVar14 = (int *)piVar12[2];
          *(int **)(iVar5 + 8) = piVar14;
          piVar13 = (int *)*piVar14;
          if (piVar13 == piVar12) {
            *piVar14 = iVar5;
          }
          if (piVar13 != piVar12) {
            piVar14[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar12;
          piVar12[2] = iVar5;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar13 == piVar4) {
          iVar9 = piVar4[1];
          *piVar13 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar13;
            piVar12 = (int *)piVar13[2];
          }
          piVar4[2] = (int)piVar12;
          piVar14 = (int *)*piVar12;
          if (piVar13 == piVar14) {
            *piVar12 = (int)piVar4;
          }
          if (piVar13 != piVar14) {
            piVar12[1] = (int)piVar4;
          }
          piVar4[1] = (int)piVar13;
          piVar13[2] = (int)piVar4;
          piVar12 = (int *)piVar4[2];
          piVar13 = piVar4;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(undefined1 *)(piVar12 + 3) = 0;
        piVar13 = (int *)piVar12[1];
        iVar9 = *piVar13;
        piVar12[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar12;
        }
        puVar7 = (undefined4 *)piVar12[2];
        piVar13[2] = (int)puVar7;
        piVar14 = (int *)*puVar7;
        if (piVar14 == piVar12) {
          *puVar7 = piVar13;
        }
        if (piVar14 != piVar12) {
          puVar7[1] = piVar13;
        }
        *piVar13 = (int)piVar12;
        piVar12[2] = (int)piVar13;
        break;
      }
      *(undefined1 *)(piVar13 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar14 == piVar12;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar4 = piVar12;
    } while (piVar14 != piVar12);
  }
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
LAB_0c3b0876:
  if (uStack_50 != 0) {
    FUN_0c9c1eac(iStack_2c,(uint)uStack_34 & 0xfffffffe);
  }
  if (puVar16[3] == 0) {
    uVar3 = FUN_0c9c1e5c(0x50);
    if (uVar3 != 0) {
      FUN_0c3b5f9c(uVar3,iVar2);
    }
    puVar16[3] = uVar3;
    iVar9 = *(int *)(param_2 + 4);
    *(int *)(uVar3 + 0xc) = param_2;
    if ((int)((uint)*(byte *)(iVar9 + 0xc) << 0x1f) < 0) {
      iVar9 = *(int *)(iVar9 + 0x14);
    }
    else {
      iVar9 = iVar9 + 0xd;
    }
    *(int *)(param_2 + 0x18) = iVar9;
    *(undefined4 *)(param_2 + 0x1c) = 0x2cc0e218;
  }
  uVar18 = FUN_0c9c1e5c(0x90);
  uVar1 = (undefined4)((ulonglong)uVar18 >> 0x20);
  piVar13 = (int *)uVar18;
  if (piVar13 != (int *)0x0) {
    FUN_0c3abce4(piVar13,puVar16[3]);
    uVar1 = extraout_r1;
  }
  FUN_0c3abdd0(piVar13,uVar1,param_3,param_4);
  uStack_34 = piVar13;
  uVar3 = FUN_0c3a3868(puVar16[3],&uStack_34);
  piVar14 = uStack_34;
  uStack_34 = (int *)0x0;
  if ((piVar14 != (int *)0x0) && (iVar9 = piVar14[1] + -1, piVar14[1] = iVar9, iVar9 == 0)) {
    (**(code **)(*piVar14 + 4))();
  }
  piVar13[4] = piVar13[4] & 0xe0000000U | uVar3 & 0x1fffffff;
  uVar18 = FUN_0c3b023c(param_2,puVar16[3],piVar13);
  if ((*(int *)(iVar2 + 0x10) != 0) && (*(int *)(*(int *)(iVar2 + 0x10) + 8) != 0)) {
    uVar1 = FUN_0c3a00f0(iVar11);
    (**(code **)(*(int *)(iVar2 + 0x10) + 8))(uVar1,piVar13);
  }
  *param_1 = uVar18;
  return param_1;
}


