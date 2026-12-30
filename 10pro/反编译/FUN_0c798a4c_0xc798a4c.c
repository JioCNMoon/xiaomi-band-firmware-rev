// FUN_0c798a4c @ 0xc798a4c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c8594c6) overlaps instruction at (ram,0x0c8594c4)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c798a4c(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  char *pcVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  code *pcVar11;
  uint uVar12;
  char *pcVar13;
  uint *puVar14;
  uint *unaff_r4;
  int unaff_r5;
  uint *puVar15;
  int *piVar16;
  int unaff_r6;
  uint *puVar17;
  int iVar18;
  uint *unaff_r7;
  uint *unaff_r8;
  uint *puVar19;
  uint uVar20;
  uint unaff_r9;
  uint *unaff_r10;
  int *piVar21;
  uint uVar22;
  uint *in_r12;
  bool bVar23;
  undefined8 uVar24;
  undefined1 auStack_48 [4];
  uint *puStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  uint *puStack_28;
  
  puVar8 = param_1;
  puStack_2c = param_4;
LAB_0c798a5c:
  iVar10 = (int)param_2 - (int)puVar8;
  puVar17 = (uint *)(iVar10 >> 2);
  switch(puVar17) {
  case (uint *)0x0:
  case (uint *)0x1:
    goto LAB_0c798a9a;
  case (uint *)0x2:
    piVar21 = (int *)*puVar8;
    iVar10 = (**(code **)(*(int *)param_2[-1] + 0x10))();
    puVar17 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
    if ((int)puVar17 <= iVar10) {
      return puVar17;
    }
code_r0x0c798a8e:
    uVar7 = *puVar8;
    *puVar8 = param_2[-1];
    param_2[-1] = uVar7;
    return puVar17;
  case (uint *)0x3:
    piVar21 = (int *)*puVar8;
    iVar10 = (**(code **)(*(int *)puVar8[1] + 0x10))();
    iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
    piVar21 = (int *)puVar8[1];
    if (iVar10 < iVar18) {
      iVar10 = (**(code **)(*(int *)param_2[-1] + 0x10))();
      puVar17 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
      if ((int)puVar17 <= iVar10) {
        piVar21 = (int *)*puVar8;
        *puVar8 = puVar8[1];
        puVar8[1] = (uint)piVar21;
        iVar10 = (**(code **)(*(int *)param_2[-1] + 0x10))();
        puVar17 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
        if ((int)puVar17 <= iVar10) {
          return puVar17;
        }
        uVar7 = puVar8[1];
        puVar8[1] = param_2[-1];
        param_2[-1] = uVar7;
        return puVar17;
      }
      goto code_r0x0c798a8e;
    }
    iVar10 = (**(code **)(*(int *)param_2[-1] + 0x10))();
    puVar17 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
    if ((int)puVar17 <= iVar10) {
      return puVar17;
    }
    uVar7 = puVar8[1];
    puVar8[1] = param_2[-1];
    param_2[-1] = uVar7;
    piVar16 = (int *)*puVar8;
    pcVar11 = *(code **)(*(int *)puVar8[1] + 0x10);
    goto code_r0x0c798b96;
  case (uint *)0x4:
    piVar21 = (int *)*puVar8;
    iVar10 = (**(code **)(*(int *)puVar8[1] + 0x10))();
    iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
    piVar21 = (int *)puVar8[1];
    if (iVar10 < iVar18) {
      iVar10 = (**(code **)(*(int *)puVar8[2] + 0x10))();
      iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
      piVar21 = (int *)*puVar8;
      if (iVar10 < iVar18) {
        uVar7 = puVar8[2];
        puVar8[2] = (uint)piVar21;
        *puVar8 = uVar7;
      }
      else {
        *puVar8 = puVar8[1];
        puVar8[1] = (uint)piVar21;
        iVar10 = (**(code **)(*(int *)puVar8[2] + 0x10))();
        iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
        if (iVar18 <= iVar10) goto code_r0x0c798be8;
        piVar21 = (int *)puVar8[1];
        puVar8[1] = puVar8[2];
        puVar8[2] = (uint)piVar21;
      }
    }
    else {
      iVar10 = (**(code **)(*(int *)puVar8[2] + 0x10))();
      iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
      if (iVar10 < iVar18) {
        uVar7 = puVar8[1];
        piVar21 = (int *)puVar8[2];
        puVar8[1] = (uint)piVar21;
        puVar8[2] = uVar7;
        piVar16 = (int *)*puVar8;
        iVar10 = (**(code **)(*piVar21 + 0x10))();
        iVar18 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar10 < iVar18) {
          uVar7 = *puVar8;
          piVar21 = (int *)puVar8[2];
          *puVar8 = puVar8[1];
          puVar8[1] = uVar7;
          goto code_r0x0c798bec;
        }
      }
code_r0x0c798be8:
      piVar21 = (int *)puVar8[2];
    }
code_r0x0c798bec:
    iVar10 = (**(code **)(*(int *)param_2[-1] + 0x10))();
    puVar17 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
    if ((int)puVar17 <= iVar10) {
      return puVar17;
    }
    uVar7 = puVar8[2];
    puVar8[2] = param_2[-1];
    param_2[-1] = uVar7;
    piVar16 = (int *)puVar8[1];
    pcVar11 = *(code **)(*(int *)puVar8[2] + 0x10);
    break;
  case (uint *)0x5:
    piVar21 = (int *)*puVar8;
    iVar10 = (**(code **)(*(int *)puVar8[1] + 0x10))();
    iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
    piVar21 = (int *)puVar8[1];
    if (iVar10 < iVar18) {
      iVar10 = (**(code **)(*(int *)puVar8[2] + 0x10))();
      iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
      piVar21 = (int *)*puVar8;
      if (iVar10 < iVar18) {
        uVar7 = puVar8[2];
        puVar8[2] = (uint)piVar21;
        *puVar8 = uVar7;
      }
      else {
        *puVar8 = puVar8[1];
        puVar8[1] = (uint)piVar21;
        iVar10 = (**(code **)(*(int *)puVar8[2] + 0x10))();
        iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
        if (iVar18 <= iVar10) goto code_r0x0c798ada;
        piVar21 = (int *)puVar8[1];
        puVar8[1] = puVar8[2];
        puVar8[2] = (uint)piVar21;
      }
    }
    else {
      iVar10 = (**(code **)(*(int *)puVar8[2] + 0x10))();
      iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
      if (iVar10 < iVar18) {
        uVar7 = puVar8[1];
        piVar21 = (int *)puVar8[2];
        puVar8[1] = (uint)piVar21;
        puVar8[2] = uVar7;
        piVar16 = (int *)*puVar8;
        iVar10 = (**(code **)(*piVar21 + 0x10))();
        iVar18 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar10 < iVar18) {
          uVar7 = *puVar8;
          piVar21 = (int *)puVar8[2];
          *puVar8 = puVar8[1];
          puVar8[1] = uVar7;
          goto code_r0x0c798ade;
        }
      }
code_r0x0c798ada:
      piVar21 = (int *)puVar8[2];
    }
code_r0x0c798ade:
    iVar10 = (**(code **)(*(int *)puVar8[3] + 0x10))();
    iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
    if (iVar10 < iVar18) {
      uVar7 = puVar8[2];
      piVar21 = (int *)puVar8[3];
      puVar8[2] = (uint)piVar21;
      puVar8[3] = uVar7;
      piVar16 = (int *)puVar8[1];
      iVar10 = (**(code **)(*piVar21 + 0x10))();
      iVar18 = (**(code **)(*piVar16 + 0x10))(piVar16);
      if (iVar10 < iVar18) {
        uVar7 = puVar8[1];
        piVar21 = (int *)puVar8[2];
        puVar8[1] = (uint)piVar21;
        puVar8[2] = uVar7;
        piVar16 = (int *)*puVar8;
        iVar10 = (**(code **)(*piVar21 + 0x10))();
        iVar18 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar10 < iVar18) {
          uVar7 = *puVar8;
          *puVar8 = puVar8[1];
          puVar8[1] = uVar7;
        }
      }
    }
    piVar21 = (int *)puVar8[3];
    iVar10 = (**(code **)(*(int *)param_2[-1] + 0x10))();
    puVar17 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
    if ((int)puVar17 <= iVar10) {
      return puVar17;
    }
    uVar7 = puVar8[3];
    puVar8[3] = param_2[-1];
    param_2[-1] = uVar7;
    piVar21 = (int *)puVar8[2];
    iVar10 = (**(code **)(*(int *)puVar8[3] + 0x10))();
    puVar17 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
    if ((int)puVar17 <= iVar10) {
      return puVar17;
    }
    uVar7 = puVar8[2];
    piVar21 = (int *)puVar8[3];
    puVar8[2] = (uint)piVar21;
    puVar8[3] = uVar7;
    piVar16 = (int *)puVar8[1];
    pcVar11 = *(code **)(*piVar21 + 0x10);
    break;
  default:
    if (iVar10 < 0x5d) {
      if (puStack_2c == (uint *)0x0) {
        if (param_2 == puVar8) {
          return param_1;
        }
        if (param_2 == puVar8 + 1) {
          return param_1;
        }
        puVar17 = puVar8 + -1;
        puVar8 = puVar8 + 1;
        do {
          puVar19 = puVar8 + 1;
          piVar21 = (int *)puVar17[1];
          puVar17 = puVar17 + 1;
          iVar10 = (**(code **)(*(int *)*puVar8 + 0x10))();
          puVar4 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
          if (iVar10 < (int)puVar4) {
            piVar21 = (int *)*puVar8;
            puVar8 = puVar17;
            do {
              puVar8[1] = *puVar8;
              piVar16 = (int *)puVar8[-1];
              puStack_2c = puVar8;
              iVar10 = (**(code **)(*piVar21 + 0x10))(piVar21);
              puVar4 = (uint *)(**(code **)(*piVar16 + 0x10))(piVar16);
              puVar8 = puVar8 + -1;
            } while (iVar10 < (int)puVar4);
            *puStack_2c = (uint)piVar21;
          }
          puVar8 = puVar19;
        } while (param_2 != puVar19);
        return puVar4;
      }
      if (param_2 == puVar8) {
        return param_1;
      }
      if (param_2 == puVar8 + 1) {
        return param_1;
      }
      puVar4 = puVar8 + -1;
      puVar17 = puVar8 + 1;
      do {
        puVar14 = puVar17 + 1;
        piVar21 = (int *)puVar4[1];
        puVar4 = puVar4 + 1;
        iVar10 = (**(code **)(*(int *)*puVar17 + 0x10))();
        puVar19 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
        if (iVar10 < (int)puVar19) {
          piVar21 = (int *)*puVar17;
          puVar17 = puVar4;
          do {
            puVar5 = puVar17;
            puVar5[1] = *puVar5;
            if (puVar8 == puVar5) break;
            puStack_2c = (uint *)puVar5[-1];
            puStack_30 = puVar5 + -1;
            iVar10 = (**(code **)(*piVar21 + 0x10))(piVar21);
            puVar19 = (uint *)(**(code **)(*puStack_2c + 0x10))(puStack_2c);
            puVar17 = puStack_30;
          } while (iVar10 < (int)puVar19);
          *puVar5 = (uint)piVar21;
        }
        puVar17 = puVar14;
        if (param_2 == puVar14) {
          return puVar19;
        }
      } while( true );
    }
    if (param_3 == (uint *)0x0) {
      if (param_2 == puVar8) {
        return param_1;
      }
      puStack_38 = (uint *)((int)puVar17 + -2);
      iVar10 = (int)puStack_38 >> 1;
      puVar4 = puVar8 + iVar10;
      puStack_34 = param_2;
      puStack_2c = puVar17;
      do {
        iVar18 = (int)puVar4 - (int)puVar8 >> 2;
        if (iVar18 <= iVar10) {
          iVar18 = iVar18 * 2;
          puVar17 = (uint *)(iVar18 + 1);
          puVar14 = (uint *)(iVar18 + 2);
          puVar19 = puVar8 + (int)puVar17;
          if ((int)puVar14 < (int)puStack_2c) {
            puStack_3c = (uint *)puVar19[1];
            puStack_30 = (uint *)(**(code **)(*(int *)puVar8[(int)puVar17] + 0x10))();
            iVar18 = (**(code **)(*puStack_3c + 0x10))(puStack_3c);
            if ((int)puStack_30 < iVar18) {
              puVar19 = puVar19 + 1;
              puVar17 = puVar14;
            }
          }
          puStack_30 = (uint *)*puVar4;
          puStack_3c = puVar4;
          iVar18 = (**(code **)(*(int *)*puVar19 + 0x10))();
          param_1 = (uint *)(**(code **)(*puStack_30 + 0x10))(puStack_30);
          if ((int)param_1 <= iVar18) {
            piVar21 = (int *)*puVar4;
            puVar14 = puStack_3c;
            do {
              puVar5 = puVar19;
              *puVar14 = *puVar5;
              if (iVar10 < (int)puVar17) break;
              puVar15 = (uint *)((int)puVar17 * 2 + 1);
              puVar14 = (uint *)((int)puVar17 * 2 + 2);
              puVar19 = puVar8 + (int)puVar15;
              puVar17 = puVar15;
              if ((int)puVar14 < (int)puStack_2c) {
                puStack_3c = (uint *)puVar19[1];
                puStack_40 = puVar14;
                puStack_30 = (uint *)(**(code **)(*(int *)puVar8[(int)puVar15] + 0x10))();
                iVar18 = (**(code **)(*puStack_3c + 0x10))(puStack_3c);
                if ((int)puStack_30 < iVar18) {
                  puVar19 = puVar19 + 1;
                  puVar17 = puStack_40;
                }
              }
              puStack_30 = (uint *)(**(code **)(*(int *)*puVar19 + 0x10))();
              param_1 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
              puVar14 = puVar5;
            } while ((int)param_1 <= (int)puStack_30);
            *puVar5 = (uint)piVar21;
          }
        }
        bVar23 = puVar8 != puVar4;
        puVar4 = puVar4 + -1;
        puVar17 = puStack_2c;
        puVar19 = puStack_38;
      } while (bVar23);
      do {
        uVar7 = *puVar8;
        iVar10 = 0;
        puVar4 = puVar8;
        puStack_30 = puVar8;
        do {
          puVar8 = (uint *)(iVar10 * 2);
          iVar18 = iVar10 + 1;
          iVar10 = (int)puVar8 + 2;
          puVar14 = puVar4 + iVar18;
          if (iVar10 < (int)puVar17) {
            piVar21 = (int *)puVar14[1];
            puStack_38 = puVar8;
            puStack_2c = (uint *)(**(code **)(*(int *)puVar4[iVar18] + 0x10))();
            param_1 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
            puVar8 = puStack_38;
            if ((int)param_1 <= (int)puStack_2c) goto LAB_0c799754;
            puVar14 = puVar14 + 1;
          }
          else {
LAB_0c799754:
            iVar10 = (int)puVar8 + 1;
          }
          puVar8 = puStack_30;
          *puVar4 = *puVar14;
          puVar4 = puVar14;
        } while (iVar10 <= (int)puVar19 >> 1);
        puVar4 = puStack_34 + -1;
        if (puVar14 == puVar4) {
          *puVar4 = uVar7;
        }
        else {
          *puVar14 = *puVar4;
          iVar10 = (int)puVar14 + (4 - (int)puStack_30);
          *puVar4 = uVar7;
          if (4 < iVar10) {
            iVar10 = (iVar10 >> 2) + -2 >> 1;
            puStack_2c = (uint *)*puVar14;
            iVar18 = (**(code **)(*(int *)puStack_30[iVar10] + 0x10))();
            param_1 = (uint *)(**(code **)(*puStack_2c + 0x10))(puStack_2c);
            if (iVar18 < (int)param_1) {
              piVar21 = (int *)*puVar14;
              puVar19 = puVar8 + iVar10;
              do {
                puVar5 = puVar19;
                *puVar14 = *puVar5;
                if (iVar10 == 0) break;
                iVar10 = (iVar10 + -1) / 2;
                puStack_2c = puVar8 + iVar10;
                iVar18 = (**(code **)(*(int *)puVar8[iVar10] + 0x10))();
                param_1 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
                puVar14 = puVar5;
                puVar19 = puStack_2c;
              } while (iVar18 < (int)param_1);
              *puVar5 = (uint)piVar21;
            }
          }
        }
        if ((uint *)((int)puVar17 + -1) == (uint *)0x1) {
LAB_0c798a9a:
          return param_1;
        }
        puVar19 = (uint *)((int)puVar17 + -3);
        puStack_34 = puVar4;
        puVar17 = (uint *)((int)puVar17 + -1);
      } while( true );
    }
    iVar18 = iVar10 >> 3;
    piVar21 = (int *)puVar8[iVar18];
    puVar17 = (uint *)*puVar8;
    param_3 = (uint *)((int)param_3 - 1);
    puVar4 = puVar8 + iVar18;
    if (iVar10 < 0x201) {
      iVar10 = (**(code **)(*puVar17 + 0x10))(puVar17);
      iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
      piVar21 = (int *)*puVar8;
      if (iVar10 < iVar18) {
        iVar10 = (**(code **)(*(int *)param_2[-1] + 0x10))();
        iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
        if (iVar10 < iVar18) {
          uVar7 = *puVar4;
          *puVar4 = param_2[-1];
          param_2[-1] = uVar7;
          puVar19 = (uint *)*puVar8;
          goto LAB_0c798f18;
        }
        piVar21 = (int *)*puVar4;
        *puVar4 = *puVar8;
        *puVar8 = (uint)piVar21;
        iVar10 = (**(code **)(*(int *)param_2[-1] + 0x10))();
        iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
        if (iVar10 < iVar18) {
          uVar7 = *puVar8;
          *puVar8 = param_2[-1];
          param_2[-1] = uVar7;
        }
      }
      else {
        iVar10 = (**(code **)(*(int *)param_2[-1] + 0x10))();
        iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
        if (iVar10 < iVar18) {
          uVar7 = *puVar8;
          *puVar8 = param_2[-1];
          param_2[-1] = uVar7;
          piVar21 = (int *)*puVar4;
          iVar10 = (**(code **)(*(int *)*puVar8 + 0x10))();
          iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
          if (iVar10 < iVar18) {
            puVar19 = (uint *)*puVar4;
            *puVar4 = *puVar8;
            *puVar8 = (uint)puVar19;
            goto LAB_0c798f18;
          }
        }
      }
      puVar19 = (uint *)*puVar8;
    }
    else {
      iVar10 = (**(code **)(*piVar21 + 0x10))(piVar21);
      iVar3 = (**(code **)(*puVar17 + 0x10))(puVar17);
      piVar21 = (int *)*puVar4;
      if (iVar10 < iVar3) {
        iVar10 = (**(code **)(*(int *)param_2[-1] + 0x10))();
        iVar3 = (**(code **)(*piVar21 + 0x10))(piVar21);
        if (iVar10 < iVar3) {
          uVar7 = *puVar8;
          *puVar8 = param_2[-1];
          param_2[-1] = uVar7;
        }
        else {
          piVar21 = (int *)*puVar8;
          *puVar8 = *puVar4;
          *puVar4 = (uint)piVar21;
          iVar10 = (**(code **)(*(int *)param_2[-1] + 0x10))();
          iVar3 = (**(code **)(*piVar21 + 0x10))(piVar21);
          if (iVar10 < iVar3) {
            uVar7 = *puVar4;
            *puVar4 = param_2[-1];
            param_2[-1] = uVar7;
          }
        }
      }
      else {
        iVar10 = (**(code **)(*(int *)param_2[-1] + 0x10))();
        iVar3 = (**(code **)(*piVar21 + 0x10))(piVar21);
        if (iVar10 < iVar3) {
          uVar7 = *puVar4;
          *puVar4 = param_2[-1];
          param_2[-1] = uVar7;
          piVar21 = (int *)*puVar8;
          iVar10 = (**(code **)(*(int *)*puVar4 + 0x10))();
          iVar3 = (**(code **)(*piVar21 + 0x10))(piVar21);
          if (iVar10 < iVar3) {
            uVar7 = *puVar8;
            *puVar8 = *puVar4;
            *puVar4 = uVar7;
          }
        }
      }
      puStack_34 = (uint *)puVar8[1];
      puStack_30 = (uint *)(**(code **)(*(int *)puVar8[iVar18 + -1] + 0x10))();
      iVar10 = (**(code **)(*puStack_34 + 0x10))(puStack_34);
      puVar19 = puVar8 + iVar18 + -1;
      if ((int)puStack_30 < iVar10) {
        puStack_30 = (uint *)puVar8[iVar18 + -1];
        iVar10 = (**(code **)(*(int *)param_2[-2] + 0x10))();
        iVar3 = (**(code **)(*puStack_30 + 0x10))(puStack_30);
        piVar21 = (int *)puVar8[1];
        if (iVar10 < iVar3) {
          puVar8[1] = param_2[-2];
          param_2[-2] = (uint)piVar21;
        }
        else {
          puVar8[1] = *puVar19;
          *puVar19 = (uint)piVar21;
          puStack_30 = (uint *)piVar21;
          iVar10 = (**(code **)(*(int *)param_2[-2] + 0x10))();
          iVar3 = (**(code **)(*puStack_30 + 0x10))(puStack_30);
          if (iVar10 < iVar3) {
            uVar7 = *puVar19;
            *puVar19 = param_2[-2];
            param_2[-2] = uVar7;
          }
        }
      }
      else {
        puStack_30 = (uint *)puVar8[iVar18 + -1];
        iVar10 = (**(code **)(*(int *)param_2[-2] + 0x10))();
        iVar3 = (**(code **)(*puStack_30 + 0x10))(puStack_30);
        if (iVar10 < iVar3) {
          uVar7 = *puVar19;
          *puVar19 = param_2[-2];
          param_2[-2] = uVar7;
          puStack_30 = (uint *)puVar8[1];
          iVar10 = (**(code **)(*(int *)*puVar19 + 0x10))();
          iVar3 = (**(code **)(*puStack_30 + 0x10))(puStack_30);
          if (iVar10 < iVar3) {
            uVar7 = puVar8[1];
            puVar8[1] = *puVar19;
            *puVar19 = uVar7;
          }
        }
      }
      puStack_34 = (uint *)puVar8[2];
      puStack_30 = (uint *)(**(code **)(*(int *)puVar8[iVar18 + 1] + 0x10))();
      iVar10 = (**(code **)(*puStack_34 + 0x10))(puStack_34);
      puVar17 = puVar8 + iVar18 + 1;
      if ((int)puStack_30 < iVar10) {
        puStack_30 = (uint *)puVar8[iVar18 + 1];
        iVar10 = (**(code **)(*(int *)param_2[-3] + 0x10))();
        iVar18 = (**(code **)(*puStack_30 + 0x10))(puStack_30);
        puStack_30 = (uint *)puVar8[2];
        if (iVar10 < iVar18) {
          puVar8[2] = param_2[-3];
          param_2[-3] = (uint)puStack_30;
        }
        else {
          puVar8[2] = *puVar17;
          *puVar17 = (uint)puStack_30;
          iVar10 = (**(code **)(*(int *)param_2[-3] + 0x10))();
          iVar18 = (**(code **)(*puStack_30 + 0x10))(puStack_30);
          if (iVar10 < iVar18) {
            uVar7 = *puVar17;
            *puVar17 = param_2[-3];
            param_2[-3] = uVar7;
          }
        }
      }
      else {
        puStack_30 = (uint *)puVar8[iVar18 + 1];
        iVar10 = (**(code **)(*(int *)param_2[-3] + 0x10))();
        iVar18 = (**(code **)(*puStack_30 + 0x10))(puStack_30);
        if (iVar10 < iVar18) {
          uVar7 = *puVar17;
          *puVar17 = param_2[-3];
          param_2[-3] = uVar7;
          puStack_30 = (uint *)puVar8[2];
          iVar10 = (**(code **)(*(int *)*puVar17 + 0x10))();
          iVar18 = (**(code **)(*puStack_30 + 0x10))(puStack_30);
          if (iVar10 < iVar18) {
            uVar7 = puVar8[2];
            puVar8[2] = *puVar17;
            *puVar17 = uVar7;
          }
        }
      }
      puStack_30 = (uint *)*puVar19;
      iVar10 = (**(code **)(*(int *)*puVar4 + 0x10))();
      iVar18 = (**(code **)(*puStack_30 + 0x10))(puStack_30);
      piVar21 = (int *)*puVar17;
      if (iVar10 < iVar18) {
        puStack_30 = (uint *)*puVar4;
        iVar10 = (**(code **)(*piVar21 + 0x10))();
        iVar18 = (**(code **)(*puStack_30 + 0x10))(puStack_30);
        puVar14 = (uint *)*puVar19;
        if (iVar10 < iVar18) {
          *puVar19 = *puVar17;
          *puVar17 = (uint)puVar14;
          uVar12 = *puVar4;
        }
        else {
          *puVar19 = *puVar4;
          *puVar4 = (uint)puVar14;
          puStack_30 = puVar14;
          iVar10 = (**(code **)(*(int *)*puVar17 + 0x10))();
          iVar18 = (**(code **)(*puStack_30 + 0x10))(puStack_30);
          if (iVar18 <= iVar10) goto LAB_0c798f0c;
          uVar7 = *puVar4;
          uVar12 = puVar4[1];
          *puVar4 = uVar12;
          puVar4[1] = uVar7;
        }
      }
      else {
        puVar17 = (uint *)*puVar4;
        iVar10 = (**(code **)(*piVar21 + 0x10))();
        iVar18 = (**(code **)(*puVar17 + 0x10))(puVar17);
        if (iVar10 < iVar18) {
          uVar7 = *puVar4;
          piVar21 = (int *)puVar4[1];
          *puVar4 = (uint)piVar21;
          puVar4[1] = uVar7;
          puVar17 = (uint *)*puVar19;
          iVar10 = (**(code **)(*piVar21 + 0x10))();
          iVar18 = (**(code **)(*puVar17 + 0x10))(puVar17);
          if (iVar10 < iVar18) {
            uVar12 = *puVar19;
            *puVar19 = *puVar4;
            *puVar4 = uVar12;
            goto LAB_0c798f0e;
          }
        }
LAB_0c798f0c:
        uVar12 = *puVar4;
      }
LAB_0c798f0e:
      uVar7 = *puVar8;
      *puVar8 = uVar12;
      *puVar4 = uVar7;
      puVar19 = (uint *)*puVar8;
    }
LAB_0c798f18:
    puVar4 = puVar8;
    if (puStack_2c == (uint *)0x0) {
      iVar10 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
      iVar18 = (**(code **)(*puVar19 + 0x10))(puVar19);
      puVar19 = (uint *)*puVar8;
      if (iVar18 <= iVar10) {
        piVar21 = (int *)param_2[-1];
        iVar10 = (**(code **)(*puVar19 + 0x10))(puVar19);
        param_1 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
        puStack_30 = param_3;
        puVar17 = param_2;
        if (iVar10 < (int)param_1) {
          do {
            puVar14 = puVar4;
            puVar4 = puVar14 + 1;
            piVar21 = (int *)*puVar4;
            iVar10 = (**(code **)(*puVar19 + 0x10))(puVar19);
            param_1 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
          } while ((int)param_1 <= iVar10);
          param_3 = puStack_30;
          puVar5 = puStack_30;
          puVar15 = param_2;
          if (puVar4 < param_2) goto LAB_0c799320;
        }
        else {
          do {
            puVar14 = puVar4;
            puVar4 = puVar14 + 1;
            param_3 = puStack_30;
            if (param_2 <= puVar4) goto LAB_0c7992a4;
            piVar21 = (int *)puVar14[1];
            iVar10 = (**(code **)(*puVar19 + 0x10))(puVar19);
            param_1 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
            puVar5 = puStack_30;
            puVar15 = param_2;
          } while ((int)param_1 <= iVar10);
LAB_0c799320:
          do {
            puStack_30 = puVar15;
            puStack_34 = puVar5;
            puVar17 = puVar17 + -1;
            piVar21 = (int *)*puVar17;
            iVar10 = (**(code **)(*puVar19 + 0x10))(puVar19);
            param_1 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
            param_2 = puStack_30;
            param_3 = puStack_34;
            puVar5 = puStack_34;
            puVar15 = puStack_30;
          } while (iVar10 < (int)param_1);
          if (puVar4 < puVar17) {
            do {
              uVar7 = *puVar4;
              *puVar4 = *puVar17;
              *puVar17 = uVar7;
              do {
                puVar14 = puVar4;
                puVar4 = puVar14 + 1;
                puStack_34 = (uint *)*puVar4;
                puStack_30 = (uint *)(**(code **)(*puVar19 + 0x10))(puVar19);
                iVar10 = (**(code **)(*puStack_34 + 0x10))(puStack_34);
              } while (iVar10 <= (int)puStack_30);
              do {
                puVar17 = puVar17 + -1;
                puStack_34 = (uint *)*puVar17;
                puStack_30 = (uint *)(**(code **)(*puVar19 + 0x10))(puVar19);
                param_1 = (uint *)(**(code **)(*puStack_34 + 0x10))(puStack_34);
              } while ((int)puStack_30 < (int)param_1);
            } while (puVar4 < puVar17);
          }
        }
LAB_0c7992a4:
        if (puVar8 != puVar14) {
          *puVar8 = puVar4[-1];
        }
        puVar4[-1] = (uint)puVar19;
        puVar8 = puVar4;
        goto LAB_0c798a5c;
      }
    }
    do {
      puVar14 = puVar4;
      puVar4 = puVar14 + 1;
      puStack_30 = puVar14;
      iVar10 = (**(code **)(*(int *)*puVar4 + 0x10))();
      uVar24 = (**(code **)(*puVar19 + 0x10))(puVar19);
    } while (iVar10 < (int)uVar24);
    puVar5 = param_2;
    if (puVar8 == puStack_30) {
      do {
        if (puVar5 <= puVar4) goto LAB_0c7993bc;
        puVar5 = puVar5 + -1;
        puVar17 = (uint *)(**(code **)(*(int *)*puVar5 + 0x10))();
        uVar24 = (**(code **)(*puVar19 + 0x10))(puVar19);
      } while ((int)uVar24 <= (int)puVar17);
      if (puVar5 <= puVar4) {
LAB_0c7993bc:
        *puVar14 = (uint)puVar19;
        goto LAB_0c7993c0;
      }
LAB_0c798f84:
      do {
        uVar7 = *puVar4;
        *puVar4 = *puVar5;
        *puVar5 = uVar7;
        do {
          puVar17 = puVar4;
          puVar4 = puVar17 + 1;
          puStack_30 = puVar17;
          iVar10 = (**(code **)(*(int *)*puVar4 + 0x10))();
          iVar18 = (**(code **)(*puVar19 + 0x10))(puVar19);
        } while (iVar10 < iVar18);
        do {
          puVar5 = puVar5 + -1;
          iVar10 = (**(code **)(*(int *)*puVar5 + 0x10))();
          iVar18 = (**(code **)(*puVar19 + 0x10))(puVar19);
        } while (iVar18 <= iVar10);
      } while (puVar4 < puVar5);
      puVar14 = puVar8;
      if (puVar8 == puStack_30) {
        *puVar17 = (uint)puVar19;
      }
      else {
        *puVar8 = *puVar17;
        *puVar17 = (uint)puVar19;
      }
LAB_0c798fdc:
      param_1 = (uint *)FUN_0c798a4c(puVar14,puStack_30,param_3,puStack_2c);
      puStack_2c = (uint *)0x0;
      puVar8 = puVar4;
    }
    else {
      do {
        puVar5 = puVar5 + -1;
        puVar17 = (uint *)(**(code **)(*(int *)*puVar5 + 0x10))();
        uVar24 = (**(code **)(*puVar19 + 0x10))(puVar19);
      } while ((int)uVar24 <= (int)puVar17);
      if (puVar4 < puVar5) goto LAB_0c798f84;
      *puVar8 = *puVar14;
      *puVar14 = (uint)puVar19;
      switch((int)puStack_30 - (int)puVar8 >> 2) {
      case 0:
      case 1:
        puVar19 = (uint *)0x1;
LAB_0c799f50:
        uVar7 = (uint)((ulonglong)uVar24 >> 0x20);
        puVar14 = (uint *)uVar24;
        uVar12 = (int)param_2 - (int)puVar4 >> 2;
        switch(uVar12) {
        case 0:
        case 1:
FUN_0c859466:
          puVar8 = (uint *)param_3[1];
          if ((int)(uVar12 << 0x1f) < 0) goto code_r0x0c859584;
          puVar14 = (uint *)(uVar12 >> 1);
          if (puVar8 != (uint *)(uVar12 >> 1)) goto code_r0x0c859626;
          puVar4 = (uint *)param_3[2];
          puStack_38 = (uint *)((int)in_r12 + 1);
          puStack_34 = puVar4;
          iVar10 = FUN_0c130b48(puVar4,puStack_38,puVar8);
          puVar5 = puStack_38;
joined_r0x0c859498:
          puStack_38 = puVar5;
          if (iVar10 == 0) goto code_r0x0c85949c;
code_r0x0c85960e:
          puVar19 = puVar8;
          if (puVar14 <= puVar8) {
            puVar19 = puVar14;
          }
          iVar10 = FUN_0c130b48(puVar4,puVar5,puVar19);
          if (iVar10 != 0) goto code_r0x0c85961e;
code_r0x0c8595e2:
          param_3 = unaff_r8;
          if (puVar8 < puVar14) goto code_r0x0c859620;
          do {
            param_2 = (uint *)((int)param_2 + 1);
code_r0x0c859504:
            while( true ) {
              puVar4 = puStack_40;
              puVar19 = puStack_3c;
              if ((unaff_r6 <= (int)puVar17) || (unaff_r8 = param_3, unaff_r5 <= (int)param_2))
              goto code_r0x0c859518;
code_r0x0c859440:
              puVar19 = (uint *)((int)puVar17 * 3);
              bVar1 = (byte)unaff_r10[(int)puVar17 * 3];
              param_3 = unaff_r10 + (int)puVar17 * 3;
              unaff_r9 = bVar1 & 1;
              in_r12 = unaff_r8 + (int)param_2 * 3;
              bVar2 = (byte)unaff_r8[(int)param_2 * 3];
              uVar12 = (uint)bVar2;
              if ((bVar1 & 1) != 0) goto FUN_0c859466;
              uVar12 = uVar12 & 1;
              puVar8 = (uint *)(uint)(bVar1 >> 1);
              if ((bVar2 & 1) != 0) break;
              puVar14 = (uint *)(uint)(bVar2 >> 1);
              if (puVar8 != (uint *)(uint)(bVar2 >> 1)) {
code_r0x0c859626:
                puVar5 = (uint *)((int)in_r12 + 1);
                goto code_r0x0c8595ca;
              }
              puVar5 = (uint *)((int)in_r12 + 1);
code_r0x0c85959e:
              puVar4 = (uint *)((int)param_3 + 1);
              if (puVar8 != (uint *)0x0) {
                pcVar13 = (char *)((int)puVar5 - 1);
                puVar15 = param_3;
                do {
                  puVar15 = (uint *)((int)puVar15 + 1);
                  pcVar13 = pcVar13 + 1;
                  if (*(char *)puVar15 != *pcVar13) {
                    if (uVar12 != 0) goto code_r0x0c8595c6;
                    goto code_r0x0c859626;
                  }
                  puVar5 = (uint *)((int)puVar8 + (-1 - (int)puVar15));
                } while ((int)puVar4 + (int)puVar5 != 0);
              }
code_r0x0c85949c:
              if (unaff_r7 == puStack_28) {
                if (unaff_r7 != puStack_2c) {
                  if (unaff_r7 == (uint *)0x0) {
                    unaff_r7 = (uint *)0xc;
                  }
                  else {
code_r0x0c85967c:
                    if (unaff_r9 == 0) {
code_r0x0c8594f2:
                      uVar7 = param_3[1];
                      uVar12 = param_3[2];
                      *unaff_r7 = *param_3;
                      unaff_r7[1] = uVar7;
                      unaff_r7[2] = uVar12;
                    }
                    else {
code_r0x0c859688:
                      uVar7 = param_3[1];
                      uVar12 = param_3[2];
                      if (uVar7 < 0xb) {
                        uVar22 = (int)unaff_r7 + 1;
                        *(char *)unaff_r7 = (char)(uVar7 << 1);
                      }
                      else {
                        if (0xffffffef < uVar7) goto code_r0x0c8598c2;
                        uVar9 = uVar7 + 0x10 & 0xfffffff0;
                        uVar22 = FUN_0c689664(uVar9,puVar5);
                        *unaff_r7 = uVar9 | 1;
                        unaff_r7[1] = uVar7;
                        unaff_r7[2] = uVar22;
                      }
                      func_0x0c4c7d80(uVar22,uVar12,uVar7 + 1);
                    }
                    unaff_r7 = unaff_r7 + 3;
                  }
                  goto code_r0x0c8594fe;
                }
                uVar9 = 0;
                uVar12 = 1;
                uVar7 = uVar9;
                uVar22 = uVar9;
code_r0x0c859758:
                if (uVar9 * 2 < uVar12) {
                  iVar10 = uVar12 * 0xc;
code_r0x0c859768:
                  iVar18 = FUN_0c689664(iVar10);
                  puStack_2c = (uint *)(iVar18 + iVar10);
                }
                else {
                  if ((uVar9 & 0x7fffffff) != 0) {
                    iVar10 = uVar9 * 0x18;
                    goto code_r0x0c859768;
                  }
                  iVar18 = 0;
                  puStack_2c = (uint *)0x0;
                }
                puVar8 = (uint *)(iVar18 + uVar7);
                if (puVar8 != (uint *)0x0) {
                  if ((int)((uint)(byte)unaff_r10[(int)puVar19] << 0x1f) < 0) {
                    uVar7 = param_3[1];
                    uVar12 = param_3[2];
                    if (uVar7 < 0xb) {
                      uVar9 = (int)puVar8 + 1;
                      *(char *)puVar8 = (char)(uVar7 << 1);
                    }
                    else {
                      if (0xffffffef < uVar7) {
code_r0x0c8598c2:
                        heapcheck();
                        (&stack0x00000260)[(int)param_2] = (char)param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
                        halt_baddata();
                      }
                      uVar20 = uVar7 + 0x10 & 0xfffffff0;
                      uVar9 = FUN_0c689664(uVar20);
                      *puVar8 = uVar20 | 1;
                      puVar8[1] = uVar7;
                      puVar8[2] = uVar9;
                    }
                    func_0x0c4c7d80(uVar9,uVar12,uVar7 + 1);
                  }
                  else {
                    uVar7 = param_3[1];
                    uVar12 = param_3[2];
                    *puVar8 = *param_3;
                    puVar8[1] = uVar7;
                    puVar8[2] = uVar12;
                  }
                }
                puVar4 = puStack_28;
                puVar19 = unaff_r7;
                puVar14 = puVar8;
                if (unaff_r7 == puStack_28) {
                  if (puStack_28 != (uint *)0x0) goto code_r0x0c859802;
                }
                else {
                  do {
                    puVar5 = puVar19 + -3;
                    uVar7 = *puVar5;
                    uVar12 = puVar19[-2];
                    uVar9 = puVar19[-1];
                    puVar19[-3] = 0;
                    puVar14[-3] = uVar7;
                    puVar14[-2] = uVar12;
                    puVar14[-1] = uVar9;
                    puVar19[-2] = 0;
                    puVar19[-1] = 0;
                    puVar19 = puVar5;
                    puVar14 = puVar14 + -3;
                  } while (puStack_28 != puVar5);
                  puVar19 = unaff_r7 + -3;
                  uVar7 = (int)puVar19 - (int)puStack_28;
                  while( true ) {
                    if ((int)((uint)(byte)*puVar19 << 0x1f) < 0) {
                      FUN_0c688864(puVar19[2],*puVar19 & 0xfffffffe);
                    }
                    puVar14 = puVar8 + (((uVar7 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
                    if (puVar19 == puVar4) break;
                    puVar19 = puVar19 + -3;
                  }
code_r0x0c859802:
                  FUN_0c688864(puStack_28,uVar22);
                }
                puStack_28 = puVar14;
                unaff_r7 = puVar8 + 3;
              }
              else {
                puVar5 = (uint *)((uint)(byte)unaff_r7[-3] << 0x1f);
                if ((int)puVar5 < 0) {
                  if ((uint *)unaff_r7[-2] == puVar8) {
                    uVar7 = unaff_r7[-1];
                    goto joined_r0x0c8596b2;
                  }
code_r0x0c859674:
                  if (unaff_r7 != puStack_2c) goto code_r0x0c85967c;
code_r0x0c85972c:
                  uVar7 = (int)unaff_r7 - (int)puStack_28;
                  uVar12 = ((int)uVar7 >> 2) * -0x55555555 + 1;
                  if (0x15555555 < uVar12) goto code_r0x0c8598c2;
                  uVar22 = (int)puStack_2c - (int)puStack_28;
                  if (uVar22 < 0x7fffffed) {
                    uVar9 = ((int)uVar22 >> 2) * -0x55555555;
                    goto code_r0x0c859758;
                  }
                  iVar10 = -4;
                  goto code_r0x0c859768;
                }
                if (puVar8 != (uint *)(uint)(byte)((byte)unaff_r7[-3] >> 1)) goto code_r0x0c859674;
                uVar7 = (int)unaff_r7 - 0xb;
joined_r0x0c8596b2:
                if (unaff_r9 == 0) {
code_r0x0c8594c8:
                  if (puVar8 != (uint *)0x0) {
FUN_0c8594ca:
                    pcVar6 = (char *)(uVar7 - 1);
                    pcVar13 = (char *)((int)puVar4 - 1);
                    do {
                      pcVar13 = pcVar13 + 1;
                      pcVar6 = pcVar6 + 1;
                      if (*pcVar13 != *pcVar6) {
                        if (unaff_r7 != puStack_2c) goto code_r0x0c8594f2;
                        goto code_r0x0c85972c;
                      }
                    } while ((int)puVar4 + (int)puVar8 + (-1 - (int)pcVar13) != 0);
                  }
                }
                else {
                  uVar24 = FUN_0c130b48(puVar4,uVar7,puVar8);
                  puVar5 = (uint *)((ulonglong)uVar24 >> 0x20);
                  if ((int)uVar24 != 0) {
                    if (unaff_r7 != puStack_2c) goto code_r0x0c859688;
                    goto code_r0x0c85972c;
                  }
                }
              }
code_r0x0c8594fe:
              puVar17 = (uint *)((int)puVar17 + 1);
              param_2 = (uint *)((int)param_2 + 1);
              param_3 = unaff_r8;
            }
code_r0x0c859584:
            puVar14 = (uint *)in_r12[1];
            if (puVar14 == puVar8) {
              puVar5 = (uint *)in_r12[2];
              if (unaff_r9 == 0) {
                uVar12 = 1;
                goto code_r0x0c85959e;
              }
              puVar4 = (uint *)param_3[2];
              puStack_38 = puVar5;
              puStack_34 = puVar4;
              iVar10 = FUN_0c130b48(puVar4,puVar5,puVar8);
              puVar5 = puStack_38;
              goto joined_r0x0c859498;
            }
code_r0x0c8595c6:
            puVar5 = (uint *)in_r12[2];
code_r0x0c8595ca:
            if (unaff_r9 != 0) {
              puVar4 = (uint *)param_3[2];
              goto code_r0x0c85960e;
            }
            puVar4 = puVar8;
            if (puVar14 <= puVar8) {
              puVar4 = puVar14;
            }
            iVar10 = FUN_0c130b48((int)param_3 + 1,puVar5,puVar4);
            if (iVar10 == 0) goto code_r0x0c8595e2;
code_r0x0c85961e:
            param_3 = unaff_r8;
          } while (-1 < iVar10);
code_r0x0c859620:
          puVar17 = (uint *)((int)puVar17 + 1);
          goto code_r0x0c859504;
        case 2:
          goto FUN_0c859b6c;
        case 3:
          goto FUN_0c859580;
        case 4:
          goto FUN_0c8594ca;
        case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        default:
          goto LAB_0c799b92;
        }
      case 2:
        piVar21 = (int *)*puVar8;
        puVar19 = (uint *)(**(code **)(*(int *)puVar14[-1] + 0x10))();
        uVar24 = (**(code **)(*piVar21 + 0x10))(piVar21);
        if ((int)puVar19 < (int)uVar24) {
code_r0x0c799d94:
          uVar7 = *puVar8;
          *puVar8 = puVar14[-1];
          puVar14[-1] = uVar7;
        }
        break;
      case 3:
        piVar21 = (int *)*puVar8;
        iVar10 = (**(code **)(*(int *)puVar8[1] + 0x10))();
        iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
        piVar21 = (int *)puVar8[1];
        if (iVar10 < iVar18) {
          puVar19 = (uint *)(**(code **)(*(int *)puVar14[-1] + 0x10))();
          uVar24 = (**(code **)(*piVar21 + 0x10))(piVar21);
          if ((int)puVar19 < (int)uVar24) goto code_r0x0c799d94;
          piVar21 = (int *)*puVar8;
          *puVar8 = puVar8[1];
          puVar8[1] = (uint)piVar21;
          puVar19 = (uint *)(**(code **)(*(int *)puVar14[-1] + 0x10))();
          uVar24 = (**(code **)(*piVar21 + 0x10))(piVar21);
          if ((int)puVar19 < (int)uVar24) {
            uVar7 = puVar8[1];
            puVar8[1] = puVar14[-1];
            puVar14[-1] = uVar7;
          }
        }
        else {
          puVar19 = (uint *)(**(code **)(*(int *)puVar14[-1] + 0x10))();
          uVar24 = (**(code **)(*piVar21 + 0x10))(piVar21);
          if ((int)puVar19 < (int)uVar24) {
            uVar7 = puVar8[1];
            puVar8[1] = puVar14[-1];
            puVar14[-1] = uVar7;
            piVar16 = (int *)*puVar8;
            pcVar11 = *(code **)(*(int *)puVar8[1] + 0x10);
code_r0x0c7999e8:
            puVar19 = (uint *)(*pcVar11)();
            uVar24 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if ((int)puVar19 < (int)uVar24) {
              uVar7 = *puVar8;
              *puVar8 = puVar8[1];
              puVar8[1] = uVar7;
            }
          }
        }
        break;
      case 4:
        piVar21 = (int *)*puVar8;
        iVar10 = (**(code **)(*(int *)puVar8[1] + 0x10))();
        iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
        piVar21 = (int *)puVar8[1];
        if (iVar10 < iVar18) {
          iVar10 = (**(code **)(*(int *)puVar8[2] + 0x10))();
          iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
          if (iVar10 < iVar18) {
            puVar19 = (uint *)*puVar8;
            uVar7 = puVar8[2];
            puVar8[2] = (uint)puVar19;
            *puVar8 = uVar7;
          }
          else {
            piVar21 = (int *)*puVar8;
            *puVar8 = puVar8[1];
            puVar8[1] = (uint)piVar21;
            iVar10 = (**(code **)(*(int *)puVar8[2] + 0x10))();
            iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
            if (iVar18 <= iVar10) goto code_r0x0c799a3a;
            puVar19 = (uint *)puVar8[1];
            puVar8[1] = puVar8[2];
            puVar8[2] = (uint)puVar19;
          }
        }
        else {
          iVar10 = (**(code **)(*(int *)puVar8[2] + 0x10))();
          iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
          if (iVar10 < iVar18) {
            uVar7 = puVar8[1];
            piVar21 = (int *)puVar8[2];
            puVar8[1] = (uint)piVar21;
            puVar8[2] = uVar7;
            piVar16 = (int *)*puVar8;
            iVar10 = (**(code **)(*piVar21 + 0x10))();
            iVar18 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar10 < iVar18) {
              uVar7 = *puVar8;
              puVar19 = (uint *)puVar8[2];
              *puVar8 = puVar8[1];
              puVar8[1] = uVar7;
              goto code_r0x0c799a3e;
            }
          }
code_r0x0c799a3a:
          puVar19 = (uint *)puVar8[2];
        }
code_r0x0c799a3e:
        iVar10 = (**(code **)(*(int *)puVar14[-1] + 0x10))();
        uVar24 = (**(code **)(*puVar19 + 0x10))(puVar19);
        if (iVar10 < (int)uVar24) {
          uVar7 = puVar8[2];
          puVar8[2] = puVar14[-1];
          puVar14[-1] = uVar7;
          piVar16 = (int *)puVar8[1];
          pcVar11 = *(code **)(*(int *)puVar8[2] + 0x10);
code_r0x0c7999c4:
          puVar19 = (uint *)(*pcVar11)();
          uVar24 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if ((int)puVar19 < (int)uVar24) {
            uVar7 = puVar8[1];
            piVar21 = (int *)puVar8[2];
            puVar8[1] = (uint)piVar21;
            puVar8[2] = uVar7;
            piVar16 = (int *)*puVar8;
            pcVar11 = *(code **)(*piVar21 + 0x10);
            goto code_r0x0c7999e8;
          }
        }
        break;
      case 5:
        piVar21 = (int *)*puVar8;
        iVar10 = (**(code **)(*(int *)puVar8[1] + 0x10))();
        iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
        piVar21 = (int *)puVar8[1];
        if (iVar10 < iVar18) {
          iVar10 = (**(code **)(*(int *)puVar8[2] + 0x10))();
          iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
          if (iVar10 < iVar18) {
            piVar21 = (int *)*puVar8;
            uVar7 = puVar8[2];
            puVar8[2] = (uint)piVar21;
            *puVar8 = uVar7;
          }
          else {
            piVar21 = (int *)*puVar8;
            *puVar8 = puVar8[1];
            puVar8[1] = (uint)piVar21;
            iVar10 = (**(code **)(*(int *)puVar8[2] + 0x10))();
            iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
            if (iVar18 <= iVar10) goto code_r0x0c79994e;
            piVar21 = (int *)puVar8[1];
            puVar8[1] = puVar8[2];
            puVar8[2] = (uint)piVar21;
          }
        }
        else {
          iVar10 = (**(code **)(*(int *)puVar8[2] + 0x10))();
          iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
          if (iVar10 < iVar18) {
            uVar7 = puVar8[1];
            piVar21 = (int *)puVar8[2];
            puVar8[1] = (uint)piVar21;
            puVar8[2] = uVar7;
            piVar16 = (int *)*puVar8;
            iVar10 = (**(code **)(*piVar21 + 0x10))();
            iVar18 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar10 < iVar18) {
              uVar7 = *puVar8;
              piVar21 = (int *)puVar8[2];
              *puVar8 = puVar8[1];
              puVar8[1] = uVar7;
              goto code_r0x0c799952;
            }
          }
code_r0x0c79994e:
          piVar21 = (int *)puVar8[2];
        }
code_r0x0c799952:
        iVar10 = (**(code **)(*(int *)puVar8[3] + 0x10))();
        iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
        if (iVar10 < iVar18) {
          uVar7 = puVar8[2];
          piVar21 = (int *)puVar8[3];
          puVar8[2] = (uint)piVar21;
          puVar8[3] = uVar7;
          piVar16 = (int *)puVar8[1];
          iVar10 = (**(code **)(*piVar21 + 0x10))();
          iVar18 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar10 < iVar18) {
            uVar7 = puVar8[1];
            piVar21 = (int *)puVar8[2];
            puVar8[1] = (uint)piVar21;
            puVar8[2] = uVar7;
            piVar16 = (int *)*puVar8;
            iVar10 = (**(code **)(*piVar21 + 0x10))();
            iVar18 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar10 < iVar18) {
              uVar7 = *puVar8;
              *puVar8 = puVar8[1];
              puVar8[1] = uVar7;
            }
          }
        }
        piVar21 = (int *)puVar8[3];
        puVar19 = (uint *)(**(code **)(*(int *)puVar14[-1] + 0x10))();
        uVar24 = (**(code **)(*piVar21 + 0x10))(piVar21);
        if ((int)puVar19 < (int)uVar24) {
          uVar7 = puVar8[3];
          puVar8[3] = puVar14[-1];
          puVar14[-1] = uVar7;
          piVar21 = (int *)puVar8[2];
          puVar19 = (uint *)(**(code **)(*(int *)puVar8[3] + 0x10))();
          uVar24 = (**(code **)(*piVar21 + 0x10))(piVar21);
          if ((int)puVar19 < (int)uVar24) {
            uVar7 = puVar8[2];
            piVar21 = (int *)puVar8[3];
            puVar8[2] = (uint)piVar21;
            puVar8[3] = uVar7;
            piVar16 = (int *)puVar8[1];
            pcVar11 = *(code **)(*piVar21 + 0x10);
            goto code_r0x0c7999c4;
          }
        }
        break;
      default:
        piVar21 = (int *)*puVar8;
        iVar10 = (**(code **)(*(int *)puVar8[1] + 0x10))();
        iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
        piVar21 = (int *)puVar8[1];
        if (iVar10 < iVar18) {
          iVar10 = (**(code **)(*(int *)puVar8[2] + 0x10))();
          uVar24 = (**(code **)(*piVar21 + 0x10))(piVar21);
          if (iVar10 < (int)uVar24) {
            uVar7 = puVar8[2];
            puVar8[2] = *puVar8;
            *puVar8 = uVar7;
          }
          else {
            piVar21 = (int *)*puVar8;
            *puVar8 = puVar8[1];
            puVar8[1] = (uint)piVar21;
            iVar10 = (**(code **)(*(int *)puVar8[2] + 0x10))();
            uVar24 = (**(code **)(*piVar21 + 0x10))(piVar21);
            if (iVar10 < (int)uVar24) {
              uVar7 = puVar8[1];
              puVar8[1] = puVar8[2];
              puVar8[2] = uVar7;
            }
          }
        }
        else {
          iVar10 = (**(code **)(*(int *)puVar8[2] + 0x10))();
          uVar24 = (**(code **)(*piVar21 + 0x10))(piVar21);
          if (iVar10 < (int)uVar24) {
            uVar7 = puVar8[1];
            piVar21 = (int *)puVar8[2];
            puVar8[1] = (uint)piVar21;
            puVar8[2] = uVar7;
            piVar16 = (int *)*puVar8;
            iVar10 = (**(code **)(*piVar21 + 0x10))();
            uVar24 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar10 < (int)uVar24) {
              uVar7 = *puVar8;
              *puVar8 = puVar8[1];
              puVar8[1] = uVar7;
            }
          }
        }
        puVar19 = puVar8 + 3;
        if (puStack_30 != puVar19) {
          puVar17 = (uint *)0x0;
          puVar14 = puVar19;
          puStack_38 = param_2;
          puStack_34 = puVar4;
          do {
            piVar21 = (int *)puVar14[-1];
            iVar10 = (**(code **)(*(int *)*puVar14 + 0x10))();
            uVar24 = (**(code **)(*piVar21 + 0x10))(piVar21);
            iVar18 = (int)uVar24;
            puVar19 = puVar14 + 1;
            if (iVar10 < iVar18) {
              piVar21 = (int *)*puVar14;
              puVar4 = puVar14;
              puStack_40 = param_3;
              puStack_3c = puVar14 + 1;
              do {
                puVar19 = puVar4 + -1;
                *puVar4 = *puVar19;
                if (puVar8 == puVar19) break;
                piVar16 = (int *)puVar4[-2];
                iVar10 = (**(code **)(*piVar21 + 0x10))(piVar21);
                iVar18 = (**(code **)(*piVar16 + 0x10))(piVar16);
                puVar4 = puVar19;
              } while (iVar10 < iVar18);
              uVar24 = CONCAT44(puVar4,iVar18);
              puVar17 = (uint *)((int)puVar17 + 1);
              *puVar19 = (uint)piVar21;
              puVar19 = puStack_3c;
              param_3 = puStack_40;
              if (puVar17 == (uint *)0x8) {
                uVar24 = CONCAT44(puVar14 + 1,iVar18);
                puVar19 = (uint *)(uint)(puStack_30 == puVar14 + 1);
                param_2 = puStack_38;
                puVar4 = puStack_34;
                goto LAB_0c799f50;
              }
            }
            param_2 = puStack_38;
            puVar4 = puStack_34;
            puVar14 = puVar19;
          } while (puStack_30 != puVar19);
        }
      }
LAB_0c7993c0:
      uVar7 = (uint)((ulonglong)uVar24 >> 0x20);
      pcVar13 = (char *)((int)param_2 - (int)puVar4 >> 2);
      puVar14 = (uint *)uVar24;
      switch(pcVar13) {
      case (char *)0x0:
      case (char *)0x1:
        goto code_r0x0c858aa2;
      case (char *)0x2:
        if ((uint)(uint *)uVar24 >> 0x1c != 0) {
FUN_0c859b6c:
          if (*puVar19 != 0) {
            FUN_0c8599e0();
          }
          if (puVar19[1] != 0) {
            FUN_0c8599e0();
          }
          if ((int)((uint)(byte)puVar19[4] << 0x1f) < 0) {
            FUN_0c688864(puVar19[6],puVar19[4] & 0xfffffffe);
          }
          FUN_0c688864(puVar19,0x28);
        }
        piVar21 = (int *)puVar4[1];
        if (piVar21 != (int *)0x0) {
          if (*piVar21 != 0) {
            FUN_0c8599e0();
          }
          if (piVar21[1] != 0) {
            FUN_0c8599e0();
          }
          if ((int)((uint)*(byte *)(piVar21 + 4) << 0x1f) < 0) {
            FUN_0c688864(piVar21[6],piVar21[4] & 0xfffffffe);
          }
          FUN_0c688864(piVar21,0x28);
        }
        if ((int)((uint)(byte)puVar4[4] << 0x1f) < 0) {
          FUN_0c688864(puVar4[6],puVar4[4] & 0xfffffffe);
        }
        FUN_0c688864(puVar4,0x28);
        if ((int)((uint)(byte)param_2[4] << 0x1f) < 0) {
          FUN_0c688864(param_2[6],param_2[4] & 0xfffffffe);
        }
        FUN_0c688864(param_2,0x28);
        if ((int)((uint)(byte)puVar8[4] << 0x1f) < 0) {
          FUN_0c688864(puVar8[6],puVar8[4] & 0xfffffffe);
          puVar8 = (uint *)FUN_0c688864(puVar8,0x28);
          return puVar8;
        }
        puVar8 = (uint *)FUN_0c688864(puVar8,0x28);
        return puVar8;
      case (char *)0x3:
        goto FUN_0c85957c;
      case (char *)0x4:
        *(short *)((int)puVar4 + 6) = (short)auStack_48;
        goto code_r0x0c8594c8;
      case (char *)0x5:
        FUN_0c8547f4(unaff_r10);
        FUN_0c8547f4(param_3,puVar4);
        if (0 < (int)unaff_r9) {
          param_2 = (uint *)0x0;
          puVar17 = (uint *)0x0;
          unaff_r5 = ((int)unaff_r9 >> 2) * -0x55555555;
          puStack_2c = (uint *)0x0;
          unaff_r6 = ((int)puStack_30 >> 2) * -0x55555555;
          unaff_r7 = (uint *)0x0;
          puStack_28 = (uint *)0x0;
          puStack_40 = puVar4;
          puStack_3c = puVar19;
          unaff_r8 = param_3;
          goto code_r0x0c859440;
        }
        puStack_2c = (uint *)0x0;
        unaff_r7 = (uint *)0x0;
        puStack_28 = (uint *)0x0;
code_r0x0c859518:
        *unaff_r4 = (uint)puStack_28;
        unaff_r4[1] = (uint)unaff_r7;
        unaff_r4[2] = (uint)puStack_2c;
        if (param_3 != (uint *)0x0) {
          while (puVar8 = puVar4, param_3 != puVar4) {
            while (puVar4 = puVar8 + -3, -1 < (int)((uint)(byte)*puVar4 << 0x1f)) {
              puVar8 = puVar4;
              if (puVar4 == param_3) goto code_r0x0c85953c;
            }
            FUN_0c688864(puVar8[-1],*puVar4 & 0xfffffffe);
          }
code_r0x0c85953c:
          FUN_0c688864(param_3,(int)puStack_44 - (int)param_3);
        }
        if (unaff_r10 == (uint *)0x0) {
          return unaff_r4;
        }
        while (puVar8 = puVar19, unaff_r10 != puVar19) {
          while (puVar19 = puVar8 + -3, (int)((uint)(byte)*puVar19 << 0x1f) < 0) {
            FUN_0c688864(puVar8[-1],*puVar19 & 0xfffffffe);
            puVar8 = puVar19;
            if (unaff_r10 == puVar19) goto code_r0x0c859572;
          }
        }
code_r0x0c859572:
        FUN_0c688864(unaff_r10,puStack_30);
        puVar14 = unaff_r4;
        goto FUN_0c85957c;
      default:
        puVar19 = (uint *)0x1;
LAB_0c799b92:
        piVar21 = (int *)*puVar4;
        iVar10 = (**(code **)(*(int *)puVar4[1] + 0x10))();
        iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
        piVar21 = (int *)puVar4[1];
        if (iVar10 < iVar18) {
          iVar10 = (**(code **)(*(int *)puVar4[2] + 0x10))();
          param_1 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
          if (iVar10 < (int)param_1) {
            uVar7 = puVar4[2];
            puVar4[2] = *puVar4;
            *puVar4 = uVar7;
          }
          else {
            piVar21 = (int *)*puVar4;
            *puVar4 = puVar4[1];
            puVar4[1] = (uint)piVar21;
            iVar10 = (**(code **)(*(int *)puVar4[2] + 0x10))();
            param_1 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
            if (iVar10 < (int)param_1) {
              uVar7 = puVar4[1];
              puVar4[1] = puVar4[2];
              puVar4[2] = uVar7;
            }
          }
        }
        else {
          iVar10 = (**(code **)(*(int *)puVar4[2] + 0x10))();
          param_1 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
          if (iVar10 < (int)param_1) {
            uVar7 = puVar4[1];
            piVar21 = (int *)puVar4[2];
            puVar4[1] = (uint)piVar21;
            puVar4[2] = uVar7;
            piVar16 = (int *)*puVar4;
            iVar10 = (**(code **)(*piVar21 + 0x10))();
            param_1 = (uint *)(**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar10 < (int)param_1) {
              uVar7 = *puVar4;
              *puVar4 = puVar4[1];
              puVar4[1] = uVar7;
            }
          }
        }
        puVar17 = puStack_30;
        if (param_2 != puStack_30 + 4) {
          iVar10 = 0;
          puVar14 = puStack_30 + 4;
          puStack_3c = puVar8;
          puStack_38 = puVar19;
          do {
            puVar5 = puVar14 + 1;
            piVar21 = (int *)puVar14[-1];
            puStack_34 = puVar14;
            iVar18 = (**(code **)(*(int *)*puVar14 + 0x10))();
            param_1 = (uint *)(**(code **)(*piVar21 + 0x10))(piVar21);
            if (iVar18 < (int)param_1) {
              piVar21 = (int *)*puVar14;
              puVar8 = puStack_34;
              puStack_44 = param_3;
              puStack_40 = param_2;
              do {
                puVar17 = puVar8 + -1;
                *puVar8 = *puVar17;
                if (puVar4 == puVar17) break;
                piVar16 = (int *)puVar8[-2];
                iVar18 = (**(code **)(*piVar21 + 0x10))(piVar21);
                param_1 = (uint *)(**(code **)(*piVar16 + 0x10))(piVar16);
                puVar8 = puVar17;
              } while (iVar18 < (int)param_1);
              iVar10 = iVar10 + 1;
              *puVar17 = (uint)piVar21;
              param_3 = puStack_44;
              param_2 = puStack_40;
              if (iVar10 == 8) {
                puVar8 = puStack_3c;
                puVar17 = puStack_30;
                puVar19 = puStack_38;
                if (puStack_40 != puStack_34 + 1) {
                  puVar8 = puVar4;
                  puVar14 = puStack_3c;
                  if (puStack_38 == (uint *)0x0) goto LAB_0c798fdc;
                  goto LAB_0c798a5c;
                }
                break;
              }
            }
            puVar14 = puVar5;
            puVar8 = puStack_3c;
            puVar17 = puStack_30;
            puVar19 = puStack_38;
          } while (param_2 != puVar5);
        }
        param_2 = puVar17;
        puStack_30 = param_2;
        if (puVar19 != (uint *)0x0) {
          return param_1;
        }
      }
    }
    goto LAB_0c798a5c;
  }
  iVar10 = (*pcVar11)();
  puVar17 = (uint *)(**(code **)(*piVar16 + 0x10))(piVar16);
  if ((int)puVar17 <= iVar10) {
    return puVar17;
  }
  uVar7 = puVar8[1];
  piVar21 = (int *)puVar8[2];
  puVar8[1] = (uint)piVar21;
  puVar8[2] = uVar7;
  piVar16 = (int *)*puVar8;
  pcVar11 = *(code **)(*piVar21 + 0x10);
code_r0x0c798b96:
  iVar10 = (*pcVar11)();
  puVar17 = (uint *)(**(code **)(*piVar16 + 0x10))(piVar16);
  if ((int)puVar17 <= iVar10) {
    return puVar17;
  }
  uVar7 = *puVar8;
  *puVar8 = puVar8[1];
  puVar8[1] = uVar7;
  return puVar17;
FUN_0c85957c:
FUN_0c859580:
  return puVar14;
  while (pcVar13 = pcVar6, (char *)(uVar7 + (int)puVar4) != pcVar6) {
code_r0x0c858aa2:
    pcVar6 = pcVar13 + 1;
    if (*pcVar13 != ' ') {
      iVar10 = (int)pcVar13 - (int)puVar4;
      goto code_r0x0c858aae;
    }
  }
  iVar10 = -1;
code_r0x0c858aae:
  FUN_0c15d810(puVar8,0,iVar10);
  if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
    uVar7 = puVar8[1];
    pcVar13 = (char *)puVar8[2];
  }
  else {
    pcVar13 = (char *)((int)puVar8 + 1);
    uVar7 = (uint)(byte)((byte)*puVar8 >> 1);
  }
  pcVar6 = pcVar13 + uVar7;
  do {
    if (pcVar13 == pcVar6) {
      pcVar6 = (char *)0x0;
      goto code_r0x0c858ad6;
    }
    pcVar6 = pcVar6 + -1;
  } while (*pcVar6 == ' ');
  pcVar6 = pcVar6 + (1 - (int)pcVar13);
code_r0x0c858ad6:
  FUN_0c15d810(puVar8,pcVar6,0xffffffff);
  if (-1 < (int)((uint)(byte)*puVar8 << 0x1f)) {
    uVar7 = puVar8[1];
    uVar12 = puVar8[2];
    *param_2 = *puVar8;
    param_2[1] = uVar7;
    param_2[2] = uVar12;
    return param_2;
  }
  uVar7 = puVar8[1];
  uVar12 = puVar8[2];
  if (uVar7 < 0xb) {
    uVar22 = (int)param_2 + 1;
    *(char *)param_2 = (char)(uVar7 << 1);
  }
  else {
    if (0xffffffef < uVar7) {
      puVar8 = (uint *)heapcheck();
      FUN_0c824ccc();
      return puVar8;
    }
    uVar9 = uVar7 + 0x10 & 0xfffffff0;
    uVar22 = FUN_0c689664(uVar9);
    *param_2 = uVar9 | 1;
    param_2[1] = uVar7;
    param_2[2] = uVar22;
  }
  func_0x0c4c7d80(uVar22,uVar12,uVar7 + 1);
  return param_2;
}


