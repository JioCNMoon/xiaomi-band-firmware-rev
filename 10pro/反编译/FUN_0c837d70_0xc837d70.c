// FUN_0c837d70 @ 0xc837d70  (thumb)

int * FUN_0c837d70(int *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  int *piVar5;
  undefined4 extraout_r1;
  byte *pbVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 extraout_r1_00;
  undefined4 uVar9;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar10;
  int iVar11;
  undefined1 uVar12;
  code *pcVar13;
  int *piVar14;
  int *piVar15;
  undefined4 uVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 uStack_90;
  uint uStack_84;
  uint *puStack_80;
  uint uStack_7c;
  undefined1 *puStack_78;
  uint *puStack_74;
  undefined4 uStack_70;
  uint *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [4];
  uint *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  byte *pbStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined8 uStack_30;
  
  pcVar13 = *(code **)(*(int *)param_1[3] + 0x28);
  uStack_54 = param_4;
  uStack_50 = param_3;
  piStack_4c = param_1;
  if (pcVar13 == (code *)&UNK_0c898879) {
    iVar2 = ((int *)param_1[3])[0x19];
    puVar18 = param_2;
  }
  else {
    uVar26 = (*pcVar13)();
    puVar18 = (uint *)((ulonglong)uVar26 >> 0x20);
    iVar2 = (int)uVar26;
  }
  uVar16 = *(undefined4 *)(iVar2 + 0x14);
  puVar19 = (uint *)(piStack_4c + 1);
  puVar20 = (uint *)*puVar19;
  if (puVar20 != (uint *)0x0) {
    pbStack_48 = (byte *)((int)param_2 + 1);
    uVar24 = *param_2;
    uStack_44 = ((uint)(byte)uVar24 << 0x18) >> 0x19;
    puVar23 = puVar19;
    puStack_5c = puVar19;
    uStack_58 = uVar16;
    do {
      while( true ) {
        puVar18 = puVar20;
        pbVar6 = pbStack_48;
        uVar21 = uStack_44;
        if (((byte)uVar24 & 1) != 0) {
          pbVar6 = (byte *)param_2[2];
          uVar21 = param_2[1];
        }
        if ((int)((uint)(byte)puVar18[4] << 0x1f) < 0) {
          uVar17 = puVar18[5];
          pbVar3 = (byte *)puVar18[6];
        }
        else {
          uVar17 = (uint)(byte)((byte)puVar18[4] >> 1);
          pbVar3 = (byte *)((int)puVar18 + 0x11);
        }
        uVar22 = uVar21;
        if (uVar17 <= uVar21) {
          uVar22 = uVar17;
        }
        iVar2 = FUN_0c130b48(pbVar3,pbVar6,uVar22);
        uVar16 = uStack_58;
        puVar19 = puStack_5c;
        if (iVar2 == 0) break;
        if (iVar2 < 0) goto LAB_0c837e54;
LAB_0c837de8:
        puVar20 = (uint *)*puVar18;
        puVar23 = puVar18;
        if (puVar20 == (uint *)0x0) goto LAB_0c837df0;
      }
      if (uVar21 <= uVar17) goto LAB_0c837de8;
LAB_0c837e54:
      puVar20 = (uint *)puVar18[1];
    } while ((uint *)puVar18[1] != (uint *)0x0);
    puVar20 = (uint *)0x0;
LAB_0c837df0:
    puVar18 = puVar23;
    if (puStack_5c != puVar23) {
      bVar1 = (byte)puVar23[4];
      puVar20 = puVar23 + 4;
      bVar25 = (bVar1 & 1) == 0;
      if (bVar25) {
        bVar1 = bVar1 >> 1;
      }
      uVar24 = (uint)bVar1;
      if (bVar25) {
        pbVar3 = (byte *)((int)puVar23 + 0x11);
      }
      else {
        uVar24 = puVar23[5];
        pbVar3 = (byte *)puVar23[6];
      }
      uVar17 = uVar21;
      if (uVar24 <= uVar21) {
        uVar17 = uVar24;
      }
      uVar26 = FUN_0c130b48(pbVar6,pbVar3,uVar17);
      puVar18 = (uint *)((ulonglong)uVar26 >> 0x20);
      if ((int)uVar26 == 0) {
        if (uVar24 <= uVar21) {
LAB_0c837e2c:
          FUN_0c7d63f8(uVar16,puVar18,puVar23[8],puVar23[9]);
          uVar26 = common_settings_ecb(uVar16,extraout_r1,uStack_50,uStack_54);
          *(undefined8 *)(puVar23 + 8) = uVar26;
          return (int *)uVar26;
        }
      }
      else if (-1 < (int)uVar26) goto LAB_0c837e2c;
    }
  }
  uVar10 = uStack_50;
  uVar26 = common_settings_ecb(uVar16,puVar18,uStack_50,uStack_54);
  uStack_70 = (undefined4)((ulonglong)uVar26 >> 0x20);
  uStack_68 = (undefined4)uVar26;
  uVar24 = (uint)(byte)*param_2;
  if ((int)(uVar24 << 0x1f) < 0) {
    uVar21 = param_2[1];
    uVar17 = param_2[2];
    if (uVar21 < 0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar21 << 1));
      uVar24 = (int)&uStack_40 + 1;
    }
    else {
      if (0xffffffef < uVar21) {
        uVar16 = 0xc8380d3;
        heapcheck();
        uVar29 = 0x2cb4bfa4;
        uStack_84 = uVar21;
        puStack_80 = puVar20;
        uStack_7c = uVar17;
        puStack_78 = auStack_60;
        puStack_74 = param_2;
        puStack_6c = puVar19;
        uStack_64 = uVar16;
        uVar26 = FUN_0c7d7130(extraout_r1_00);
        if ((int)uVar26 != 0) {
          piVar4 = (int *)common_settings_ecb(extraout_r1_00,(int)((ulonglong)uVar26 >> 0x20),uVar10
                                              ,uVar24,uVar29);
          return piVar4;
        }
        uVar26 = unsubscribe_hr_data(extraout_r1_00);
        uVar29 = (undefined4)((ulonglong)uVar26 >> 0x20);
        piVar4 = (int *)uVar26;
        uVar30 = 7;
        FUN_0c7d6a4c(extraout_r1_00,uVar29,piVar4,uVar29,0x2cb4bfa4);
        uVar26 = app_flashlight_subscribe_task(extraout_r1_00,0x2cb63990,uVar10,uVar24,0x2cb63990);
        uVar9 = (undefined4)((ulonglong)uVar26 >> 0x20);
        uVar10 = (undefined4)uVar26;
        uVar26 = FUN_0c7d63b8(extraout_r1_00,uVar9,uVar10,uVar9);
        uVar16 = (undefined4)((ulonglong)uVar26 >> 0x20);
        if ((int)uVar26 != 0) {
          uStack_90 = common_settings_ecb(extraout_r1_00,uVar16,piVar4,uVar29);
          uVar27 = app_signal(extraout_r1_00,1,uVar10,uVar9,0,3,1,&uStack_90,uVar30);
          uVar28 = FUN_0c7d6290();
          uVar16 = (undefined4)((ulonglong)uVar28 >> 0x20);
          uVar26 = uStack_90;
          if ((int)uVar28 != 0) {
            goto_sport_waiting_page(extraout_r1_00);
            uVar16 = extraout_r1_03;
            uVar26 = uStack_90;
          }
          uStack_90._4_4_ = (undefined4)((ulonglong)uVar26 >> 0x20);
          uStack_90._0_4_ = (undefined4)uVar26;
          FUN_0c7d63f8(extraout_r1_00,uVar16,(undefined4)uStack_90,uStack_90._4_4_);
          uStack_90 = uVar26;
          FUN_0c7d63f8(extraout_r1_00,extraout_r1_01,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
          uVar16 = extraout_r1_02;
        }
        FUN_0c7d63f8(extraout_r1_00,uVar16,uVar10,uVar9);
        return piVar4;
      }
      uVar22 = uVar21 + 0x10 & 0xfffffff0;
      uVar24 = FUN_0c689664(uVar22);
      uStack_40 = uVar22 | 1;
      uStack_3c = uVar21;
      uStack_38 = uVar24;
    }
    func_0x0c4c7d80(uVar24,uVar17,uVar21 + 1);
  }
  else {
    uStack_40 = *param_2;
    uStack_3c = param_2[1];
    uStack_38 = param_2[2];
  }
  puVar18 = (uint *)piStack_4c[1];
  puVar20 = puVar19;
  uStack_30 = uVar26;
  if (puVar18 != (uint *)0x0) {
    pbStack_48 = (byte *)(uStack_40 & 1);
    bVar25 = (uStack_40 & 1) == 0;
    uVar24 = uStack_3c;
    if (bVar25) {
      uVar24 = uStack_40 >> 1 & 0x7f;
    }
    uStack_44 = (int)&uStack_40 + 1;
    if (!bVar25) {
      uStack_44 = uStack_38;
    }
    do {
      puVar19 = puVar18;
      if ((int)((uint)(byte)puVar19[4] << 0x1f) < 0) {
        uVar21 = puVar19[5];
        pbVar6 = (byte *)puVar19[6];
      }
      else {
        uVar21 = (uint)(byte)((byte)puVar19[4] >> 1);
        pbVar6 = (byte *)((int)puVar19 + 0x11);
      }
      uVar17 = uVar21;
      if (uVar24 <= uVar21) {
        uVar17 = uVar24;
      }
      iVar2 = FUN_0c130b48(uStack_44,pbVar6,uVar17);
      if (iVar2 == 0) {
        if (uVar21 <= uVar24) goto LAB_0c837ee0;
LAB_0c837f32:
        puVar18 = (uint *)*puVar19;
        puVar20 = puVar19;
      }
      else {
        if (iVar2 < 0) goto LAB_0c837f32;
LAB_0c837ee0:
        if ((int)((uint)(byte)puVar19[4] << 0x1f) < 0) {
          uVar21 = puVar19[5];
          pbVar6 = (byte *)puVar19[6];
        }
        else {
          uVar21 = (uint)(byte)((byte)puVar19[4] >> 1);
          pbVar6 = (byte *)((int)puVar19 + 0x11);
        }
        uVar17 = uVar24;
        if (uVar21 <= uVar24) {
          uVar17 = uVar21;
        }
        piVar4 = (int *)FUN_0c130b48(pbVar6,uStack_44,uVar17);
        if (piVar4 == (int *)0x0) {
          if (uVar24 <= uVar21) {
LAB_0c837f04:
            if (*puVar20 != 0) {
              if (pbStack_48 == (byte *)0x0) {
                return piVar4;
              }
              goto LAB_0c837f14;
            }
            break;
          }
        }
        else if (-1 < (int)piVar4) goto LAB_0c837f04;
        puVar18 = (uint *)puVar19[1];
        puVar20 = puVar19 + 1;
      }
    } while (puVar18 != (uint *)0x0);
  }
  piVar4 = (int *)FUN_0c689664(0x28);
  if ((uint *)(piVar4 + 4) == (uint *)0x0) {
    uVar24 = uStack_40 & 1;
  }
  else {
    uVar24 = 0;
    piVar4[4] = uStack_40;
    piVar4[5] = uStack_3c;
    piVar4[6] = uStack_38;
    uStack_40 = 0;
    *(undefined8 *)(piVar4 + 8) = uVar26;
    uStack_3c = 0;
    uStack_38 = 0;
  }
  *piVar4 = 0;
  piVar4[1] = 0;
  piVar4[2] = (int)puVar19;
  *puVar20 = (uint)piVar4;
  if (*(int *)*piStack_4c != 0) {
    *piStack_4c = *(int *)*piStack_4c;
    piVar4 = (int *)*puVar20;
  }
  piVar5 = (int *)piStack_4c[1];
  bVar25 = piVar5 == piVar4;
  piVar14 = piStack_4c;
  if (bVar25) {
    piVar14 = (int *)0x1;
  }
  uVar12 = SUB41(piVar14,0);
  if (!bVar25) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar12;
  if (!bVar25) {
    do {
      piVar14 = (int *)piVar4[2];
      if ((char)piVar14[3] != '\0') break;
      piVar15 = (int *)piVar14[2];
      piVar7 = (int *)*piVar15;
      if (piVar14 == piVar7) {
        piVar7 = (int *)piVar15[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar14 != piVar4) {
            piVar4 = (int *)piVar14[1];
            iVar2 = *piVar4;
            piVar14[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar14;
              piVar15 = (int *)piVar14[2];
            }
            piVar4[2] = (int)piVar15;
            piVar5 = (int *)*piVar15;
            if (piVar14 == piVar5) {
              *piVar15 = (int)piVar4;
            }
            if (piVar14 != piVar5) {
              piVar15[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar14;
            piVar14[2] = (int)piVar4;
            piVar15 = (int *)piVar4[2];
            piVar14 = piVar4;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          iVar11 = *piVar15;
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar2 = *(int *)(iVar11 + 4);
          *piVar15 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar15;
          }
          piVar4 = (int *)piVar15[2];
          *(int **)(iVar11 + 8) = piVar4;
          piVar5 = (int *)*piVar4;
          if (piVar5 == piVar15) {
            *piVar4 = iVar11;
          }
          if (piVar5 != piVar15) {
            piVar4[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar15;
          piVar15[2] = iVar11;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        if ((int *)*piVar14 == piVar4) {
          iVar2 = piVar4[1];
          *piVar14 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar14;
            piVar15 = (int *)piVar14[2];
          }
          piVar4[2] = (int)piVar15;
          piVar5 = (int *)*piVar15;
          if (piVar14 == piVar5) {
            *piVar15 = (int)piVar4;
          }
          if (piVar14 != piVar5) {
            piVar15[1] = (int)piVar4;
          }
          piVar4[1] = (int)piVar14;
          piVar14[2] = (int)piVar4;
          piVar15 = (int *)piVar4[2];
          piVar14 = piVar4;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar4 = (int *)piVar15[1];
        *(undefined1 *)(piVar15 + 3) = 0;
        iVar2 = *piVar4;
        piVar15[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar15;
        }
        puVar8 = (undefined4 *)piVar15[2];
        piVar4[2] = (int)puVar8;
        piVar5 = (int *)*puVar8;
        if (piVar5 == piVar15) {
          *puVar8 = piVar4;
        }
        if (piVar5 != piVar15) {
          puVar8[1] = piVar4;
        }
        *piVar4 = (int)piVar15;
        piVar15[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar14 + 3) = 1;
      *(bool *)(piVar15 + 3) = piVar5 == piVar15;
      *(undefined1 *)(piVar7 + 3) = 1;
      piVar4 = piVar15;
    } while (piVar5 != piVar15);
  }
  piStack_4c[2] = piStack_4c[2] + 1;
  if (uVar24 != 0) {
LAB_0c837f14:
    piVar5 = (int *)FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
  }
  return piVar5;
}


