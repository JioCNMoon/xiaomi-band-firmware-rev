// FUN_0c3d5020 @ 0xc3d5020  (thumb)

int * FUN_0c3d5020(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                  undefined1 param_5,int *param_6,int param_7,int param_8)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *piVar16;
  bool bVar17;
  int *piStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  int iStack_d4;
  undefined1 *puStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [4];
  int *piStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined4 *puStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  int *piStack_a0;
  int iStack_98;
  int iStack_90;
  undefined4 uStack_8c;
  int *piStack_80;
  int iStack_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  int aiStack_68 [4];
  int *piStack_58;
  int iStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  int aiStack_40 [3];
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  piVar12 = (int *)param_1[4];
  piStack_30 = param_6;
  param_1[4] = (int)piVar12 + 1;
  uStack_2c = param_4;
  piVar1 = (int *)FUN_0c9c1e5c(0x10);
  if (piVar1 != (int *)0x0) {
    piVar1[3] = param_8;
    piVar1[1] = (int)piStack_30;
    piVar1[2] = param_7;
    *piVar1 = param_2;
  }
  piVar15 = param_1 + 6;
  piVar8 = (int *)*piVar15;
  piVar16 = piVar15;
  if (piVar8 != (int *)0x0) {
    piVar4 = (int *)piVar8[4];
    bVar17 = piVar4 <= piVar12;
    if (bVar17) goto LAB_0c3d5078;
    while (piVar5 = (int *)*piVar8, piVar15 = piVar8, piVar16 = piVar8, piVar5 != (int *)0x0) {
      while( true ) {
        piVar4 = (int *)piVar5[4];
        bVar17 = piVar4 <= piVar12;
        piVar8 = piVar5;
        if (!bVar17) break;
LAB_0c3d5078:
        piVar15 = piVar8;
        if (!bVar17 || piVar12 == piVar4) {
          if (*piVar16 == 0) goto LAB_0c3d5084;
          piVar15 = (int *)(*piVar16 + 0x10);
          goto LAB_0c3d5176;
        }
        piVar5 = (int *)piVar8[1];
        piVar16 = piVar8 + 1;
        if (piVar5 == (int *)0x0) {
          piVar16 = piVar8 + 1;
          goto LAB_0c3d5084;
        }
      }
    }
  }
LAB_0c3d5084:
  piStack_34 = piVar15;
  piStack_30 = piVar1;
  piVar8 = (int *)FUN_0c9c1e5c(0x18);
  piVar1 = piStack_30;
  piVar15 = piVar8 + 4;
  if (piVar15 != (int *)0x0) {
    piVar8[4] = (int)piVar12;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piStack_34;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar16 = (int)piVar8;
  iVar9 = *(int *)param_1[5];
  if (iVar9 != 0) {
    param_1[5] = iVar9;
    piVar8 = (int *)*piVar16;
  }
  piVar16 = (int *)param_1[6];
  bVar17 = piVar8 == piVar16;
  if (bVar17) {
    iVar9 = 1;
  }
  uVar7 = (undefined1)iVar9;
  if (!bVar17) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar7;
  if (!bVar17) {
    do {
      piVar4 = (int *)piVar8[2];
      piStack_30 = piVar12;
      if ((char)piVar4[3] != '\0') break;
      piVar13 = (int *)piVar4[2];
      piVar5 = (int *)*piVar13;
      if (piVar4 == piVar5) {
        piVar5 = (int *)piVar13[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar4 != piVar8) {
            piVar8 = (int *)piVar4[1];
            iVar9 = *piVar8;
            piVar4[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar4;
              piVar13 = (int *)piVar4[2];
            }
            piVar8[2] = (int)piVar13;
            piVar16 = (int *)*piVar13;
            if (piVar4 == piVar16) {
              *piVar13 = (int)piVar8;
            }
            if (piVar4 != piVar16) {
              piVar13[1] = (int)piVar8;
            }
            *piVar8 = (int)piVar4;
            piVar4[2] = (int)piVar8;
            piVar13 = (int *)piVar8[2];
            piVar4 = piVar8;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar9 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar10 = *(int *)(iVar9 + 4);
          *piVar13 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar13;
          }
          piVar8 = (int *)piVar13[2];
          *(int **)(iVar9 + 8) = piVar8;
          piVar16 = (int *)*piVar8;
          if (piVar16 == piVar13) {
            *piVar8 = iVar9;
          }
          if (piVar16 != piVar13) {
            piVar8[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar13;
          piVar13[2] = iVar9;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        if ((int *)*piVar4 == piVar8) {
          iVar9 = piVar8[1];
          *piVar4 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar4;
            piVar13 = (int *)piVar4[2];
          }
          piVar8[2] = (int)piVar13;
          piVar16 = (int *)*piVar13;
          if (piVar4 == piVar16) {
            *piVar13 = (int)piVar8;
          }
          if (piVar4 != piVar16) {
            piVar13[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar4;
          piVar4[2] = (int)piVar8;
          piVar13 = (int *)piVar8[2];
          piVar4 = piVar8;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar8 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar9 = *piVar8;
        piVar13[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar13;
        }
        puVar2 = (undefined4 *)piVar13[2];
        piVar8[2] = (int)puVar2;
        piVar16 = (int *)*puVar2;
        if (piVar16 == piVar13) {
          *puVar2 = piVar8;
        }
        if (piVar16 != piVar13) {
          puVar2[1] = piVar8;
        }
        *piVar8 = (int)piVar13;
        piVar13[2] = (int)piVar8;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar16 == piVar13;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar8 = piVar13;
    } while (piVar16 != piVar13);
  }
  param_1[7] = param_1[7] + 1;
LAB_0c3d5176:
  piVar15[1] = (int)piVar1;
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x34);
  puVar14 = (undefined4 *)0xc;
  if (puVar2 != (undefined4 *)0x0) {
    func_0x0c596e18(puVar2,0,0x34);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar14 = puVar2 + 3;
  }
  FUN_0c9c2ef4(puVar2,param_3);
  FUN_0c9c2ef4(puVar14,uStack_2c);
  puVar2[7] = piVar12;
  uVar3 = param_1[3];
  *(undefined1 *)(puVar2 + 6) = param_5;
  uVar3 = FUN_0c53307c(uVar3);
  uVar6 = *param_1;
  piVar1 = (int *)param_1[1];
  uVar11 = param_1[8];
  puVar2[8] = param_2;
  puVar2[9] = uVar3;
  puVar2[10] = uVar11;
  if (piVar1 == (int *)0x0) {
    piVar12 = (int *)puVar2[0xc];
    puVar2[0xb] = uVar6;
    puVar2[0xc] = 0;
    if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0))
    goto LAB_0c3d5258;
  }
  else {
    piVar12 = piVar1 + 1;
    do {
      ExclusiveAccess(piVar12);
      bVar17 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar17);
    *piVar12 = *piVar12 + 1;
    do {
      ExclusiveAccess(piVar12);
      bVar17 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar17);
    *piVar12 = *piVar12 + 1;
    piVar12 = (int *)puVar2[0xc];
    puVar2[0xb] = uVar6;
    puVar2[0xc] = piVar1;
    if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0)) {
LAB_0c3d5258:
      if (*(code **)(*piVar12 + 8) == (code *)0xc3d44c1) {
        if (*(code **)piVar12[3] == (code *)0xc3d4545) {
          piVar12[3] = 0x2cda6c0c;
          FUN_0c395734();
        }
        else {
          (**(code **)piVar12[3])(piVar12 + 3);
        }
      }
      else {
        (**(code **)(*piVar12 + 8))(piVar12);
      }
      FUN_0c9c1c5c(piVar12);
      if (piVar1 == (int *)0x0) goto LAB_0c3d5222;
    }
    iVar9 = piVar1[1];
    piVar1[1] = iVar9 + -1;
    if (iVar9 == 0) {
      if (*(code **)(*piVar1 + 8) == (code *)0xc3d44c1) {
        if (*(code **)piVar1[3] == (code *)0xc3d4545) {
          piVar1[3] = 0x2cda6c0c;
          FUN_0c395734();
        }
        else {
          (**(code **)piVar1[3])(piVar1 + 3);
        }
      }
      else {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      FUN_0c9c1c5c(piVar1);
    }
  }
LAB_0c3d5222:
  iVar9 = param_1[3];
  if (iVar9 == 0) {
    return (int *)0x0;
  }
  iStack_78 = 0xc3d4809;
  iStack_b0 = 0x2cdbae90;
  iStack_90 = 0x2cdbae90;
  uStack_ac = 0xc3d4909;
  uStack_8c = 0xc3d4909;
  iStack_98 = 0;
  piStack_a0 = &iStack_b0;
  piStack_80 = &iStack_90;
  puStack_74 = puVar2;
  puStack_70 = puVar2;
  piStack_58 = aiStack_68;
  handle_quickcmd_pb_4(&iStack_90,aiStack_68);
  piVar1 = (int *)FUN_0c9c1e5c(0x30);
  piVar12 = piStack_58;
  puVar2 = puStack_70;
  if (piVar1 != (int *)0x0) {
    puStack_70 = (undefined4 *)0x0;
    puStack_48 = puVar2;
    iStack_50 = iStack_78;
    puStack_4c = puStack_74;
    if (piStack_58 == (int *)0x0) {
LAB_0c533108:
      piStack_30 = piVar12;
    }
    else {
      if (piStack_58 != aiStack_68) {
        piStack_58 = (int *)0x0;
        goto LAB_0c533108;
      }
      piStack_30 = aiStack_40;
      (**(code **)(aiStack_68[0] + 0xc))();
    }
    piVar1[4] = (int)puStack_48;
    piVar1[2] = iStack_50;
    piVar1[3] = (int)puStack_4c;
    *piVar1 = 0x2cdbae7c;
    puStack_48 = (undefined4 *)0x0;
    if ((piStack_30 == (int *)0x0) || (piStack_30 != aiStack_40)) {
      piVar1[10] = (int)piStack_30;
    }
    else {
      piVar1[10] = (int)(piVar1 + 6);
      (**(code **)(aiStack_40[0] + 0xc))(aiStack_40);
      puVar2 = puStack_48;
      puStack_48 = (undefined4 *)0x0;
      if (puVar2 != (undefined4 *)0x0) {
        iStack_bc = (int)puVar2;
        if (piStack_30 == (int *)0x0) goto LAB_0c53328e;
        (**(code **)(*piStack_30 + 0x18))(piStack_30,&iStack_bc);
      }
      if (piStack_30 == aiStack_40) {
        (**(code **)(aiStack_40[0] + 0x10))();
      }
      else if (piStack_30 != (int *)0x0) {
        (**(code **)(*piStack_30 + 0x14))();
      }
    }
  }
  piStack_c4 = piVar1;
  FUN_0c4edd64(iVar9,&piStack_c4);
  piVar1 = piStack_c4;
  piStack_c4 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 4) == (code *)&UNK_0c531e81) {
      piVar12 = (int *)piVar1[10];
      *piVar1 = 0x2cdbae7c;
      iVar10 = piVar1[4];
      piVar1[4] = 0;
      if (iVar10 != 0) {
        iStack_b8 = iVar10;
        if (piVar12 == (int *)0x0) goto LAB_0c53328e;
        (**(code **)(*piVar12 + 0x18))(piVar12,&iStack_b8);
        piVar12 = (int *)piVar1[10];
      }
      if (piVar12 == piVar1 + 6) {
        (**(code **)(*piVar12 + 0x10))();
        FUN_0c9c1eac(piVar1,0x30);
      }
      else {
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 0x14))();
        }
        FUN_0c9c1eac(piVar1,0x30);
      }
    }
    else {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  puVar2 = puStack_70;
  puStack_70 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    puStack_b4 = puVar2;
    if (piStack_58 == (int *)0x0) goto LAB_0c53328e;
    (**(code **)(*piStack_58 + 0x18))(piStack_58,&puStack_b4);
  }
  if (piStack_58 == aiStack_68) {
    (**(code **)(aiStack_68[0] + 0x10))();
  }
  else if (piStack_58 != (int *)0x0) {
    (**(code **)(*piStack_58 + 0x14))();
  }
  iVar10 = iStack_98;
  iStack_98 = 0;
  if (iVar10 != 0) {
    iStack_c0 = iVar10;
    if (piStack_80 == (int *)0x0) {
LAB_0c53328e:
      uVar3 = 0xc533293;
      piVar12 = (int *)FUN_0ca47fd4();
      if (piVar12 == (int *)0x0) {
        return (int *)0x0;
      }
      piStack_d8 = piVar1;
      iStack_d4 = iVar9;
      uStack_cc = uVar3;
      if (*(code **)(*piVar12 + 0x18) == (code *)&UNK_0c4eb1d1) {
        piStack_e0 = (int *)piVar12[0x39];
        piStack_dc = (int *)piVar12[0x3a];
        if (piStack_dc == (int *)0x0) {
          return piStack_e0;
        }
        piVar1 = piStack_dc + 1;
        do {
          ExclusiveAccess(piVar1);
          bVar17 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar17);
        *piVar1 = *piVar1 + 1;
        puStack_d0 = auStack_c8;
      }
      else {
        puStack_d0 = auStack_c8;
        (**(code **)(*piVar12 + 0x18))(&piStack_e0,piVar12);
      }
      piVar12 = piStack_dc;
      piVar1 = piStack_e0;
      if ((piStack_dc != (int *)0x0) &&
         (iVar9 = piStack_dc[1], piStack_dc[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)(*piStack_dc + 8))(piStack_dc);
        FUN_0c9c1c5c(piVar12);
      }
      return piVar1;
    }
    (**(code **)(*piStack_80 + 0x18))(piStack_80,&iStack_c0);
  }
  if (piStack_80 == &iStack_90) {
    (**(code **)(iStack_90 + 0x10))();
  }
  else if (piStack_80 != (int *)0x0) {
    (**(code **)(*piStack_80 + 0x14))();
  }
  if (piStack_a0 != &iStack_b0) {
    if (piStack_a0 != (int *)0x0) {
      piStack_a0 = (int *)(**(code **)(*piStack_a0 + 0x14))();
    }
    return piStack_a0;
  }
  piVar1 = (int *)(**(code **)(iStack_b0 + 0x10))(&iStack_b0);
  return piVar1;
}


