// FUN_0c7b7534 @ 0xc7b7534  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7b7534(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 extraout_r1;
  int *piVar7;
  undefined4 extraout_r1_00;
  uint *puVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 uVar12;
  uint *puVar13;
  int *piVar14;
  int *piVar15;
  uint *puVar16;
  uint *puVar17;
  int *piVar18;
  int *piVar19;
  uint *puVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  uint uVar23;
  bool bVar24;
  undefined8 uVar25;
  uint in_stack_00000000;
  uint *in_stack_00000004;
  byte bStack_54;
  byte bStack_48;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  byte *pbStack_2c;
  
  uVar1 = app_weather_get_local_weather_des();
  if (uVar1 == 0) {
    FUN_0c7b6028(3,0x2cc8d930,0x2cc8e308,0x3c9);
    charger_fault_proc(param_1,in_stack_00000000,0x3ee,0x2cc8e2a8);
    return;
  }
  if (*(uint *)(uVar1 + 0x10) != 5) {
    if (1 < *(uint *)(uVar1 + 0x10)) {
      charger_fault_proc(param_1,in_stack_00000000,0x3ee,0x2cb635f8);
      return;
    }
    FUN_0c7b6004(1,0x2cc8e3c4,0x2cc8e308,0x3df,in_stack_00000004[1]);
    if (*in_stack_00000004 == 0) goto LAB_0c7b77da;
    uVar25 = app_weather_get_local_icon(*(undefined4 *)(uVar1 + 0x30));
    uVar2 = (undefined4)uVar25;
    uVar21 = *(undefined4 *)*in_stack_00000004;
    uVar22 = ((undefined4 *)*in_stack_00000004)[1];
    iVar3 = FUN_0c7a0f64(uVar2,(int)((ulonglong)uVar25 >> 0x20),uVar21,uVar22);
    FUN_0c7b6004(1,0x2cc8e34c,0x2cc8e344,0x252,iVar3);
    if (iVar3 != 7) goto LAB_0c7b77da;
    iVar3 = ALA_DeInit(uVar2,extraout_r1,uVar21,uVar22);
    if (iVar3 != 0) {
      uVar4 = func_0x0c4c85b0();
      if (uVar4 < 0xb) {
        uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uVar4 << 1));
        uVar6 = (int)&uStack_3c + 1;
        if (uVar4 != 0) goto LAB_0c7b7a80;
      }
      else {
        uVar23 = uVar4 + 0x10 & 0xfffffff0;
        uVar6 = FUN_0c689664(uVar23);
        uStack_3c = uVar23 | 1;
        uStack_38 = uVar4;
        uStack_34 = uVar6;
LAB_0c7b7a80:
        uVar6 = func_0x0c4c7d80(uVar6,iVar3,uVar4);
      }
      uVar23 = uStack_3c;
      *(undefined1 *)(uVar6 + uVar4) = 0;
      uVar6 = uStack_34;
      uVar4 = uStack_38;
      FUN_0c7a10dc(uVar2,iVar3);
      bStack_48 = (byte)uVar23;
      if ((int)(uVar23 << 0x1f) < 0) {
        if (uVar4 == 0) {
          FUN_0c688864(uVar6,uVar23 & 0xfffffffe);
          goto LAB_0c7b77da;
        }
      }
      else if (bStack_48 >> 1 == 0) goto LAB_0c7b77da;
      uStack_3c = uVar23;
      uStack_38 = uVar4;
      uStack_34 = uVar6;
      puVar5 = (uint *)FUN_0c689664(0x18);
      if (puVar5 == (uint *)0x0) {
        if ((int)(uRam00000000 << 0x1f) < 0) {
          FUN_0c688864(uRam00000008,uRam00000000 & 0xfffffffe);
        }
      }
      else {
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[4] = 0;
        puVar5[5] = 0;
      }
      *puVar5 = uStack_3c;
      puVar5[1] = uStack_38;
      puVar5[2] = uStack_34;
      puVar5[3] = uVar1;
      puVar5[5] = in_stack_00000000;
      piVar15 = (int *)(uVar1 + 0x20);
      piVar18 = (int *)*piVar15;
      piVar19 = piVar15;
      if (piVar18 != (int *)0x0) {
        puVar13 = (uint *)piVar18[4];
        bVar24 = puVar13 <= puVar5;
        piVar19 = piVar18;
        if (bVar24) goto LAB_0c7b7668;
        while (piVar14 = (int *)*piVar18, piVar19 = piVar18, piVar15 = piVar18,
              piVar14 != (int *)0x0) {
          while( true ) {
            puVar13 = (uint *)piVar14[4];
            bVar24 = puVar13 <= puVar5;
            piVar18 = piVar14;
            piVar19 = piVar14;
            if (!bVar24) break;
LAB_0c7b7668:
            if (!bVar24 || puVar5 == puVar13) {
              if (*piVar15 != 0) goto LAB_0c7b7748;
              goto LAB_0c7b7676;
            }
            piVar14 = (int *)piVar19[1];
            piVar15 = piVar19 + 1;
            if (piVar14 == (int *)0x0) goto LAB_0c7b7676;
          }
        }
      }
LAB_0c7b7676:
      piVar18 = (int *)FUN_0c689664(0x14);
      *piVar18 = 0;
      piVar18[1] = 0;
      piVar18[2] = (int)piVar19;
      piVar18[4] = (int)puVar5;
      *piVar15 = (int)piVar18;
      iVar3 = **(int **)(uVar1 + 0x1c);
      if (iVar3 != 0) {
        *(int *)(uVar1 + 0x1c) = iVar3;
        piVar18 = (int *)*piVar15;
      }
      piVar19 = *(int **)(uVar1 + 0x20);
      bVar24 = piVar19 == piVar18;
      if (bVar24) {
        iVar3 = 1;
      }
      uVar12 = (undefined1)iVar3;
      if (!bVar24) {
        uVar12 = 0;
      }
      *(undefined1 *)(piVar18 + 3) = uVar12;
      if (!bVar24) {
        do {
          piVar14 = (int *)piVar18[2];
          if ((char)piVar14[3] != '\0') break;
          piVar15 = (int *)piVar14[2];
          piVar7 = (int *)*piVar15;
          if (piVar14 == piVar7) {
            piVar7 = (int *)piVar15[1];
            if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
              if ((int *)*piVar14 != piVar18) {
                piVar19 = (int *)piVar14[1];
                iVar3 = *piVar19;
                piVar14[1] = iVar3;
                piVar18 = piVar15;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar14;
                  piVar18 = (int *)piVar14[2];
                }
                piVar19[2] = (int)piVar18;
                piVar7 = (int *)*piVar18;
                if (piVar14 == piVar7) {
                  *piVar18 = (int)piVar19;
                }
                if (piVar14 != piVar7) {
                  piVar18[1] = (int)piVar19;
                }
                *piVar19 = (int)piVar14;
                piVar14[2] = (int)piVar19;
                piVar14 = piVar19;
              }
              piVar18 = (int *)piVar14[2];
              *(undefined1 *)(piVar14 + 3) = 1;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar10 = *piVar18;
              iVar3 = *(int *)(iVar10 + 4);
              *piVar18 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar18;
              }
              piVar14 = (int *)piVar18[2];
              *(int **)(iVar10 + 8) = piVar14;
              piVar19 = (int *)*piVar14;
              if (piVar18 == piVar19) {
                *piVar14 = iVar10;
              }
              if (piVar18 != piVar19) {
                piVar14[1] = iVar10;
              }
              *(int **)(iVar10 + 4) = piVar18;
              piVar18[2] = iVar10;
              break;
            }
          }
          else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar14 == piVar18) {
              iVar3 = piVar18[1];
              *piVar14 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar14;
                piVar15 = (int *)piVar14[2];
              }
              piVar18[2] = (int)piVar15;
              piVar19 = (int *)*piVar15;
              if (piVar14 == piVar19) {
                *piVar15 = (int)piVar18;
              }
              if (piVar14 != piVar19) {
                piVar15[1] = (int)piVar18;
              }
              piVar18[1] = (int)piVar14;
              piVar14[2] = (int)piVar18;
              piVar15 = (int *)piVar18[2];
              piVar14 = piVar18;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            piVar18 = (int *)piVar15[1];
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar3 = *piVar18;
            piVar15[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar15;
            }
            puVar11 = (undefined4 *)piVar15[2];
            piVar18[2] = (int)puVar11;
            piVar19 = (int *)*puVar11;
            if (piVar15 == piVar19) {
              *puVar11 = piVar18;
            }
            if (piVar15 != piVar19) {
              puVar11[1] = piVar18;
            }
            *piVar18 = (int)piVar15;
            piVar15[2] = (int)piVar18;
            break;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          *(bool *)(piVar15 + 3) = piVar19 == piVar15;
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar18 = piVar15;
        } while (piVar19 != piVar15);
      }
      *(int *)(uVar1 + 0x24) = *(int *)(uVar1 + 0x24) + 1;
LAB_0c7b7748:
      param_1 = (undefined4 *)async_complete_screen_state_change(1,0x88);
      puVar13 = (uint *)0x29d;
      FUN_0c7b6004(1,0x2cc8e41c,0x2cc8e40c,0x29d,puVar5,in_stack_00000004[1]);
      *param_1 = puVar5;
      puVar5[4] = (uint)param_1;
      uVar1 = FUN_0c223994(*(undefined4 *)(uVar1 + 0xc),param_1);
      if (uVar1 != 0) goto LAB_0c7b7ac0;
      iVar3 = FUN_0c223b84(param_1,&UNK_0c876f3d,in_stack_00000004[1],
                           (int)in_stack_00000004[1] >> 0x1f,0,0);
      if (iVar3 == 0) {
        return;
      }
      FUN_0c124180(0x2cc8d9bc,0x2a5,0);
      goto LAB_0c7b77aa;
    }
LAB_0c7b7aa4:
    FUN_0c7b6028(3,0x2cc8e380,0x2cc8e344,0x25a);
    goto LAB_0c7b77da;
  }
LAB_0c7b77aa:
  if (*in_stack_00000004 == 0) goto LAB_0c7b77da;
  uVar25 = app_weather_get_local_icon(param_1);
  uVar2 = (undefined4)uVar25;
  uVar21 = *(undefined4 *)*in_stack_00000004;
  uVar22 = ((undefined4 *)*in_stack_00000004)[1];
  iVar3 = FUN_0c7a0f64(uVar2,(int)((ulonglong)uVar25 >> 0x20),uVar21,uVar22);
  FUN_0c7b6004(1,0x2cc8e34c,0x2cc8e344,0x252,iVar3);
  if (iVar3 != 7) goto LAB_0c7b77da;
  iVar3 = ALA_DeInit(uVar2,extraout_r1_00,uVar21,uVar22);
  if (iVar3 == 0) goto LAB_0c7b7aa4;
  uVar4 = func_0x0c4c85b0();
  if (uVar4 < 0xb) {
    uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uVar4 << 1));
    uVar6 = (int)&uStack_3c + 1;
    if (uVar4 != 0) goto LAB_0c7b7a54;
  }
  else {
    uVar23 = uVar4 + 0x10 & 0xfffffff0;
    uVar6 = FUN_0c689664(uVar23);
    uStack_3c = uVar23 | 1;
    uStack_38 = uVar4;
    uStack_34 = uVar6;
LAB_0c7b7a54:
    uVar6 = func_0x0c4c7d80(uVar6,iVar3,uVar4);
  }
  uVar23 = uStack_3c;
  piVar15 = &uStack_3c;
  *(undefined1 *)(uVar6 + uVar4) = 0;
  uVar6 = uStack_34;
  uVar4 = uStack_38;
  FUN_0c7a10dc(uVar2,iVar3);
  bStack_54 = (byte)uVar23;
  if ((int)(uVar23 << 0x1f) < 0) {
    if (uVar4 == 0) {
      FUN_0c688864(uVar6,uVar23 & 0xfffffffe);
      goto LAB_0c7b77da;
    }
  }
  else if (bStack_54 >> 1 == 0) {
LAB_0c7b77da:
    charger_fault_proc(param_1,in_stack_00000000,0xca,0x2cc8e460);
    return;
  }
  in_stack_00000004 = (uint *)FUN_0c689664(0x18);
  if (in_stack_00000004 == (uint *)0x0) {
    if ((int)(uRam00000000 << 0x1f) < 0) {
      FUN_0c688864(uRam00000008,uRam00000000 & 0xfffffffe);
    }
  }
  else {
    *in_stack_00000004 = 0;
    in_stack_00000004[1] = 0;
    in_stack_00000004[2] = 0;
    in_stack_00000004[3] = 0;
    in_stack_00000004[4] = 0;
    in_stack_00000004[5] = 0;
  }
  *in_stack_00000004 = uVar23;
  in_stack_00000004[1] = uVar4;
  in_stack_00000004[2] = uVar6;
  in_stack_00000004[3] = uVar1;
  in_stack_00000004[5] = in_stack_00000000;
  puVar13 = (uint *)(uVar1 + 0x20);
  puVar5 = (uint *)*puVar13;
  puVar20 = puVar13;
  if (puVar5 != (uint *)0x0) {
    puVar16 = (uint *)puVar5[4];
    bVar24 = puVar16 <= in_stack_00000004;
    puVar20 = puVar5;
    if (bVar24) goto LAB_0c7b78c0;
    while (puVar17 = (uint *)*puVar5, puVar20 = puVar5, puVar13 = puVar5, puVar17 != (uint *)0x0) {
      while( true ) {
        puVar16 = (uint *)puVar17[4];
        bVar24 = puVar16 <= in_stack_00000004;
        puVar5 = puVar17;
        puVar20 = puVar17;
        if (!bVar24) break;
LAB_0c7b78c0:
        if (!bVar24 || in_stack_00000004 == puVar16) {
          puVar5 = puVar13;
          if (*puVar13 != 0) goto LAB_0c7b799e;
          goto LAB_0c7b78ce;
        }
        puVar17 = (uint *)puVar20[1];
        puVar13 = puVar20 + 1;
        if (puVar17 == (uint *)0x0) goto LAB_0c7b78ce;
      }
    }
  }
LAB_0c7b78ce:
  puVar16 = (uint *)FUN_0c689664(0x14);
  *puVar16 = 0;
  puVar16[1] = 0;
  puVar16[2] = (uint)puVar20;
  puVar16[4] = (uint)in_stack_00000004;
  *puVar13 = (uint)puVar16;
  iVar3 = **(int **)(uVar1 + 0x1c);
  if (iVar3 != 0) {
    *(int *)(uVar1 + 0x1c) = iVar3;
    puVar16 = (uint *)*puVar13;
  }
  puVar20 = *(uint **)(uVar1 + 0x20);
  bVar24 = puVar16 == puVar20;
  if (bVar24) {
    iVar3 = 1;
  }
  uVar12 = (undefined1)iVar3;
  if (!bVar24) {
    uVar12 = 0;
  }
  *(undefined1 *)(puVar16 + 3) = uVar12;
  if (!bVar24) {
    do {
      puVar17 = (uint *)puVar16[2];
      if ((char)puVar17[3] != '\0') break;
      puVar13 = (uint *)puVar17[2];
      puVar8 = (uint *)*puVar13;
      if (puVar17 == puVar8) {
        puVar8 = (uint *)puVar13[1];
        if ((puVar8 == (uint *)0x0) || ((char)puVar8[3] != '\0')) {
          if ((uint *)*puVar17 != puVar16) {
            puVar20 = (uint *)puVar17[1];
            uVar4 = *puVar20;
            puVar17[1] = uVar4;
            puVar5 = puVar13;
            if (uVar4 != 0) {
              *(uint **)(uVar4 + 8) = puVar17;
              puVar5 = (uint *)puVar17[2];
            }
            puVar20[2] = (uint)puVar5;
            puVar16 = (uint *)*puVar5;
            if (puVar17 == puVar16) {
              *puVar5 = (uint)puVar20;
            }
            if (puVar17 != puVar16) {
              puVar5[1] = (uint)puVar20;
            }
            *puVar20 = (uint)puVar17;
            puVar17[2] = (uint)puVar20;
            puVar17 = puVar20;
          }
          piVar18 = (int *)puVar17[2];
          *(undefined1 *)(puVar17 + 3) = 1;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar10 = *piVar18;
          iVar3 = *(int *)(iVar10 + 4);
          *piVar18 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar18;
          }
          piVar14 = (int *)piVar18[2];
          *(int **)(iVar10 + 8) = piVar14;
          piVar19 = (int *)*piVar14;
          if (piVar18 == piVar19) {
            *piVar14 = iVar10;
          }
          if (piVar18 != piVar19) {
            piVar14[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar18;
          piVar18[2] = iVar10;
          break;
        }
      }
      else {
        puVar5 = puVar13;
        if (puVar8 == (uint *)0x0) goto LAB_0c7b7acc;
        if ((char)puVar8[3] != '\0') goto LAB_0c7b7acc;
      }
      *(undefined1 *)(puVar17 + 3) = 1;
      *(bool *)(puVar13 + 3) = puVar20 == puVar13;
      *(undefined1 *)(puVar8 + 3) = 1;
      puVar16 = puVar13;
    } while (puVar20 != puVar13);
  }
  while( true ) {
    *(int *)(uVar1 + 0x24) = *(int *)(uVar1 + 0x24) + 1;
    puVar5 = puVar13;
LAB_0c7b799e:
    puVar13 = *(uint **)(uVar1 + 0x10);
    if (puVar13 == (uint *)0x5) break;
    FUN_0c124180(0x2cc8d9bc,0x26d,0);
LAB_0c7b7ac0:
    puVar17 = (uint *)0x0;
    puVar16 = (uint *)FUN_0c124180(0x2cc8d9bc,0x2a2);
LAB_0c7b7acc:
    if ((uint *)*puVar17 == puVar16) {
      uVar4 = puVar16[1];
      *puVar17 = uVar4;
      if (uVar4 != 0) {
        *(uint **)(uVar4 + 8) = puVar17;
        puVar13 = (uint *)puVar17[2];
      }
      puVar16[2] = (uint)puVar13;
      puVar5 = (uint *)*puVar13;
      if (puVar17 == puVar5) {
        *puVar13 = (uint)puVar16;
      }
      if (puVar17 != puVar5) {
        puVar13[1] = (uint)puVar16;
      }
      puVar16[1] = (uint)puVar17;
      puVar17[2] = (uint)puVar16;
      puVar17 = puVar16;
      puVar5 = (uint *)puVar16[2];
    }
    puVar13 = puVar5;
    *(undefined1 *)(puVar17 + 3) = 1;
    puVar5 = (uint *)puVar13[1];
    *(undefined1 *)(puVar13 + 3) = 0;
    uVar4 = *puVar5;
    puVar13[1] = uVar4;
    if (uVar4 != 0) {
      *(uint **)(uVar4 + 8) = puVar13;
    }
    puVar11 = (undefined4 *)puVar13[2];
    puVar5[2] = (uint)puVar11;
    puVar20 = (uint *)*puVar11;
    if (puVar13 == puVar20) {
      *puVar11 = puVar5;
    }
    if (puVar13 != puVar20) {
      puVar11[1] = puVar5;
    }
    *puVar5 = (uint)puVar13;
    puVar13[2] = (uint)puVar5;
  }
  if ((int)((uint)(byte)*in_stack_00000004 << 0x1f) < 0) {
    uVar4 = in_stack_00000004[1];
    pbVar9 = (byte *)in_stack_00000004[2];
  }
  else {
    uVar4 = (uint)(byte)((byte)*in_stack_00000004 >> 1);
    pbVar9 = (byte *)((int)in_stack_00000004 + 1);
  }
  FUN_0c7b6004(1,_FUN_0c7b7bbc,0x2cc8dbdc,0x270,uVar4,pbVar9);
  uStack_3c = CONCAT31(uStack_3c._1_3_,0x83);
  if ((int)((uint)(byte)*in_stack_00000004 << 0x1f) < 0) {
    uStack_38 = in_stack_00000004[1];
    pbStack_2c = (byte *)in_stack_00000004[2];
  }
  else {
    pbStack_2c = (byte *)((int)in_stack_00000004 + 1);
    uStack_38 = (uint)(byte)((byte)*in_stack_00000004 >> 1);
  }
  FUN_0c228684(*(undefined4 *)(uVar1 + 0x18),0,piVar15,&UNK_0c876f0d,in_stack_00000004);
  return;
}


