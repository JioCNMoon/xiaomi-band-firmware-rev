// FUN_0c3b8d80 @ 0xc3b8d80  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c3b8d80(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined1 auVar2 [4];
  uint uVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined1 *unaff_r11;
  bool bVar20;
  uint uStack_54;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_40 [4];
  uint uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) != 0x10) {
    if (*(int *)(param_1 + 0xc) != 8) {
      return 0;
    }
    FUN_0c9c3a40(&uStack_4c,param_2,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c))
    ;
    uVar19 = *(undefined4 *)(param_1 + 0x28);
    uVar3 = func_0x0c5975d8(uVar19);
    if (uVar3 < 0xb) {
      auStack_40[0] = (char)(uVar3 << 1);
      puVar4 = auStack_40 + 1;
      if (uVar3 == 0) goto LAB_0c3b8dce;
    }
    else {
      uVar18 = uVar3 + 0x10 & 0xfffffff0;
      puVar4 = (undefined1 *)FUN_0c9c1e5c(uVar18);
      auStack_40 = (undefined1  [4])(uVar18 | 1);
      uStack_3c = uVar3;
      puStack_38 = (undefined4 *)puVar4;
    }
    func_0x0c595c58(puVar4,uVar19,uVar3);
LAB_0c3b8dce:
    uVar18 = uStack_4c;
    puVar4[uVar3] = 0;
    piVar15 = param_2 + 1;
    piVar14 = (int *)*piVar15;
    uStack_4c = 0;
    uStack_34 = uVar18;
    uStack_30 = iStack_48;
    iStack_2c = iStack_44;
    iStack_48 = 0;
    iStack_44 = 0;
    piVar7 = piVar15;
    if (piVar14 != (int *)0x0) {
      uVar3 = (uint)auStack_40 & 1;
      bVar20 = ((uint)auStack_40 & 1) == 0;
      uVar18 = uStack_3c;
      if (bVar20) {
        uVar18 = (uint)auStack_40 >> 1 & 0x7f;
      }
      puVar8 = puStack_38;
      if (bVar20) {
        puVar8 = (undefined4 *)(auStack_40 + 1);
      }
      do {
        while( true ) {
          piVar15 = piVar14;
          if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
            uVar17 = piVar15[5];
            iVar6 = piVar15[6];
          }
          else {
            uVar17 = (uint)(*(byte *)(piVar15 + 4) >> 1);
            iVar6 = (int)piVar15 + 0x11;
          }
          uVar10 = uVar17;
          if (uVar18 <= uVar17) {
            uVar10 = uVar18;
          }
          iVar6 = FUN_0ca4ed90(puVar8,iVar6,uVar10);
          if (iVar6 != 0) break;
          if (uVar17 <= uVar18) goto LAB_0c3b8e40;
LAB_0c3b8ed8:
          piVar14 = (int *)*piVar15;
          piVar7 = piVar15;
          if ((int *)*piVar15 == (int *)0x0) goto LAB_0c3b9152;
        }
        if (iVar6 < 0) goto LAB_0c3b8ed8;
LAB_0c3b8e40:
        if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
          uVar17 = piVar15[5];
          iVar6 = piVar15[6];
        }
        else {
          uVar17 = (uint)(*(byte *)(piVar15 + 4) >> 1);
          iVar6 = (int)piVar15 + 0x11;
        }
        uVar10 = uVar18;
        if (uVar17 <= uVar18) {
          uVar10 = uVar17;
        }
        iVar6 = FUN_0ca4ed90(iVar6,puVar8,uVar10);
        if (iVar6 == 0) {
          if (uVar18 <= uVar17) {
LAB_0c3b8e64:
            if (*piVar7 != 0) {
              uVar18 = uStack_34 & 1;
              goto joined_r0x0c3b8e7a;
            }
            break;
          }
        }
        else if (-1 < iVar6) goto LAB_0c3b8e64;
        piVar14 = (int *)piVar15[1];
        piVar7 = piVar15 + 1;
      } while ((int *)piVar15[1] != (int *)0x0);
    }
LAB_0c3b9152:
    piVar14 = (int *)FUN_0c9c1e5c(0x28);
    puVar8 = puStack_38;
    uVar17 = uStack_3c;
    auVar2 = auStack_40;
    if ((uint *)(piVar14 + 4) == (uint *)0x0) {
      uVar18 = uStack_34 & 1;
      uVar3 = (uint)auStack_40 & 1;
    }
    else {
      uVar3 = 0;
      uVar18 = 0;
      auStack_40 = (undefined1  [4])0x0;
      uStack_3c = 0;
      puStack_38 = (undefined4 *)0x0;
      piVar14[4] = (int)auVar2;
      piVar14[5] = uVar17;
      piVar14[6] = (int)puVar8;
      piVar14[7] = uStack_34;
      piVar14[8] = uStack_30;
      piVar14[9] = iStack_2c;
      uStack_34 = 0;
      uStack_30 = 0;
      iStack_2c = 0;
    }
    piVar14[2] = (int)piVar15;
    *piVar14 = 0;
    piVar14[1] = 0;
    *piVar7 = (int)piVar14;
    iVar6 = *(int *)*param_2;
    if (iVar6 != 0) {
      *param_2 = iVar6;
      piVar14 = (int *)*piVar7;
    }
    piVar15 = (int *)param_2[1];
    bVar20 = piVar15 == piVar14;
    if (bVar20) {
      iVar6 = 1;
    }
    uVar9 = (undefined1)iVar6;
    if (!bVar20) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar14 + 3) = uVar9;
    if (!bVar20) {
      do {
        piVar7 = (int *)piVar14[2];
        if ((char)piVar7[3] != '\0') break;
        piVar11 = (int *)piVar7[2];
        piVar5 = (int *)*piVar11;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar11[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            if ((int *)*piVar7 != piVar14) {
              piVar15 = (int *)piVar7[1];
              iVar6 = *piVar15;
              piVar7[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar7;
                piVar11 = (int *)piVar7[2];
              }
              piVar15[2] = (int)piVar11;
              piVar14 = (int *)*piVar11;
              if (piVar7 == piVar14) {
                *piVar11 = (int)piVar15;
              }
              if (piVar7 != piVar14) {
                piVar11[1] = (int)piVar15;
              }
              *piVar15 = (int)piVar7;
              piVar7[2] = (int)piVar15;
              piVar11 = (int *)piVar15[2];
              piVar7 = piVar15;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar13 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar6 = *(int *)(iVar13 + 4);
            *piVar11 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar11;
            }
            piVar14 = (int *)piVar11[2];
            *(int **)(iVar13 + 8) = piVar14;
            piVar15 = (int *)*piVar14;
            if (piVar15 == piVar11) {
              *piVar14 = iVar13;
            }
            if (piVar15 != piVar11) {
              piVar14[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar11;
            piVar11[2] = iVar13;
            break;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar7 == piVar14) {
            iVar6 = piVar14[1];
            *piVar7 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar7;
              piVar11 = (int *)piVar7[2];
            }
            piVar14[2] = (int)piVar11;
            piVar15 = (int *)*piVar11;
            if (piVar7 == piVar15) {
              *piVar11 = (int)piVar14;
            }
            if (piVar7 != piVar15) {
              piVar11[1] = (int)piVar14;
            }
            piVar14[1] = (int)piVar7;
            piVar7[2] = (int)piVar14;
            piVar11 = (int *)piVar14[2];
            piVar7 = piVar14;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar15 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar6 = *piVar15;
          piVar11[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar11;
          }
          puVar8 = (undefined4 *)piVar11[2];
          piVar15[2] = (int)puVar8;
          piVar14 = (int *)*puVar8;
          if (piVar14 == piVar11) {
            *puVar8 = piVar15;
          }
          if (piVar14 != piVar11) {
            puVar8[1] = piVar15;
          }
          *piVar15 = (int)piVar11;
          piVar11[2] = (int)piVar15;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar15 == piVar11;
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar14 = piVar11;
      } while (piVar15 != piVar11);
    }
    param_2[2] = param_2[2] + 1;
joined_r0x0c3b8e7a:
    if (uVar18 != 0) {
      FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    }
    if (uVar3 != 0) {
      FUN_0c9c1eac(puStack_38,(uint)auStack_40 & 0xfffffffe);
    }
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_44,uStack_4c & 0xfffffffe);
    }
    return 1;
  }
  iVar6 = FUN_0ca4e820(*(undefined4 *)(param_1 + 0x28),0x2cbea6b8);
  if ((iVar6 != 0) || (iVar6 = FUN_0ca4ea60(*(undefined4 *)(param_1 + 0x10),0x2cc10320), iVar6 != 0)
     ) {
    uVar19 = *(undefined4 *)(param_1 + 0x28);
    uVar3 = func_0x0c5975d8(uVar19);
    if (uVar3 < 0xb) {
      auStack_40[0] = (char)(uVar3 << 1);
      puVar4 = auStack_40 + 1;
      if (uVar3 != 0) goto LAB_0c3b92da;
    }
    else {
      uVar18 = uVar3 + 0x10 & 0xfffffff0;
      puVar4 = (undefined1 *)FUN_0c9c1e5c(uVar18);
      auStack_40 = (undefined1  [4])(uVar18 | 1);
      uStack_3c = uVar3;
      puStack_38 = (undefined4 *)puVar4;
LAB_0c3b92da:
      puVar4 = (undefined1 *)func_0x0c595c58(puVar4,uVar19,uVar3);
    }
    uVar19 = *(undefined4 *)(param_1 + 0x10);
    puVar4[uVar3] = 0;
    uVar3 = func_0x0c5975d8(uVar19);
    if (uVar3 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar3 << 1));
      iVar6 = (int)&uStack_34 + 1;
      if (uVar3 == 0) goto LAB_0c3b8f42;
    }
    else {
      uVar18 = uVar3 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c9c1e5c(uVar18);
      uStack_34 = uVar18 | 1;
      uStack_30 = uVar3;
      iStack_2c = iVar6;
    }
    iVar6 = func_0x0c595c58(iVar6,uVar19,uVar3);
LAB_0c3b8f42:
    piVar15 = param_2 + 1;
    piVar14 = (int *)*piVar15;
    *(undefined1 *)(iVar6 + uVar3) = 0;
    piVar7 = piVar15;
    if (piVar14 != (int *)0x0) {
      uVar3 = (uint)auStack_40 & 1;
      bVar20 = ((uint)auStack_40 & 1) == 0;
      if (bVar20) {
        unaff_r11 = auStack_40 + 1;
      }
      uVar18 = uStack_3c;
      puVar8 = puStack_38;
      if (bVar20) {
        uVar18 = (uint)auStack_40 >> 1 & 0x7f;
        puVar8 = (undefined4 *)unaff_r11;
      }
      do {
        piVar15 = piVar14;
        if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
          uVar17 = piVar15[5];
          iVar6 = piVar15[6];
        }
        else {
          uVar17 = (uint)(*(byte *)(piVar15 + 4) >> 1);
          iVar6 = (int)piVar15 + 0x11;
        }
        uVar10 = uVar17;
        if (uVar18 <= uVar17) {
          uVar10 = uVar18;
        }
        iVar6 = FUN_0ca4ed90(puVar8,iVar6,uVar10);
        if (iVar6 == 0) {
          if (uVar17 <= uVar18) goto LAB_0c3b8fa6;
LAB_0c3b9008:
          piVar14 = (int *)*piVar15;
          piVar7 = piVar15;
        }
        else {
          if (iVar6 < 0) goto LAB_0c3b9008;
LAB_0c3b8fa6:
          if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
            uVar17 = piVar15[5];
            iVar6 = piVar15[6];
          }
          else {
            uVar17 = (uint)(*(byte *)(piVar15 + 4) >> 1);
            iVar6 = (int)piVar15 + 0x11;
          }
          uVar10 = uVar18;
          if (uVar17 <= uVar18) {
            uVar10 = uVar17;
          }
          iVar6 = FUN_0ca4ed90(iVar6,puVar8,uVar10);
          if (iVar6 == 0) {
            if (uVar18 <= uVar17) {
LAB_0c3b8fce:
              if (*piVar7 != 0) {
                uVar18 = uStack_34 & 1;
                goto joined_r0x0c3b8fe0;
              }
              break;
            }
          }
          else if (-1 < iVar6) goto LAB_0c3b8fce;
          piVar14 = (int *)piVar15[1];
          piVar7 = piVar15 + 1;
        }
      } while (piVar14 != (int *)0x0);
    }
    piVar14 = (int *)FUN_0c9c1e5c(0x28);
    puVar8 = puStack_38;
    uVar17 = uStack_3c;
    auVar2 = auStack_40;
    if ((uint *)(piVar14 + 4) == (uint *)0x0) {
      uVar18 = uStack_34 & 1;
      uVar3 = (uint)auStack_40 & 1;
    }
    else {
      uVar3 = 0;
      uVar18 = 0;
      auStack_40 = (undefined1  [4])0x0;
      uStack_3c = 0;
      puStack_38 = (undefined4 *)0x0;
      piVar14[4] = (int)auVar2;
      piVar14[5] = uVar17;
      piVar14[6] = (int)puVar8;
      piVar14[7] = uStack_34;
      piVar14[8] = uStack_30;
      piVar14[9] = iStack_2c;
      uStack_34 = 0;
      uStack_30 = 0;
      iStack_2c = 0;
    }
    piVar14[2] = (int)piVar15;
    *piVar14 = 0;
    piVar14[1] = 0;
    *piVar7 = (int)piVar14;
    iVar6 = *(int *)*param_2;
    if (iVar6 != 0) {
      *param_2 = iVar6;
      piVar14 = (int *)*piVar7;
    }
    piVar15 = (int *)param_2[1];
    bVar20 = piVar15 == piVar14;
    if (bVar20) {
      iVar6 = 1;
    }
    uVar9 = (undefined1)iVar6;
    if (!bVar20) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar14 + 3) = uVar9;
    if (!bVar20) {
      do {
        piVar7 = (int *)piVar14[2];
        if ((char)piVar7[3] != '\0') break;
        piVar11 = (int *)piVar7[2];
        piVar5 = (int *)*piVar11;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar11[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            if ((int *)*piVar7 != piVar14) {
              piVar15 = (int *)piVar7[1];
              iVar6 = *piVar15;
              piVar7[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar7;
                piVar11 = (int *)piVar7[2];
              }
              piVar15[2] = (int)piVar11;
              piVar14 = (int *)*piVar11;
              if (piVar7 == piVar14) {
                *piVar11 = (int)piVar15;
              }
              if (piVar7 != piVar14) {
                piVar11[1] = (int)piVar15;
              }
              *piVar15 = (int)piVar7;
              piVar7[2] = (int)piVar15;
              piVar11 = (int *)piVar15[2];
              piVar7 = piVar15;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar13 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar6 = *(int *)(iVar13 + 4);
            *piVar11 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar11;
            }
            piVar14 = (int *)piVar11[2];
            *(int **)(iVar13 + 8) = piVar14;
            piVar15 = (int *)*piVar14;
            if (piVar15 == piVar11) {
              *piVar14 = iVar13;
            }
            if (piVar15 != piVar11) {
              piVar14[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar11;
            piVar11[2] = iVar13;
            break;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar7 == piVar14) {
            iVar6 = piVar14[1];
            *piVar7 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar7;
              piVar11 = (int *)piVar7[2];
            }
            piVar14[2] = (int)piVar11;
            piVar15 = (int *)*piVar11;
            if (piVar7 == piVar15) {
              *piVar11 = (int)piVar14;
            }
            if (piVar7 != piVar15) {
              piVar11[1] = (int)piVar14;
            }
            piVar14[1] = (int)piVar7;
            piVar7[2] = (int)piVar14;
            piVar11 = (int *)piVar14[2];
            piVar7 = piVar14;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar15 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar6 = *piVar15;
          piVar11[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar11;
          }
          puVar8 = (undefined4 *)piVar11[2];
          piVar15[2] = (int)puVar8;
          piVar14 = (int *)*puVar8;
          if (piVar14 == piVar11) {
            *puVar8 = piVar15;
          }
          if (piVar14 != piVar11) {
            puVar8[1] = piVar15;
          }
          *piVar15 = (int)piVar11;
          piVar11[2] = (int)piVar15;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar15 == piVar11;
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar14 = piVar11;
      } while (piVar15 != piVar11);
    }
    param_2[2] = param_2[2] + 1;
joined_r0x0c3b8fe0:
    if (uVar18 != 0) {
      FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    }
    if (uVar3 == 0) {
      return 1;
    }
    FUN_0c9c1eac(puStack_38,(uint)auStack_40 & 0xfffffffe);
    return 1;
  }
  puStack_38 = (undefined4 *)FUN_0c9c1e5c(0x10);
  uVar16 = *(undefined4 *)(param_1 + 0x10);
  *(undefined1 *)(puStack_38 + 3) = 0;
  uVar1 = uRam2cbea6c0;
  uVar19 = uRam2cbea6bc;
  auStack_40 = (undefined1  [4])0x11;
  uStack_3c = 0xc;
  *puStack_38 = uRam2cbea6b8;
  puStack_38[1] = uVar19;
  puStack_38[2] = uVar1;
  uVar3 = func_0x0c5975d8(uVar16);
  if (uVar3 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar3 << 1));
    iVar6 = (int)&uStack_34 + 1;
    if (uVar3 != 0) goto LAB_0c3b9554;
  }
  else {
    uVar18 = uVar3 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c9c1e5c(uVar18);
    uStack_34 = uVar18 | 1;
    uStack_30 = uVar3;
    iStack_2c = iVar6;
LAB_0c3b9554:
    iVar6 = func_0x0c595c58(iVar6,uVar16,uVar3);
  }
  piVar15 = param_2 + 1;
  piVar14 = (int *)*piVar15;
  *(undefined1 *)(iVar6 + uVar3) = 0;
  piVar7 = piVar15;
  piVar5 = piVar15;
  if (piVar14 != (int *)0x0) {
    uVar3 = (uint)auStack_40 & 1;
    bVar20 = ((uint)auStack_40 & 1) == 0;
    uVar18 = uStack_3c;
    if (bVar20) {
      uVar18 = (uint)auStack_40 >> 1 & 0x7f;
    }
    puVar8 = puStack_38;
    if (bVar20) {
      puVar8 = (undefined4 *)(auStack_40 + 1);
    }
LAB_0c3b9360:
    do {
      piVar7 = piVar14;
      if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
        uVar17 = piVar7[5];
        iVar6 = piVar7[6];
      }
      else {
        uVar17 = (uint)(*(byte *)(piVar7 + 4) >> 1);
        iVar6 = (int)piVar7 + 0x11;
      }
      uVar10 = uVar17;
      if (uVar18 <= uVar17) {
        uVar10 = uVar18;
      }
      iVar6 = FUN_0ca4ed90(puVar8,iVar6,uVar10);
      if (iVar6 == 0) {
        if (uVar17 <= uVar18) goto LAB_0c3b938a;
      }
      else if (-1 < iVar6) {
LAB_0c3b938a:
        if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
          uVar17 = piVar7[5];
          iVar6 = piVar7[6];
        }
        else {
          uVar17 = (uint)(*(byte *)(piVar7 + 4) >> 1);
          iVar6 = (int)piVar7 + 0x11;
        }
        uVar10 = uVar18;
        if (uVar17 <= uVar18) {
          uVar10 = uVar17;
        }
        iVar6 = FUN_0ca4ed90(iVar6,puVar8,uVar10);
        if (iVar6 == 0) {
          if (uVar18 <= uVar17) {
LAB_0c3b93ae:
            if (*piVar5 != 0) {
              uStack_54 = uStack_34 & 1;
              goto joined_r0x0c3b93c8;
            }
            break;
          }
        }
        else if (-1 < iVar6) goto LAB_0c3b93ae;
        if ((int *)piVar7[1] == (int *)0x0) {
          piVar5 = piVar7 + 1;
          break;
        }
        piVar14 = (int *)piVar7[1];
        piVar5 = piVar7 + 1;
        goto LAB_0c3b9360;
      }
      piVar14 = (int *)*piVar7;
      piVar5 = piVar7;
    } while ((int *)*piVar7 != (int *)0x0);
  }
  piVar14 = (int *)FUN_0c9c1e5c(0x28);
  puVar8 = puStack_38;
  uVar18 = uStack_3c;
  auVar2 = auStack_40;
  if ((uint *)(piVar14 + 4) == (uint *)0x0) {
    uStack_54 = uStack_34 & 1;
    uVar3 = (uint)auStack_40 & 1;
  }
  else {
    uVar3 = 0;
    auStack_40 = (undefined1  [4])0x0;
    uStack_3c = 0;
    puStack_38 = (undefined4 *)0x0;
    piVar14[4] = (int)auVar2;
    piVar14[5] = uVar18;
    piVar14[6] = (int)puVar8;
    piVar14[7] = uStack_34;
    piVar14[8] = uStack_30;
    piVar14[9] = iStack_2c;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    uStack_54 = 0;
  }
  piVar14[2] = (int)piVar7;
  *piVar14 = 0;
  piVar14[1] = 0;
  *piVar5 = (int)piVar14;
  iVar6 = *(int *)*param_2;
  if (iVar6 != 0) {
    *param_2 = iVar6;
    piVar14 = (int *)*piVar5;
  }
  piVar7 = (int *)param_2[1];
  bVar20 = piVar7 == piVar14;
  if (bVar20) {
    iVar6 = 1;
  }
  uVar9 = (undefined1)iVar6;
  if (!bVar20) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar14 + 3) = uVar9;
  if (!bVar20) {
    do {
      piVar5 = (int *)piVar14[2];
      if ((char)piVar5[3] != '\0') break;
      piVar12 = (int *)piVar5[2];
      piVar11 = (int *)*piVar12;
      if (piVar5 == piVar11) {
        piVar11 = (int *)piVar12[1];
        if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar5 != piVar14) {
            piVar14 = (int *)piVar5[1];
            iVar6 = *piVar14;
            piVar5[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar5;
              piVar12 = (int *)piVar5[2];
            }
            piVar14[2] = (int)piVar12;
            piVar7 = (int *)*piVar12;
            if (piVar5 == piVar7) {
              *piVar12 = (int)piVar14;
            }
            if (piVar5 != piVar7) {
              piVar12[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar5;
            piVar5[2] = (int)piVar14;
            piVar14 = piVar5;
          }
          piVar7 = *(int **)(piVar14[2] + 8);
          *(undefined1 *)(piVar14[2] + 0xc) = 1;
          iVar13 = *piVar7;
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar6 = *(int *)(iVar13 + 4);
          *piVar7 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
          }
          piVar14 = (int *)piVar7[2];
          *(int **)(iVar13 + 8) = piVar14;
          piVar5 = (int *)*piVar14;
          if (piVar7 == piVar5) {
            *piVar14 = iVar13;
          }
          if (piVar7 != piVar5) {
            piVar14[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar7;
          piVar7[2] = iVar13;
          break;
        }
      }
      else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
        if ((int *)*piVar5 == piVar14) {
          iVar6 = piVar14[1];
          *piVar5 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar5;
            piVar12 = (int *)piVar5[2];
          }
          piVar14[2] = (int)piVar12;
          piVar7 = (int *)*piVar12;
          if (piVar5 == piVar7) {
            *piVar12 = (int)piVar14;
          }
          if (piVar5 != piVar7) {
            piVar12[1] = (int)piVar14;
          }
          piVar14[1] = (int)piVar5;
          piVar5[2] = (int)piVar14;
          piVar14 = piVar5;
        }
        iVar13 = *(int *)(piVar14[2] + 8);
        *(undefined1 *)(piVar14[2] + 0xc) = 1;
        piVar14 = *(int **)(iVar13 + 4);
        *(undefined1 *)(iVar13 + 0xc) = 0;
        iVar6 = *piVar14;
        *(int *)(iVar13 + 4) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 8) = iVar13;
        }
        piVar7 = *(int **)(iVar13 + 8);
        piVar14[2] = (int)piVar7;
        iVar6 = *piVar7;
        if (iVar13 == iVar6) {
          *piVar7 = (int)piVar14;
        }
        if (iVar13 != iVar6) {
          piVar7[1] = (int)piVar14;
        }
        *piVar14 = iVar13;
        *(int **)(iVar13 + 8) = piVar14;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar7 == piVar12;
      *(undefined1 *)(piVar11 + 3) = 1;
      piVar14 = piVar12;
    } while (piVar7 != piVar12);
  }
  param_2[2] = param_2[2] + 1;
joined_r0x0c3b93c8:
  if (uStack_54 != 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
  }
  if (uVar3 != 0) {
    FUN_0c9c1eac(puStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  puVar8 = (undefined4 *)FUN_0c9c1e5c(0x10);
  uVar16 = uRam2cbea6c0;
  uVar1 = uRam2cbea6bc;
  uVar19 = uRam2cbea6b8;
  piVar14 = (int *)param_2[1];
  *(undefined1 *)(puVar8 + 3) = 0;
  *puVar8 = uVar19;
  puVar8[1] = uVar1;
  puVar8[2] = uVar16;
  piVar7 = piVar15;
  if (piVar14 != (int *)0x0) {
    do {
      if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
        uVar3 = piVar14[5];
        iVar6 = piVar14[6];
      }
      else {
        uVar3 = (uint)(*(byte *)(piVar14 + 4) >> 1);
        iVar6 = (int)piVar14 + 0x11;
      }
      uVar18 = uVar3;
      if (0xb < uVar3) {
        uVar18 = 0xc;
      }
      iVar6 = FUN_0ca4ed90(iVar6,puVar8,uVar18);
      if (iVar6 == 0) {
        if (0xb < uVar3) goto LAB_0c3b9416;
LAB_0c3b9494:
        piVar5 = (int *)piVar14[1];
      }
      else {
        if (iVar6 < 0) goto LAB_0c3b9494;
LAB_0c3b9416:
        piVar5 = (int *)*piVar14;
        piVar7 = piVar14;
      }
      piVar14 = piVar5;
    } while (piVar5 != (int *)0x0);
    if (piVar15 != piVar7) {
      if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
        uVar3 = piVar7[5];
        iVar6 = piVar7[6];
      }
      else {
        uVar3 = (uint)(*(byte *)(piVar7 + 4) >> 1);
        iVar6 = (int)piVar7 + 0x11;
      }
      uVar18 = uVar3;
      if (0xb < uVar3) {
        uVar18 = 0xc;
      }
      iVar6 = FUN_0ca4ed90(puVar8,iVar6,uVar18);
      if (iVar6 == 0) {
        if (uVar3 < 0xd) {
LAB_0c3b944e:
          FUN_0c9c1eac(puVar8,0x10);
          FUN_0c9c303c(piVar7 + 7,0x2cc1032c);
          return 1;
        }
      }
      else if (-1 < iVar6) goto LAB_0c3b944e;
    }
  }
  FUN_0c9c1eac(puVar8,0x10);
  return 1;
}


