// FUN_0c7fabb8 @ 0xc7fabb8  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_0c7fabb8(uint *param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  byte *pbVar5;
  code *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  code *pcVar12;
  code cVar13;
  undefined1 uVar14;
  uint *puVar15;
  uint uVar16;
  int *piVar17;
  code *pcVar18;
  int *piVar19;
  byte bVar20;
  uint uVar21;
  uint *puVar22;
  code *pcVar23;
  code *pcVar24;
  int iVar25;
  uint *puVar26;
  uint uVar27;
  code *pcVar28;
  int *piVar29;
  int *piVar30;
  int *piVar31;
  int iVar32;
  uint *unaff_r9;
  undefined4 uVar33;
  bool bVar34;
  undefined8 uVar35;
  undefined4 uStack_238;
  code *pcStack_234;
  code *pcStack_230;
  code *pcStack_22c;
  code *pcStack_228;
  code *pcStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  code *pcStack_1dc;
  code *pcStack_1d8;
  code *pcStack_1d4;
  code *pcStack_1d0;
  code *pcStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [108];
  int iStack_154;
  code *pcStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [4];
  uint uStack_144;
  code *pcStack_140;
  code *pcStack_13c;
  code *pcStack_138;
  code *pcStack_134;
  undefined4 uStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  code *pcStack_124;
  undefined1 auStack_120 [8];
  code *pcStack_118;
  code *pcStack_114;
  code *pcStack_110;
  code *pcStack_10c;
  code *pcStack_108;
  code *pcStack_104;
  code *pcStack_100;
  code *pcStack_fc;
  code *pcStack_f8;
  code *pcStack_f4;
  code *pcStack_f0;
  code *pcStack_ec;
  code *pcStack_e8;
  code *pcStack_e4;
  code *pcStack_e0;
  code *pcStack_dc;
  code *pcStack_d8;
  code *pcStack_d4;
  code *pcStack_d0;
  undefined2 uStack_cc;
  char cStack_ca;
  undefined4 auStack_c8 [18];
  code *pcStack_80;
  undefined4 uStack_7c;
  uint *puStack_74;
  uint uStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_34;
  uint *puStack_30;
  uint uStack_2c;
  
  if (param_2 == 0) {
    return param_1;
  }
  puVar15 = param_1 + 1;
  puVar1 = (uint *)*param_1;
joined_r0x0c7fabd2:
  if (puVar1 == puVar15) {
LAB_0c7fabee:
    uStack_50 = param_2;
    puVar1 = (uint *)FUN_0c85475c(3,0x2cc99e90,0x2cc99e78,0xb9);
    return puVar1;
  }
  puVar26 = puVar1 + 4;
  if (puVar1[8] != param_2) {
    puVar26 = (uint *)puVar1[1];
    if ((uint *)puVar1[1] == (uint *)0x0) {
      do {
        puVar26 = (uint *)puVar1[2];
        bVar34 = puVar1 == (uint *)*puVar26;
        puVar1 = puVar26;
        if (bVar34) break;
        puVar1 = (uint *)puVar26[2];
      } while (puVar26 != (uint *)*puVar1);
    }
    else {
      do {
        puVar1 = puVar26;
        puVar26 = (uint *)*puVar1;
      } while ((uint *)*puVar1 != (uint *)0x0);
    }
    goto joined_r0x0c7fabd2;
  }
  if (puVar1 == puVar15) goto LAB_0c7fabee;
  if (puVar1[7] != 1) {
    uStack_44 = puVar1[7] - 1;
    puVar10 = puVar15;
    if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) {
      puVar3 = (uint *)puVar1[5];
      puVar1 = (uint *)puVar1[6];
      if (puVar3 < (uint *)0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar3 << 1));
        uVar21 = (int)&uStack_34 + 1;
      }
      else {
        if ((uint *)0xffffffef < puVar3) goto LAB_0c7fb1b2;
        uVar21 = FUN_0c689664((uint)(puVar3 + 4) & 0xfffffff0);
        uStack_34 = (uint)(puVar3 + 4) & 0xfffffff0 | 1;
        puStack_30 = puVar3;
        uStack_2c = uVar21;
      }
      func_0x0c4c7d80(uVar21,puVar1,(int)puVar3 + 1);
    }
    else {
      uStack_34 = *puVar26;
      puStack_30 = (uint *)puVar1[5];
      uStack_2c = puVar1[6];
    }
    puVar1 = (uint *)param_1[1];
    uStack_40 = uStack_34 & 1;
    param_2 = param_2;
    if (puVar1 == (uint *)0x0) goto LAB_0c7fad2c;
    bVar34 = (uStack_34 & 1) != 0;
    puVar26 = (uint *)(uStack_34 >> 1 & 0x7f);
    if (bVar34) {
      puVar26 = puStack_30;
    }
    uStack_3c = param_2;
    uVar21 = uStack_2c;
    if (!bVar34) {
      uVar21 = (int)&uStack_34 + 1;
    }
    goto LAB_0c7fac66;
  }
  FUN_0c8501c0(param_2,param_1[3]);
  puVar15 = puVar1;
  puVar10 = (uint *)puVar1[1];
  if ((uint *)puVar1[1] == (uint *)0x0) {
    do {
      puVar3 = (uint *)puVar15[2];
      bVar34 = puVar15 != (uint *)*puVar3;
      puVar15 = puVar3;
    } while (bVar34);
  }
  else {
    do {
      puVar3 = puVar10;
      puVar10 = (uint *)*puVar3;
    } while ((uint *)*puVar3 != (uint *)0x0);
  }
  puVar15 = (uint *)param_1[1];
  if ((uint *)*param_1 == puVar1) {
    *param_1 = (uint)puVar3;
  }
  param_1[2] = param_1[2] - 1;
  puVar3 = (uint *)*puVar1;
  puVar10 = puVar1;
  if (puVar3 == (uint *)0x0) {
LAB_0c7fae7e:
    puVar3 = (uint *)puVar10[1];
    if (puVar3 != (uint *)0x0) goto LAB_0c7fae82;
  }
  else {
    puVar22 = (uint *)puVar1[1];
    if ((uint *)puVar1[1] != (uint *)0x0) {
      do {
        puVar10 = puVar22;
        puVar22 = (uint *)*puVar10;
      } while ((uint *)*puVar10 != (uint *)0x0);
      goto LAB_0c7fae7e;
    }
LAB_0c7fae82:
    puVar3[2] = puVar10[2];
  }
  puVar8 = (undefined4 *)puVar10[2];
  if ((uint *)*puVar8 == puVar10) {
    *puVar8 = puVar3;
    if (puVar15 == puVar10) {
      puVar22 = (uint *)0x0;
      puVar15 = puVar3;
    }
    else {
      puVar22 = *(uint **)(puVar10[2] + 4);
    }
  }
  else {
    puVar8[1] = puVar3;
    puVar22 = *(uint **)puVar10[2];
  }
  uVar21 = puVar10[3];
  if (puVar10 == puVar1) {
LAB_0c7faec2:
    if (((char)uVar21 == '\0') || (puVar15 == (uint *)0x0)) goto LAB_0c7faed6;
  }
  else {
    puVar8 = (undefined4 *)puVar1[2];
    puVar10[2] = (uint)puVar8;
    puVar4 = (uint *)*puVar8;
    if (puVar4 == puVar1) {
      *puVar8 = puVar10;
    }
    if (puVar4 != puVar1) {
      puVar8[1] = puVar10;
    }
    uVar9 = *puVar1;
    *puVar10 = uVar9;
    *(uint **)(uVar9 + 8) = puVar10;
    uVar9 = puVar1[1];
    puVar10[1] = uVar9;
    if (uVar9 != 0) {
      *(uint **)(uVar9 + 8) = puVar10;
    }
    *(char *)(puVar10 + 3) = (char)puVar1[3];
    if (puVar15 != puVar1) goto LAB_0c7faec2;
    puVar15 = puVar10;
    if ((char)uVar21 == '\0') goto LAB_0c7faed6;
  }
  if (puVar3 != (uint *)0x0) {
    *(undefined1 *)(puVar3 + 3) = 1;
    goto LAB_0c7faed6;
  }
  while( true ) {
    puVar8 = (undefined4 *)puVar22[2];
    if (puVar22 == (uint *)*puVar8) {
      if ((char)puVar22[3] == '\0') {
        *(undefined1 *)(puVar22 + 3) = 1;
        *(undefined1 *)(puVar8 + 3) = 0;
        piVar17 = (int *)puVar22[2];
        iVar11 = *piVar17;
        iVar2 = *(int *)(iVar11 + 4);
        *piVar17 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar17;
        }
        piVar30 = (int *)piVar17[2];
        *(int **)(iVar11 + 8) = piVar30;
        piVar31 = (int *)*piVar30;
        if (piVar17 == piVar31) {
          *piVar30 = iVar11;
        }
        if (piVar17 != piVar31) {
          piVar30[1] = iVar11;
        }
        *(int **)(iVar11 + 4) = piVar17;
        piVar17[2] = iVar11;
        if (puVar15 == (uint *)puVar22[1]) {
          puVar15 = puVar22;
        }
        puVar22 = *(uint **)puVar22[1];
      }
      uVar21 = *puVar22;
      if ((uVar21 == 0) || (*(char *)(uVar21 + 0xc) != '\0')) {
        uVar9 = puVar22[1];
        if ((uVar9 == 0) || (*(char *)(uVar9 + 0xc) != '\0')) {
          puVar10 = (uint *)puVar22[2];
          *(undefined1 *)(puVar22 + 3) = 0;
          if (((char)puVar10[3] == '\0') || (puVar10 == puVar15)) goto LAB_0c7fb038;
          goto LAB_0c7fafc4;
        }
        if ((uVar21 == 0) || (*(char *)(uVar21 + 0xc) != '\0')) {
          *(undefined1 *)(uVar9 + 0xc) = 1;
          puVar15 = (uint *)puVar22[1];
          *(undefined1 *)(puVar22 + 3) = 0;
          uVar21 = *puVar15;
          puVar22[1] = uVar21;
          if (uVar21 != 0) {
            *(uint **)(uVar21 + 8) = puVar22;
          }
          puVar8 = (undefined4 *)puVar22[2];
          puVar15[2] = (uint)puVar8;
          puVar10 = (uint *)*puVar8;
          if (puVar22 == puVar10) {
            *puVar8 = puVar15;
          }
          if (puVar22 != puVar10) {
            puVar8[1] = puVar15;
          }
          *puVar15 = (uint)puVar22;
          puVar22[2] = (uint)puVar15;
          puVar22 = puVar15;
        }
      }
      *(undefined1 *)(puVar22 + 3) = *(undefined1 *)(puVar22[2] + 0xc);
      *(undefined1 *)(puVar22[2] + 0xc) = 1;
      *(undefined1 *)(*puVar22 + 0xc) = 1;
      piVar17 = (int *)puVar22[2];
      iVar11 = *piVar17;
      iVar2 = *(int *)(iVar11 + 4);
      *piVar17 = iVar2;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 8) = piVar17;
      }
      piVar30 = (int *)piVar17[2];
      *(int **)(iVar11 + 8) = piVar30;
      piVar31 = (int *)*piVar30;
      if (piVar17 == piVar31) {
        *piVar30 = iVar11;
      }
      if (piVar17 != piVar31) {
        piVar30[1] = iVar11;
      }
      *(int **)(iVar11 + 4) = piVar17;
      piVar17[2] = iVar11;
      goto LAB_0c7faed6;
    }
    if ((char)puVar22[3] == '\0') {
      *(undefined1 *)(puVar22 + 3) = 1;
      *(undefined1 *)(puVar8 + 3) = 0;
      uVar21 = puVar22[2];
      puVar10 = *(uint **)(uVar21 + 4);
      uVar9 = *puVar10;
      *(uint *)(uVar21 + 4) = uVar9;
      if (uVar9 != 0) {
        *(uint *)(uVar9 + 8) = uVar21;
      }
      puVar3 = *(uint **)(uVar21 + 8);
      puVar10[2] = (uint)puVar3;
      uVar9 = *puVar3;
      if (uVar21 == uVar9) {
        *puVar3 = (uint)puVar10;
      }
      if (uVar21 != uVar9) {
        puVar3[1] = (uint)puVar10;
      }
      *puVar10 = uVar21;
      *(uint **)(uVar21 + 8) = puVar10;
      if ((uint *)*puVar22 == puVar15) {
        puVar15 = puVar22;
      }
      puVar22 = (uint *)((uint *)*puVar22)[1];
    }
    uVar21 = *puVar22;
    if ((uVar21 != 0) && (*(char *)(uVar21 + 0xc) == '\0')) break;
    uVar9 = puVar22[1];
    if ((uVar9 != 0) && (*(char *)(uVar9 + 0xc) == '\0')) {
LAB_0c7fb14a:
      puVar15 = puVar22;
      if (*(char *)(uVar9 + 0xc) != '\0') goto LAB_0c7fb0f6;
      goto LAB_0c7fb11c;
    }
    puVar10 = (uint *)puVar22[2];
    *(undefined1 *)(puVar22 + 3) = 0;
    if ((puVar10 == puVar15) || ((char)puVar10[3] == '\0')) {
LAB_0c7fb038:
      *(undefined1 *)(puVar10 + 3) = 1;
      goto LAB_0c7faed6;
    }
LAB_0c7fafc4:
    puVar22 = *(uint **)puVar10[2];
    if (puVar10 == puVar22) {
      puVar22 = (uint *)((undefined4 *)puVar10[2])[1];
    }
  }
  uVar9 = puVar22[1];
  if (uVar9 != 0) goto LAB_0c7fb14a;
LAB_0c7fb0f6:
  *(undefined1 *)(uVar21 + 0xc) = 1;
  puVar15 = (uint *)*puVar22;
  *(undefined1 *)(puVar22 + 3) = 0;
  uVar21 = puVar15[1];
  *puVar22 = uVar21;
  if (uVar21 != 0) {
    *(uint **)(uVar21 + 8) = puVar22;
  }
  puVar8 = (undefined4 *)puVar22[2];
  puVar15[2] = (uint)puVar8;
  puVar10 = (uint *)*puVar8;
  if (puVar22 == puVar10) {
    *puVar8 = puVar15;
  }
  if (puVar22 != puVar10) {
    puVar8[1] = puVar15;
  }
  puVar15[1] = (uint)puVar22;
  puVar22[2] = (uint)puVar15;
LAB_0c7fb11c:
  *(undefined1 *)(puVar15 + 3) = *(undefined1 *)(puVar15[2] + 0xc);
  *(undefined1 *)(puVar15[2] + 0xc) = 1;
  *(undefined1 *)(puVar15[1] + 0xc) = 1;
  uVar9 = puVar15[2];
  puVar15 = *(uint **)(uVar9 + 4);
  uVar21 = *puVar15;
  *(uint *)(uVar9 + 4) = uVar21;
  if (uVar21 != 0) {
    *(uint *)(uVar21 + 8) = uVar9;
  }
  puVar10 = *(uint **)(uVar9 + 8);
  puVar15[2] = (uint)puVar10;
  uVar21 = *puVar10;
  if (uVar9 == uVar21) {
    *puVar10 = (uint)puVar15;
  }
  if (uVar9 != uVar21) {
    puVar10[1] = (uint)puVar15;
  }
  *puVar15 = uVar9;
  *(uint **)(uVar9 + 8) = puVar15;
LAB_0c7faed6:
  if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) {
    FUN_0c688864(puVar1[6],*puVar26 & 0xfffffffe);
  }
  puVar1 = (uint *)FUN_0c688864(puVar1,0x24);
  return puVar1;
LAB_0c7fac66:
  do {
    puVar15 = puVar1;
    if ((int)((uint)(byte)puVar15[4] << 0x1f) < 0) {
      puVar1 = (uint *)puVar15[5];
      uVar9 = puVar15[6];
    }
    else {
      puVar1 = (uint *)(uint)(byte)((byte)puVar15[4] >> 1);
      uVar9 = (int)puVar15 + 0x11;
    }
    puVar3 = puVar1;
    if (puVar26 <= puVar1) {
      puVar3 = puVar26;
    }
    iVar2 = FUN_0c130b48(uVar21,uVar9,puVar3);
    if (iVar2 == 0) {
      if (puVar1 <= puVar26) {
LAB_0c7fac90:
        if ((int)((uint)(byte)puVar15[4] << 0x1f) < 0) {
          puVar1 = (uint *)puVar15[5];
          uVar9 = puVar15[6];
        }
        else {
          puVar1 = (uint *)(uint)(byte)((byte)puVar15[4] >> 1);
          uVar9 = (int)puVar15 + 0x11;
        }
        puVar3 = puVar26;
        if (puVar1 <= puVar26) {
          puVar3 = puVar1;
        }
        puVar3 = (uint *)FUN_0c130b48(uVar9,uVar21,puVar3);
        param_2 = uStack_3c;
        if (puVar3 == (uint *)0x0) {
          if (puVar26 <= puVar1) {
LAB_0c7facb8:
            if (*puVar10 != 0) {
              puVar1 = (uint *)(*puVar10 + 0x10);
              goto LAB_0c7facc4;
            }
            break;
          }
        }
        else if (-1 < (int)puVar3) goto LAB_0c7facb8;
        if ((uint *)puVar15[1] == (uint *)0x0) {
          puVar10 = puVar15 + 1;
          break;
        }
        puVar1 = (uint *)puVar15[1];
        puVar10 = puVar15 + 1;
        goto LAB_0c7fac66;
      }
    }
    else if (-1 < iVar2) goto LAB_0c7fac90;
    puVar1 = (uint *)*puVar15;
    param_2 = uStack_3c;
    puVar10 = puVar15;
  } while ((uint *)*puVar15 != (uint *)0x0);
LAB_0c7fad2c:
  puVar26 = (uint *)FUN_0c689664(0x24);
  puVar22 = puStack_30;
  puVar1 = puVar26 + 4;
  if (puVar1 == (uint *)0x0) goto LAB_0c7fad54;
  if (uStack_40 == 0) {
    *puVar1 = uStack_34;
    puVar26[5] = (uint)puStack_30;
    puVar26[6] = uStack_2c;
  }
  else {
    if (puStack_30 < (uint *)0xb) {
      *(byte *)puVar1 = (byte)((int)puStack_30 << 1);
      pbVar5 = (byte *)((int)puVar26 + 0x11);
      uVar21 = uStack_2c;
    }
    else {
      uStack_48 = uStack_2c;
      puVar3 = puVar15;
      unaff_r9 = puStack_30;
      if ((uint *)0xffffffef < puStack_30) {
LAB_0c7fb1b2:
        uVar33 = 0xc7fb1b7;
        uVar35 = heapcheck();
        pcVar24 = (code *)((ulonglong)uVar35 >> 0x20);
        piVar30 = (int *)uVar35;
        piVar17 = piVar30 + 1;
        piVar31 = (int *)*piVar17;
        puStack_74 = puVar3;
        uStack_70 = param_2;
        puStack_6c = puVar26;
        puStack_68 = &uStack_48;
        puStack_64 = puVar1;
        puStack_60 = unaff_r9;
        puStack_5c = param_1;
        puStack_58 = puVar10;
        uStack_54 = uVar33;
        if (piVar31 == (int *)0x0) {
          uVar21 = (byte)*pcVar24 & 1;
        }
        else {
          cVar13 = *pcVar24;
          uVar21 = (byte)cVar13 & 1;
          piVar29 = piVar31;
          piVar7 = piVar17;
          do {
            while( true ) {
              piVar19 = piVar29;
              uVar9 = ((uint)(byte)cVar13 << 0x18) >> 0x19;
              pcVar23 = pcVar24 + 1;
              if (((byte)cVar13 & 1) != 0) {
                uVar9 = *(uint *)(pcVar24 + 4);
                pcVar23 = *(code **)(pcVar24 + 8);
              }
              if ((int)((uint)*(byte *)(piVar19 + 4) << 0x1f) < 0) {
                uVar27 = piVar19[5];
                iVar2 = piVar19[6];
              }
              else {
                uVar27 = (uint)(*(byte *)(piVar19 + 4) >> 1);
                iVar2 = (int)piVar19 + 0x11;
              }
              uVar16 = uVar9;
              if (uVar27 <= uVar9) {
                uVar16 = uVar27;
              }
              iVar2 = FUN_0c130b48(iVar2,pcVar23,uVar16);
              if (iVar2 == 0) break;
              if (iVar2 < 0) goto LAB_0c7fb34e;
LAB_0c7fb22c:
              piVar29 = (int *)*piVar19;
              piVar7 = piVar19;
              if ((int *)*piVar19 == (int *)0x0) goto LAB_0c7fb234;
            }
            if (uVar9 <= uVar27) goto LAB_0c7fb22c;
LAB_0c7fb34e:
            piVar29 = (int *)piVar19[1];
          } while ((int *)piVar19[1] != (int *)0x0);
LAB_0c7fb234:
          if (piVar17 != piVar7) {
            if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
              uVar27 = piVar7[5];
              iVar2 = piVar7[6];
            }
            else {
              uVar27 = (uint)(*(byte *)(piVar7 + 4) >> 1);
              iVar2 = (int)piVar7 + 0x11;
            }
            uVar16 = uVar9;
            if (uVar27 <= uVar9) {
              uVar16 = uVar27;
            }
            iVar2 = FUN_0c130b48(pcVar23,iVar2,uVar16);
            if (iVar2 == 0) {
              if (uVar27 <= uVar9) {
LAB_0c7fb270:
                iVar2 = piVar7[7];
                uVar21 = piVar7[8];
                pcVar23 = (code *)(uint)*(byte *)(piVar7 + 4);
                piVar29 = piVar17;
                if ((int)pcVar23 << 0x1f < 0) {
                  pcVar24 = (code *)piVar7[5];
                  iVar11 = piVar7[6];
                  if (pcVar24 < (code *)0xb) {
                    uStack_238 = (code *)CONCAT31(uStack_238._1_3_,(char)((int)pcVar24 << 1));
                    pcVar23 = (code *)((int)&uStack_238 + 1);
                  }
                  else {
                    if ((code *)0xffffffef < pcVar24) goto LAB_0c7fc01a;
                    pcVar23 = (code *)FUN_0c689664((uint)(pcVar24 + 0x10) & 0xfffffff0);
                    uStack_238 = (code *)((uint)(pcVar24 + 0x10) & 0xfffffff0 | 1);
                    pcStack_234 = pcVar24;
                    pcStack_230 = pcVar23;
                  }
                  func_0x0c4c7d80(pcVar23,iVar11,pcVar24 + 1);
                  puVar1 = (uint *)piVar7[8];
                  uVar9 = (uint)uStack_238 & 1;
                  piVar31 = (int *)piVar30[1];
                  if (piVar31 != (int *)0x0) goto LAB_0c7fb298;
                }
                else {
                  uStack_238 = (code *)piVar7[4];
                  pcStack_234 = (code *)piVar7[5];
                  pcStack_230 = (code *)piVar7[6];
                  puVar1 = (uint *)piVar7[8];
                  uVar9 = (uint)uStack_238 & 1;
LAB_0c7fb298:
                  pcVar24 = (code *)((uint)uStack_238 >> 1 & 0x7f);
                  if (uVar9 != 0) {
                    pcVar24 = pcStack_234;
                  }
                  pcVar23 = pcStack_230;
                  if (uVar9 == 0) {
                    pcVar23 = (code *)((int)&uStack_238 + 1);
                  }
LAB_0c7fb2ba:
                  do {
                    piVar17 = piVar31;
                    if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
                      pcVar28 = (code *)piVar17[5];
                      iVar11 = piVar17[6];
                    }
                    else {
                      pcVar28 = (code *)(uint)(*(byte *)(piVar17 + 4) >> 1);
                      iVar11 = (int)piVar17 + 0x11;
                    }
                    pcVar12 = pcVar28;
                    if (pcVar24 <= pcVar28) {
                      pcVar12 = pcVar24;
                    }
                    iVar11 = FUN_0c130b48(pcVar23,iVar11,pcVar12);
                    if (iVar11 == 0) {
                      if (pcVar28 <= pcVar24) {
LAB_0c7fb2e8:
                        if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
                          pcVar28 = (code *)piVar17[5];
                          iVar11 = piVar17[6];
                        }
                        else {
                          pcVar28 = (code *)(uint)(*(byte *)(piVar17 + 4) >> 1);
                          iVar11 = (int)piVar17 + 0x11;
                        }
                        pcVar12 = pcVar24;
                        if (pcVar28 <= pcVar24) {
                          pcVar12 = pcVar28;
                        }
                        iVar11 = FUN_0c130b48(iVar11,pcVar23,pcVar12);
                        if (iVar11 == 0) {
                          if (pcVar24 <= pcVar28) {
LAB_0c7fb314:
                            if (*piVar29 != 0) {
                              pcVar24 = (code *)(*piVar29 + 0x10);
                              goto LAB_0c7fb326;
                            }
                            break;
                          }
                        }
                        else if (-1 < iVar11) goto LAB_0c7fb314;
                        if ((int *)piVar17[1] == (int *)0x0) {
                          piVar29 = piVar17 + 1;
                          break;
                        }
                        piVar31 = (int *)piVar17[1];
                        piVar29 = piVar17 + 1;
                        goto LAB_0c7fb2ba;
                      }
                    }
                    else if (-1 < iVar11) goto LAB_0c7fb2e8;
                    piVar31 = (int *)*piVar17;
                    piVar29 = piVar17;
                  } while ((int *)*piVar17 != (int *)0x0);
                }
                pcVar23 = (code *)FUN_0c689664(0x24);
                pcVar12 = pcStack_230;
                pcVar28 = pcStack_234;
                pcVar24 = pcVar23 + 0x10;
                if (pcVar24 != (code *)0x0) {
                  if (uVar9 == 0) {
                    *(code **)pcVar24 = uStack_238;
                    *(code **)(pcVar23 + 0x14) = pcStack_234;
                    *(code **)(pcVar23 + 0x18) = pcStack_230;
                  }
                  else {
                    if (pcStack_234 < (code *)0xb) {
                      *pcVar24 = SUB41((int)pcStack_234 << 1,0);
                      pcVar6 = pcVar23 + 0x11;
                    }
                    else {
                      if ((code *)0xffffffef < pcStack_234) goto LAB_0c7fc01a;
                      pcVar18 = pcStack_234 + 0x10;
                      pcVar6 = (code *)FUN_0c689664((uint)pcVar18 & 0xfffffff0);
                      *(uint *)pcVar24 = (uint)pcVar18 & 0xfffffff0 | 1;
                      *(code **)(pcVar23 + 0x14) = pcVar28;
                      *(code **)(pcVar23 + 0x18) = pcVar6;
                    }
                    func_0x0c4c7d80(pcVar6,pcVar12,pcVar28 + 1);
                  }
                  *(undefined4 *)(pcVar23 + 0x1c) = 0;
                  *(undefined4 *)(pcVar23 + 0x20) = 0;
                }
                *(undefined4 *)pcVar23 = 0;
                *(undefined4 *)(pcVar23 + 4) = 0;
                *(int **)(pcVar23 + 8) = piVar17;
                *piVar29 = (int)pcVar23;
                if (*(int *)*piVar30 != 0) {
                  *piVar30 = *(int *)*piVar30;
                  pcVar23 = (code *)*piVar29;
                }
                pcVar28 = (code *)piVar30[1];
                bVar34 = pcVar28 == pcVar23;
                piVar17 = piVar30;
                if (bVar34) {
                  piVar17 = (int *)0x1;
                }
                cVar13 = SUB41(piVar17,0);
                if (!bVar34) {
                  cVar13 = (code)0x0;
                }
                pcVar23[0xc] = cVar13;
                if (!bVar34) {
                  do {
                    pcVar12 = *(code **)(pcVar23 + 8);
                    if (pcVar12[0xc] != (code)0x0) break;
                    pcVar18 = *(code **)(pcVar12 + 8);
                    pcVar6 = *(code **)pcVar18;
                    if (pcVar12 == pcVar6) {
                      pcVar6 = *(code **)(pcVar18 + 4);
                      if ((pcVar6 == (code *)0x0) || (pcVar6[0xc] != (code)0x0)) {
                        if (pcVar23 != *(code **)pcVar12) {
                          pcVar23 = *(code **)(pcVar12 + 4);
                          iVar11 = *(int *)pcVar23;
                          *(int *)(pcVar12 + 4) = iVar11;
                          if (iVar11 != 0) {
                            *(code **)(iVar11 + 8) = pcVar12;
                            pcVar18 = *(code **)(pcVar12 + 8);
                          }
                          *(code **)(pcVar23 + 8) = pcVar18;
                          pcVar28 = *(code **)pcVar18;
                          if (pcVar12 == pcVar28) {
                            *(code **)pcVar18 = pcVar23;
                          }
                          if (pcVar12 != pcVar28) {
                            *(code **)(pcVar18 + 4) = pcVar23;
                          }
                          *(code **)pcVar23 = pcVar12;
                          *(code **)(pcVar12 + 8) = pcVar23;
                          pcVar18 = *(code **)(pcVar23 + 8);
                          pcVar12 = pcVar23;
                        }
                        pcVar12[0xc] = (code)0x1;
                        pcVar18[0xc] = (code)0x0;
                        iVar25 = *(int *)pcVar18;
                        iVar11 = *(int *)(iVar25 + 4);
                        *(int *)pcVar18 = iVar11;
                        if (iVar11 != 0) {
                          *(code **)(iVar11 + 8) = pcVar18;
                        }
                        piVar17 = *(int **)(pcVar18 + 8);
                        *(int **)(iVar25 + 8) = piVar17;
                        pcVar23 = (code *)*piVar17;
                        if (pcVar23 == pcVar18) {
                          *piVar17 = iVar25;
                        }
                        if (pcVar23 != pcVar18) {
                          piVar17[1] = iVar25;
                        }
                        *(code **)(iVar25 + 4) = pcVar18;
                        *(int *)(pcVar18 + 8) = iVar25;
                        break;
                      }
                    }
                    else if ((pcVar6 == (code *)0x0) || (pcVar6[0xc] != (code)0x0)) {
                      pcVar28 = *(code **)pcVar12;
                      if (pcVar23 == pcVar28) {
                        iVar11 = *(int *)(pcVar28 + 4);
                        *(int *)pcVar12 = iVar11;
                        if (iVar11 != 0) {
                          *(code **)(iVar11 + 8) = pcVar12;
                          pcVar18 = *(code **)(pcVar12 + 8);
                        }
                        *(code **)(pcVar28 + 8) = pcVar18;
                        pcVar23 = *(code **)pcVar18;
                        if (pcVar12 == pcVar23) {
                          *(code **)pcVar18 = pcVar28;
                        }
                        if (pcVar12 != pcVar23) {
                          *(code **)(pcVar18 + 4) = pcVar28;
                        }
                        *(code **)(pcVar28 + 4) = pcVar12;
                        *(code **)(pcVar12 + 8) = pcVar28;
                        pcVar18 = *(code **)(pcVar28 + 8);
                        pcVar12 = pcVar28;
                      }
                      pcVar12[0xc] = (code)0x1;
                      pcVar18[0xc] = (code)0x0;
                      piVar17 = *(int **)(pcVar18 + 4);
                      iVar11 = *piVar17;
                      *(int *)(pcVar18 + 4) = iVar11;
                      if (iVar11 != 0) {
                        *(code **)(iVar11 + 8) = pcVar18;
                      }
                      puVar8 = *(undefined4 **)(pcVar18 + 8);
                      piVar17[2] = (int)puVar8;
                      pcVar23 = (code *)*puVar8;
                      if (pcVar23 == pcVar18) {
                        *puVar8 = piVar17;
                      }
                      if (pcVar23 != pcVar18) {
                        puVar8[1] = piVar17;
                      }
                      *piVar17 = (int)pcVar18;
                      *(int **)(pcVar18 + 8) = piVar17;
                      break;
                    }
                    pcVar12[0xc] = (code)0x1;
                    pcVar18[0xc] = (code)(pcVar28 == pcVar18);
                    pcVar6[0xc] = (code)0x1;
                    pcVar23 = pcVar18;
                  } while (pcVar28 != pcVar18);
                }
                piVar30[2] = piVar30[2] + 1;
LAB_0c7fb326:
                *(uint *)(pcVar24 + 0xc) = iVar2 + 1;
                *(uint *)(pcVar24 + 0x10) = uVar21;
                if (uVar9 == 0) {
                  return puVar1;
                }
                FUN_0c688864(pcStack_230,(uint)uStack_238 & 0xfffffffe);
                return puVar1;
              }
            }
            else if (-1 < iVar2) goto LAB_0c7fb270;
          }
        }
        if (uVar21 == 0) {
          pcVar23 = (code *)FUN_0c111e9c(pcVar24 + 1,auStack_1c0);
        }
        else {
          pcVar23 = (code *)FUN_0c111e9c(*(undefined4 *)(pcVar24 + 8),auStack_1c0);
        }
        if (pcVar23 != (code *)0x0) {
          if ((int)((uint)(byte)*pcVar24 << 0x1f) < 0) {
            pcVar24 = *(code **)(pcVar24 + 8);
          }
          else {
            pcVar24 = pcVar24 + 1;
          }
          FUN_0c85475c(3,0x2cc99ecc,0x2cc99eb8,0x7c,pcVar24);
          return (uint *)0x0;
        }
        auStack_c8[0] = 0x2ccca474;
        iStack_154 = 0x2ccca460;
        pcStack_150 = pcVar23;
        FUN_0c14bdb0(auStack_c8,&uStack_14c);
        uStack_7c = 0xffffffff;
        iStack_154 = 0x2ccca498;
        auStack_c8[0] = 0x2ccca4ac;
        pcStack_80 = pcVar23;
        Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(&uStack_14c);
        uStack_14c = 0x2ccca41c;
        uStack_cc = 0;
        cStack_ca = 0;
        pcStack_12c = pcVar23;
        pcStack_128 = pcVar23;
        pcStack_124 = pcVar23;
        pcStack_118 = pcVar23;
        pcStack_114 = pcVar23;
        pcStack_110 = pcVar23;
        pcStack_10c = pcVar23;
        pcStack_108 = pcVar23;
        pcStack_104 = pcVar23;
        pcStack_100 = pcVar23;
        pcStack_fc = pcVar23;
        pcStack_f8 = pcVar23;
        pcStack_f4 = pcVar23;
        pcStack_f0 = pcVar23;
        pcStack_ec = pcVar23;
        pcStack_e8 = pcVar23;
        pcStack_e4 = pcVar23;
        pcStack_e0 = pcVar23;
        pcStack_dc = pcVar23;
        pcStack_d8 = pcVar23;
        pcStack_d4 = pcVar23;
        pcStack_d0 = pcVar23;
        FUN_0c150f80(&uStack_1e0,auStack_148);
        iVar2 = Features(&uStack_1e0,0x200f716c);
        FUN_0c150fa0(&uStack_1e0);
        if (iVar2 != 0) {
          FUN_0c150f80(&uStack_1e0,auStack_148);
          pcStack_108 = (code *)FUN_0c151908(&uStack_1e0,0x200f716c);
          FUN_0c150fa0(&uStack_1e0);
          cStack_ca = (**(code **)(*(int *)pcStack_108 + 0x1c))();
        }
        FUN_0c14c53c(&uStack_14c,0,0x1000);
        if ((int)(uint)(byte)*pcVar24 << 0x1f < 0) {
          pcVar28 = *(code **)(pcVar24 + 8);
          pcVar23 = (code *)(uint)(byte)*pcVar24;
        }
        else {
          pcVar28 = pcVar24 + 1;
          pcVar23 = pcVar24;
        }
        Nfc_NfcID_CRACK_SECTORS(&iStack_154,pcVar28,4);
        if (pcStack_108 == (code *)0x0) goto LAB_0c7fc01a;
        pcVar23 = *(code **)(*(int *)pcStack_108 + 0x18);
        (*pcVar23)();
        if (pcStack_10c == (code *)0x0) {
          uVar33 = 0xffffffff;
        }
        else {
          if (pcStack_108 == (code *)0x0) goto LAB_0c7fc01a;
          if ((int)pcStack_d0 << 0x1b < 0) {
            if ((pcStack_134 == pcStack_138) ||
               (iVar2 = FUN_0c14ca74(&uStack_14c,0xffffffff), iVar2 != -1)) {
              do {
                iVar2 = (**(code **)(*(int *)pcStack_108 + 0x14))
                                  (pcStack_108,&pcStack_104,pcStack_12c,
                                   pcStack_118 + (int)pcStack_12c,&uStack_1e0);
                iVar25 = (int)uStack_1e0 - (int)pcStack_12c;
                iVar11 = FUN_0c12b54c(pcStack_12c,1,iVar25,pcStack_10c);
                if (iVar25 != iVar11) goto LAB_0c7fb4d0;
              } while (iVar2 == 1);
              if ((iVar2 != 2) && (iVar2 = FUN_0c12b678(pcStack_10c), iVar2 == 0))
              goto LAB_0c7fb6f0;
            }
LAB_0c7fb4d0:
            uVar33 = 0xffffffff;
          }
          else {
            if ((int)pcStack_d0 << 0x1c < 0) {
              uStack_1e0 = pcStack_ec;
              pcStack_1dc = pcStack_e8;
              pcStack_1d8 = pcStack_e4;
              pcStack_1d4 = pcStack_e0;
              pcStack_1d0 = pcStack_dc;
              pcStack_1cc = pcStack_d8;
              if (cStack_ca == '\0') {
                iVar2 = (**(code **)(*(int *)pcStack_108 + 0x18))(pcStack_108);
                iVar11 = (int)pcStack_124 - (int)pcStack_128;
                if (0 < iVar2) {
                  iVar11 = iVar2 * ((int)pcStack_13c - (int)pcStack_140) + iVar11;
                  goto LAB_0c7fb6c6;
                }
                if (pcStack_140 == pcStack_13c) goto LAB_0c7fb6c6;
                iVar2 = (**(code **)(*(int *)pcStack_108 + 0x20))
                                  (pcStack_108,&uStack_1e0,pcStack_12c,pcStack_128,
                                   (int)pcStack_140 - uStack_144);
                iVar2 = FUN_0c12b198(pcStack_10c,
                                     -(int)(pcStack_128 + iVar11 + (-iVar2 - (int)pcStack_12c)),1);
                if (iVar2 != 0) goto LAB_0c7fb4d0;
                pcStack_104 = uStack_1e0;
                pcStack_100 = pcStack_1dc;
                pcStack_fc = pcStack_1d8;
                pcStack_f8 = pcStack_1d4;
                pcStack_f4 = pcStack_1d0;
                pcStack_f0 = pcStack_1cc;
              }
              else {
                iVar11 = (int)pcStack_13c - (int)pcStack_140;
LAB_0c7fb6c6:
                iVar2 = FUN_0c12b198(pcStack_10c,-iVar11,1);
                if (iVar2 != 0) goto LAB_0c7fb4d0;
              }
              uStack_144 = 0;
              pcStack_140 = (code *)0x0;
              pcStack_128 = pcStack_12c;
              pcStack_124 = pcStack_12c;
              pcStack_13c = (code *)0x0;
              pcStack_d0 = (code *)0x0;
            }
LAB_0c7fb6f0:
            iVar2 = FUN_0c12b198(pcStack_10c,0,2);
            if (iVar2 == 0) {
              uVar33 = location(pcStack_10c);
            }
            else {
              uVar33 = 0xffffffff;
            }
          }
          uStack_220 = 0;
          uStack_21c = 0;
          uStack_218 = 0;
          uStack_214 = 0;
          uStack_210 = 0;
          uStack_20c = 0;
          uStack_208 = 0;
          uStack_204 = 0;
          uStack_200 = 0;
          uStack_1fc = 0;
          uStack_1f8 = 0;
          uStack_1f4 = 0;
          uStack_1f0 = 0;
          uStack_1ec = 0;
          uStack_1e8 = 0;
          uStack_1e4 = 0;
          uStack_1e0 = (code *)0x0;
          pcStack_1dc = (code *)0x0;
          pcStack_1d8 = (code *)0x0;
          pcStack_1d4 = (code *)0x0;
          pcStack_1d0 = (code *)0x0;
          pcStack_1cc = (code *)0x0;
          uStack_1c8 = 0;
          uStack_1c4 = 0;
          pcVar23 = pcStack_10c;
          if (pcStack_10c != (code *)0x0) {
            if (pcStack_108 == (code *)0x0) goto LAB_0c7fc01a;
            if ((int)pcStack_d0 << 0x1b < 0) {
              if ((pcStack_134 == pcStack_138) ||
                 (pcVar23 = pcStack_138, iVar2 = FUN_0c14ca74(&uStack_14c,0xffffffff), iVar2 != -1))
              {
                do {
                  iVar2 = (**(code **)(*(int *)pcStack_108 + 0x14))
                                    (pcStack_108,&pcStack_104,pcStack_12c,
                                     pcStack_118 + (int)pcStack_12c,&uStack_238);
                  iVar25 = (int)uStack_238 - (int)pcStack_12c;
                  pcVar23 = pcStack_10c;
                  iVar11 = FUN_0c12b54c(pcStack_12c,1,iVar25);
                  if (iVar25 != iVar11) goto LAB_0c7fb58a;
                } while (iVar2 == 1);
                if ((iVar2 != 2) &&
                   (iVar2 = FUN_0c12b678(pcStack_10c), pcVar28 = pcStack_10c, iVar2 == 0))
                goto LAB_0c7fbc38;
              }
              goto LAB_0c7fb58a;
            }
            pcVar28 = pcStack_d0;
            if ((int)pcStack_d0 << 0x1c < 0) {
              uStack_238 = pcStack_ec;
              pcStack_234 = pcStack_e8;
              pcStack_230 = pcStack_e4;
              pcStack_22c = pcStack_e0;
              pcStack_228 = pcStack_dc;
              pcStack_224 = pcStack_d8;
              if (cStack_ca == '\0') {
                iVar2 = (**(code **)(*(int *)pcStack_108 + 0x18))(pcStack_108);
                iVar11 = (int)pcStack_124 - (int)pcStack_128;
                pcVar23 = pcStack_10c;
                if (0 < iVar2) {
                  iVar11 = iVar2 * ((int)pcStack_13c - (int)pcStack_140) + iVar11;
                  goto LAB_0c7fbc0c;
                }
                if (pcStack_140 == pcStack_13c) goto LAB_0c7fbc0c;
                iVar2 = (**(code **)(*(int *)pcStack_108 + 0x20))
                                  (pcStack_108,&uStack_238,pcStack_12c,pcStack_128,
                                   (int)pcStack_140 - uStack_144);
                pcVar23 = pcStack_128 + iVar11 + (-iVar2 - (int)pcStack_12c);
                iVar2 = FUN_0c12b198(pcStack_10c,-(int)pcVar23,1);
                if (iVar2 != 0) goto LAB_0c7fb58a;
                pcStack_104 = uStack_238;
                pcStack_100 = pcStack_234;
                pcStack_fc = pcStack_230;
                pcStack_f8 = pcStack_22c;
                pcStack_f4 = pcStack_228;
                pcStack_f0 = pcStack_224;
              }
              else {
                iVar11 = (int)pcStack_13c - (int)pcStack_140;
                pcVar23 = pcStack_140;
LAB_0c7fbc0c:
                iVar2 = FUN_0c12b198(pcStack_10c,-iVar11,1);
                if (iVar2 != 0) goto LAB_0c7fb58a;
              }
              pcVar28 = (code *)0x0;
              uStack_144 = 0;
              pcStack_140 = (code *)0x0;
              pcStack_128 = pcStack_12c;
              pcStack_124 = pcStack_12c;
              pcStack_13c = (code *)0x0;
              pcStack_d0 = (code *)0x0;
            }
LAB_0c7fbc38:
            iVar2 = FUN_0c12b198(pcStack_10c,0);
            pcVar23 = pcVar28;
            if (iVar2 == 0) {
              uStack_238 = uStack_1e0;
              pcStack_234 = pcStack_1dc;
              pcStack_230 = pcStack_1d8;
              pcStack_22c = pcStack_1d4;
              pcStack_228 = pcStack_1d0;
              pcStack_224 = pcStack_1cc;
              pcStack_104 = uStack_1e0;
              pcStack_100 = pcStack_1dc;
              pcStack_fc = pcStack_1d8;
              pcStack_f8 = pcStack_1d4;
              pcStack_f4 = pcStack_1d0;
              pcStack_f0 = pcStack_1cc;
              pcVar23 = pcStack_1d4;
            }
          }
        }
LAB_0c7fb58a:
        iVar2 = FUN_0c6896b4(uVar33);
        if (iVar2 == 0) {
          FUN_0c85475c(3,0x2cc99ef4,0x2cc99eb8,0x8e);
          goto LAB_0c7fbe5c;
        }
        FUN_0c14d278(&uStack_14c,iVar2,uVar33);
        pcVar28 = pcStack_10c;
        if (pcStack_10c == (code *)0x0) {
LAB_0c7fbca0:
          FUN_0c14bd94((int)&iStack_154 + *(int *)(iStack_154 + -0xc),
                       *(uint *)((int)&uStack_144 + *(int *)(iStack_154 + -0xc)) | 4);
        }
        else {
          if (pcStack_108 == (code *)0x0) goto LAB_0c7fc01a;
          if ((int)pcStack_d0 << 0x1b < 0) {
            if ((pcStack_134 == pcStack_138) ||
               (iVar11 = FUN_0c14ca74(&uStack_14c,0xffffffff), iVar11 != -1)) {
              do {
                iVar11 = (**(code **)(*(int *)pcStack_108 + 0x14))
                                   (pcStack_108,&pcStack_104,pcStack_12c,
                                    pcStack_118 + (int)pcStack_12c,&uStack_1e0);
                iVar32 = (int)uStack_1e0 - (int)pcStack_12c;
                iVar25 = FUN_0c12b54c(pcStack_12c,1,iVar32,pcStack_10c);
                if (iVar32 != iVar25) goto LAB_0c7fb624;
              } while (iVar11 == 1);
              if ((iVar11 != 2) && (iVar11 = FUN_0c12b678(pcStack_10c), iVar11 == 0))
              goto LAB_0c7fb8c0;
            }
LAB_0c7fb624:
            puVar8 = (undefined4 *)0x0;
          }
          else {
            if ((int)pcStack_d0 << 0x1c < 0) {
              uStack_1e0 = pcStack_ec;
              pcStack_1dc = pcStack_e8;
              pcStack_1d8 = pcStack_e4;
              pcStack_1d4 = pcStack_e0;
              pcStack_1d0 = pcStack_dc;
              pcStack_1cc = pcStack_d8;
              if (cStack_ca == '\0') {
                iVar25 = (**(code **)(*(int *)pcStack_108 + 0x18))(pcStack_108);
                iVar11 = (int)pcStack_124 - (int)pcStack_128;
                if (0 < iVar25) {
                  iVar11 = iVar25 * ((int)pcStack_13c - (int)pcStack_140) + iVar11;
                  goto LAB_0c7fb89c;
                }
                if (pcStack_140 == pcStack_13c) goto LAB_0c7fb89c;
                iVar25 = (**(code **)(*(int *)pcStack_108 + 0x20))
                                   (pcStack_108,&uStack_1e0,pcStack_12c,pcStack_128,
                                    (int)pcStack_140 - uStack_144);
                iVar11 = FUN_0c12b198(pcStack_10c,
                                      -(int)(pcStack_128 + iVar11 + (-iVar25 - (int)pcStack_12c)),1)
                ;
                if (iVar11 != 0) goto LAB_0c7fb624;
                pcStack_104 = uStack_1e0;
                pcStack_100 = pcStack_1dc;
                pcStack_fc = pcStack_1d8;
                pcStack_f8 = pcStack_1d4;
                pcStack_f4 = pcStack_1d0;
                pcStack_f0 = pcStack_1cc;
              }
              else {
                iVar11 = (int)pcStack_13c - (int)pcStack_140;
LAB_0c7fb89c:
                iVar11 = FUN_0c12b198(pcStack_10c,-iVar11,1);
                if (iVar11 != 0) goto LAB_0c7fb624;
              }
              uStack_144 = 0;
              pcStack_140 = (code *)0x0;
              pcStack_128 = pcStack_12c;
              pcStack_124 = pcStack_12c;
              pcStack_13c = (code *)0x0;
              pcStack_d0 = (code *)0x0;
            }
LAB_0c7fb8c0:
            puVar8 = &uStack_14c;
          }
          iVar11 = FUN_0c12aea0(pcVar28);
          if (iVar11 != 0) {
            puVar8 = (undefined4 *)0x0;
          }
          uStack_144 = 0;
          pcStack_140 = (code *)0x0;
          pcStack_138 = (code *)0x0;
          pcStack_134 = (code *)0x0;
          pcStack_10c = (code *)0x0;
          pcStack_13c = (code *)0x0;
          uStack_130 = 0;
          if (((char)uStack_cc != '\0') && (pcStack_12c != (code *)0x0)) {
            FUN_0c688868();
          }
          if ((uStack_cc._1_1_ != '\0') && (pcStack_114 != (code *)0x0)) {
            FUN_0c688868();
          }
          pcVar23 = (code *)0x0;
          pcStack_12c = (code *)auStack_120;
          pcStack_118 = (code *)0x8;
          uStack_cc = uStack_cc & 0xff00;
          bVar34 = cStack_ca != '\0';
          if (bVar34) {
            pcStack_110 = (code *)0x0;
          }
          else {
            pcStack_110 = (code *)0x8;
            pcVar23 = (code *)FUN_0c6896b4();
          }
          pcStack_114 = pcVar23;
          uStack_cc = CONCAT11(!bVar34,(char)uStack_cc);
          if (puVar8 == (undefined4 *)0x0) goto LAB_0c7fbca0;
        }
        puVar1 = (uint *)FUN_0c8501a4(piVar30[3],uVar33,iVar2);
        FUN_0c688868(iVar2);
        if (puVar1 != (uint *)0x0) {
          pcVar23 = (code *)(uint)(byte)*pcVar24;
          if ((int)pcVar23 << 0x1f < 0) {
            pcVar28 = *(code **)(pcVar24 + 4);
            uVar33 = *(undefined4 *)(pcVar24 + 8);
            if (pcVar28 < (code *)0xb) {
              uStack_1e0 = (code *)CONCAT31(uStack_1e0._1_3_,(char)((int)pcVar28 << 1));
              pcVar24 = (code *)((int)&uStack_1e0 + 1);
            }
            else {
              if ((code *)0xffffffef < pcVar28) {
LAB_0c7fc01a:
                uVar33 = 0xc7fc01f;
                uVar35 = heapcheck();
                puVar1 = (uint *)uVar35;
                *puVar1 = 0x2cda75d4;
                FUN_0c7d63f8(puVar1[2],(int)((ulonglong)uVar35 >> 0x20),puVar1[4],puVar1[5],pcVar23,
                             get_fdaily_weather_data,uStack_208,uVar33);
                return puVar1;
              }
              pcVar24 = (code *)FUN_0c689664((uint)(pcVar28 + 0x10) & 0xfffffff0);
              uStack_1e0 = (code *)((uint)(pcVar28 + 0x10) & 0xfffffff0 | 1);
              pcStack_1dc = pcVar28;
              pcStack_1d8 = pcVar24;
            }
            func_0x0c4c7d80(pcVar24,uVar33,pcVar28 + 1);
          }
          else {
            uStack_1e0 = *(code **)pcVar24;
            pcStack_1dc = *(code **)(pcVar24 + 4);
            pcStack_1d8 = *(code **)(pcVar24 + 8);
          }
          pcStack_1d4 = (code *)0x1;
          piVar31 = (int *)piVar30[1];
          piVar29 = piVar17;
          pcStack_1d0 = (code *)puVar1;
          if (piVar31 != (int *)0x0) {
            uVar21 = (uint)uStack_1e0 & 1;
            bVar34 = ((uint)uStack_1e0 & 1) == 0;
            pcVar24 = pcStack_1dc;
            if (bVar34) {
              pcVar24 = (code *)((uint)uStack_1e0 >> 1 & 0x7f);
            }
            pcVar23 = pcStack_1d8;
            if (bVar34) {
              pcVar23 = (code *)((int)&uStack_1e0 + 1);
            }
LAB_0c7fb9a2:
            do {
              piVar17 = piVar31;
              if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
                pcVar28 = (code *)piVar17[5];
                iVar2 = piVar17[6];
              }
              else {
                pcVar28 = (code *)(uint)(*(byte *)(piVar17 + 4) >> 1);
                iVar2 = (int)piVar17 + 0x11;
              }
              pcVar12 = pcVar28;
              if (pcVar24 <= pcVar28) {
                pcVar12 = pcVar24;
              }
              iVar2 = FUN_0c130b48(pcVar23,iVar2,pcVar12);
              if (iVar2 == 0) {
                if (pcVar28 <= pcVar24) {
LAB_0c7fb9d0:
                  if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
                    pcVar28 = (code *)piVar17[5];
                    iVar2 = piVar17[6];
                  }
                  else {
                    pcVar28 = (code *)(uint)(*(byte *)(piVar17 + 4) >> 1);
                    iVar2 = (int)piVar17 + 0x11;
                  }
                  pcVar12 = pcVar24;
                  if (pcVar28 <= pcVar24) {
                    pcVar12 = pcVar28;
                  }
                  iVar2 = FUN_0c130b48(iVar2,pcVar23,pcVar12);
                  if (iVar2 == 0) {
                    if (pcVar24 <= pcVar28) {
LAB_0c7fb9f8:
                      if (*piVar29 != 0) goto joined_r0x0c7fba04;
                      break;
                    }
                  }
                  else if (-1 < iVar2) goto LAB_0c7fb9f8;
                  if ((int *)piVar17[1] == (int *)0x0) {
                    piVar29 = piVar17 + 1;
                    break;
                  }
                  piVar31 = (int *)piVar17[1];
                  piVar29 = piVar17 + 1;
                  goto LAB_0c7fb9a2;
                }
              }
              else if (-1 < iVar2) goto LAB_0c7fb9d0;
              piVar31 = (int *)*piVar17;
              piVar29 = piVar17;
            } while ((int *)*piVar17 != (int *)0x0);
          }
          piVar31 = (int *)FUN_0c689664(0x24);
          pcVar23 = pcStack_1d8;
          pcVar24 = pcStack_1dc;
          uVar9 = (uint)uStack_1e0;
          if ((uint *)(piVar31 + 4) == (uint *)0x0) {
            uVar21 = (uint)uStack_1e0 & 1;
          }
          else {
            uVar21 = 0;
            uStack_1e0 = (code *)0x0;
            pcStack_1dc = (code *)0x0;
            pcStack_1d8 = (code *)0x0;
            piVar31[4] = uVar9;
            piVar31[5] = (int)pcVar24;
            piVar31[6] = (int)pcVar23;
            piVar31[7] = (int)pcStack_1d4;
            piVar31[8] = (int)pcStack_1d0;
          }
          *piVar31 = 0;
          piVar31[1] = 0;
          piVar31[2] = (int)piVar17;
          *piVar29 = (int)piVar31;
          if (*(int *)*piVar30 != 0) {
            *piVar30 = *(int *)*piVar30;
            piVar31 = (int *)*piVar29;
          }
          piVar29 = (int *)piVar30[1];
          bVar34 = piVar29 == piVar31;
          piVar17 = piVar30;
          if (bVar34) {
            piVar17 = (int *)0x1;
          }
          uVar14 = SUB41(piVar17,0);
          if (!bVar34) {
            uVar14 = 0;
          }
          *(undefined1 *)(piVar31 + 3) = uVar14;
          if (!bVar34) {
            do {
              piVar17 = (int *)piVar31[2];
              if ((char)piVar17[3] != '\0') break;
              piVar19 = (int *)piVar17[2];
              piVar7 = (int *)*piVar19;
              if (piVar17 == piVar7) {
                piVar7 = (int *)piVar19[1];
                if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
                  if (piVar31 != (int *)*piVar17) {
                    piVar31 = (int *)piVar17[1];
                    iVar2 = *piVar31;
                    piVar17[1] = iVar2;
                    if (iVar2 != 0) {
                      *(int **)(iVar2 + 8) = piVar17;
                      piVar19 = (int *)piVar17[2];
                    }
                    piVar31[2] = (int)piVar19;
                    piVar29 = (int *)*piVar19;
                    if (piVar17 == piVar29) {
                      *piVar19 = (int)piVar31;
                    }
                    if (piVar17 != piVar29) {
                      piVar19[1] = (int)piVar31;
                    }
                    *piVar31 = (int)piVar17;
                    piVar17[2] = (int)piVar31;
                    piVar19 = (int *)piVar31[2];
                    piVar17 = piVar31;
                  }
                  *(undefined1 *)(piVar17 + 3) = 1;
                  *(undefined1 *)(piVar19 + 3) = 0;
                  iVar11 = *piVar19;
                  iVar2 = *(int *)(iVar11 + 4);
                  *piVar19 = iVar2;
                  if (iVar2 != 0) {
                    *(int **)(iVar2 + 8) = piVar19;
                  }
                  piVar31 = (int *)piVar19[2];
                  *(int **)(iVar11 + 8) = piVar31;
                  piVar17 = (int *)*piVar31;
                  if (piVar17 == piVar19) {
                    *piVar31 = iVar11;
                  }
                  if (piVar17 != piVar19) {
                    piVar31[1] = iVar11;
                  }
                  *(int **)(iVar11 + 4) = piVar19;
                  piVar19[2] = iVar11;
                  break;
                }
              }
              else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
                piVar29 = (int *)*piVar17;
                if (piVar31 == piVar29) {
                  iVar2 = piVar29[1];
                  *piVar17 = iVar2;
                  if (iVar2 != 0) {
                    *(int **)(iVar2 + 8) = piVar17;
                    piVar19 = (int *)piVar17[2];
                  }
                  piVar29[2] = (int)piVar19;
                  piVar31 = (int *)*piVar19;
                  if (piVar17 == piVar31) {
                    *piVar19 = (int)piVar29;
                  }
                  if (piVar17 != piVar31) {
                    piVar19[1] = (int)piVar29;
                  }
                  piVar29[1] = (int)piVar17;
                  piVar17[2] = (int)piVar29;
                  piVar19 = (int *)piVar29[2];
                  piVar17 = piVar29;
                }
                *(undefined1 *)(piVar17 + 3) = 1;
                *(undefined1 *)(piVar19 + 3) = 0;
                piVar17 = (int *)piVar19[1];
                iVar2 = *piVar17;
                piVar19[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar19;
                }
                puVar8 = (undefined4 *)piVar19[2];
                piVar17[2] = (int)puVar8;
                piVar31 = (int *)*puVar8;
                if (piVar31 == piVar19) {
                  *puVar8 = piVar17;
                }
                if (piVar31 != piVar19) {
                  puVar8[1] = piVar17;
                }
                *piVar17 = (int)piVar19;
                piVar19[2] = (int)piVar17;
                break;
              }
              *(undefined1 *)(piVar17 + 3) = 1;
              *(bool *)(piVar19 + 3) = piVar29 == piVar19;
              *(undefined1 *)(piVar7 + 3) = 1;
              piVar31 = piVar19;
            } while (piVar29 != piVar19);
          }
          piVar30[2] = piVar30[2] + 1;
joined_r0x0c7fba04:
          if (uVar21 != 0) {
            FUN_0c688864(pcStack_1d8,(uint)uStack_1e0 & 0xfffffffe);
          }
          iStack_154 = 0x2ccca498;
          auStack_c8[0] = 0x2ccca4ac;
          Nfc_NfcID_COMMAND_BATCH(&uStack_14c);
          FUN_0c14d990(&iStack_154,0x2ccca480);
          iIK(auStack_c8);
          return puVar1;
        }
        FUN_0c85475c(3,0x2cc99f14,0x2cc99eb8,0xa3);
LAB_0c7fbe5c:
        iStack_154 = 0x2ccca498;
        auStack_c8[0] = 0x2ccca4ac;
        Nfc_NfcID_COMMAND_BATCH(&uStack_14c);
        FUN_0c14d990(&iStack_154,0x2ccca480);
        iIK(auStack_c8);
        return (uint *)0x0;
      }
      uStack_3c = (uint)(puStack_30 + 4) & 0xfffffff0;
      pbVar5 = (byte *)FUN_0c689664(uStack_3c);
      *puVar1 = uStack_3c | 1;
      puVar26[5] = (uint)puVar22;
      puVar26[6] = (uint)pbVar5;
      uVar21 = uStack_48;
    }
    func_0x0c4c7d80(pbVar5,uVar21,(int)puVar22 + 1);
  }
  puVar26[7] = 0;
  puVar26[8] = 0;
LAB_0c7fad54:
  puVar26[2] = (uint)puVar15;
  *puVar26 = 0;
  puVar26[1] = 0;
  *puVar10 = (uint)puVar26;
  uVar21 = *(uint *)*param_1;
  if (uVar21 != 0) {
    *param_1 = uVar21;
    puVar26 = (uint *)*puVar10;
  }
  puVar3 = (uint *)param_1[1];
  bVar34 = puVar26 == puVar3;
  if (bVar34) {
    uVar21 = 1;
  }
  bVar20 = (byte)uVar21;
  if (!bVar34) {
    bVar20 = 0;
  }
  *(byte *)(puVar26 + 3) = bVar20;
  if (!bVar34) {
    do {
      puVar15 = (uint *)puVar26[2];
      if ((byte)puVar15[3] != 0) break;
      puVar22 = (uint *)puVar15[2];
      puVar10 = (uint *)*puVar22;
      if (puVar15 == puVar10) {
        puVar10 = (uint *)puVar22[1];
        if ((puVar10 == (uint *)0x0) || ((byte)puVar10[3] != 0)) {
          if ((uint *)*puVar15 != puVar26) {
            puVar26 = (uint *)puVar15[1];
            uVar21 = *puVar26;
            puVar15[1] = uVar21;
            if (uVar21 != 0) {
              *(uint **)(uVar21 + 8) = puVar15;
              puVar22 = (uint *)puVar15[2];
            }
            puVar26[2] = (uint)puVar22;
            puVar10 = (uint *)*puVar22;
            if (puVar15 == puVar10) {
              *puVar22 = (uint)puVar26;
            }
            if (puVar15 != puVar10) {
              puVar22[1] = (uint)puVar26;
            }
            *puVar26 = (uint)puVar15;
            puVar15[2] = (uint)puVar26;
            puVar22 = (uint *)puVar26[2];
            puVar15 = puVar26;
          }
          *(byte *)(puVar15 + 3) = 1;
          *(byte *)(puVar22 + 3) = 0;
          uVar9 = *puVar22;
          uVar21 = *(uint *)(uVar9 + 4);
          *puVar22 = uVar21;
          if (uVar21 != 0) {
            *(uint **)(uVar21 + 8) = puVar22;
          }
          puVar3 = (uint *)puVar22[2];
          *(uint **)(uVar9 + 8) = puVar3;
          puVar15 = (uint *)*puVar3;
          if (puVar22 == puVar15) {
            *puVar3 = uVar9;
          }
          if (puVar22 != puVar15) {
            puVar3[1] = uVar9;
          }
          *(uint **)(uVar9 + 4) = puVar22;
          puVar22[2] = uVar9;
          break;
        }
      }
      else if ((puVar10 == (uint *)0x0) || ((byte)puVar10[3] != 0)) {
        if ((uint *)*puVar15 == puVar26) {
          uVar21 = puVar26[1];
          *puVar15 = uVar21;
          if (uVar21 != 0) {
            *(uint **)(uVar21 + 8) = puVar15;
            puVar22 = (uint *)puVar15[2];
          }
          puVar26[2] = (uint)puVar22;
          puVar10 = (uint *)*puVar22;
          if (puVar15 == puVar10) {
            *puVar22 = (uint)puVar26;
          }
          if (puVar15 != puVar10) {
            puVar22[1] = (uint)puVar26;
          }
          puVar26[1] = (uint)puVar15;
          puVar15[2] = (uint)puVar26;
          puVar22 = (uint *)puVar26[2];
          puVar15 = puVar26;
        }
        *(byte *)(puVar15 + 3) = 1;
        *(byte *)(puVar22 + 3) = 0;
        puVar15 = (uint *)puVar22[1];
        uVar21 = *puVar15;
        puVar22[1] = uVar21;
        if (uVar21 != 0) {
          *(uint **)(uVar21 + 8) = puVar22;
        }
        puVar3 = (uint *)puVar22[2];
        puVar15[2] = (uint)puVar3;
        puVar26 = (uint *)*puVar3;
        if (puVar26 == puVar22) {
          *puVar3 = (uint)puVar15;
        }
        if (puVar26 != puVar22) {
          puVar3[1] = (uint)puVar15;
        }
        *puVar15 = (uint)puVar22;
        puVar22[2] = (uint)puVar15;
        break;
      }
      *(byte *)(puVar15 + 3) = 1;
      *(bool *)(puVar22 + 3) = puVar3 == puVar22;
      *(byte *)(puVar10 + 3) = 1;
      puVar26 = puVar22;
    } while (puVar3 != puVar22);
  }
  param_1[2] = param_1[2] + 1;
LAB_0c7facc4:
  puVar1[3] = uStack_44;
  puVar1[4] = param_2;
  if (uStack_40 == 0) {
    return puVar3;
  }
  puVar1 = (uint *)FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
  return puVar1;
}


