// FUN_0c7fabbe @ 0xc7fabbe  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_0c7fabbe(int *param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  byte *pbVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  code cVar11;
  undefined1 uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  code *pcVar16;
  int *piVar17;
  byte bVar18;
  int *piVar19;
  uint *puVar20;
  int *piVar21;
  code *pcVar22;
  code *pcVar23;
  int iVar24;
  int *piVar25;
  int *piVar26;
  uint uVar27;
  code *pcVar28;
  int *piVar29;
  int iVar30;
  uint *puVar31;
  int *unaff_r9;
  undefined4 uVar32;
  bool bVar33;
  undefined8 uVar34;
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
  int *piStack_74;
  uint uStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_34;
  int *piStack_30;
  uint uStack_2c;
  
  piVar29 = param_1 + 1;
  piVar26 = (int *)*param_1;
joined_r0x0c7fabd2:
  if (piVar26 == piVar29) {
LAB_0c7fabee:
    uStack_50 = param_2;
    puVar1 = (uint *)FUN_0c85475c(3,0x2cc99e90,0x2cc99e78,0xb9);
    return puVar1;
  }
  puVar1 = (uint *)(piVar26 + 4);
  if (piVar26[8] != param_2) {
    piVar25 = (int *)piVar26[1];
    if ((int *)piVar26[1] == (int *)0x0) {
      do {
        piVar25 = (int *)piVar26[2];
        bVar33 = piVar26 == (int *)*piVar25;
        piVar26 = piVar25;
        if (bVar33) break;
        piVar26 = (int *)piVar25[2];
      } while (piVar25 != (int *)*piVar26);
    }
    else {
      do {
        piVar26 = piVar25;
        piVar25 = (int *)*piVar26;
      } while ((int *)*piVar26 != (int *)0x0);
    }
    goto joined_r0x0c7fabd2;
  }
  if (piVar26 == piVar29) goto LAB_0c7fabee;
  if (piVar26[7] != 1) {
    uStack_44 = piVar26[7] - 1;
    piVar25 = piVar29;
    if ((int)((uint)(byte)*puVar1 << 0x1f) < 0) {
      piVar19 = (int *)piVar26[5];
      puVar31 = (uint *)piVar26[6];
      if (piVar19 < (int *)0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)piVar19 << 1));
        uVar8 = (int)&uStack_34 + 1;
      }
      else {
        if ((int *)0xffffffef < piVar19) goto LAB_0c7fb1b2;
        uVar8 = FUN_0c689664((uint)(piVar19 + 4) & 0xfffffff0);
        uStack_34 = (uint)(piVar19 + 4) & 0xfffffff0 | 1;
        piStack_30 = piVar19;
        uStack_2c = uVar8;
      }
      func_0x0c4c7d80(uVar8,puVar31,(int)piVar19 + 1);
    }
    else {
      uStack_34 = *puVar1;
      piStack_30 = (int *)piVar26[5];
      uStack_2c = piVar26[6];
    }
    piVar26 = (int *)param_1[1];
    uStack_40 = uStack_34 & 1;
    param_2 = param_2;
    if (piVar26 == (int *)0x0) goto LAB_0c7fad2c;
    bVar33 = (uStack_34 & 1) != 0;
    piVar19 = (int *)(uStack_34 >> 1 & 0x7f);
    if (bVar33) {
      piVar19 = piStack_30;
    }
    uStack_3c = param_2;
    uVar8 = uStack_2c;
    if (!bVar33) {
      uVar8 = (int)&uStack_34 + 1;
    }
    goto LAB_0c7fac66;
  }
  FUN_0c8501c0(param_2,param_1[3]);
  piVar29 = piVar26;
  piVar25 = (int *)piVar26[1];
  if ((int *)piVar26[1] == (int *)0x0) {
    do {
      piVar19 = (int *)piVar29[2];
      bVar33 = piVar29 != (int *)*piVar19;
      piVar29 = piVar19;
    } while (bVar33);
  }
  else {
    do {
      piVar19 = piVar25;
      piVar25 = (int *)*piVar19;
    } while ((int *)*piVar19 != (int *)0x0);
  }
  piVar29 = (int *)param_1[1];
  if ((int *)*param_1 == piVar26) {
    *param_1 = (int)piVar19;
  }
  param_1[2] = param_1[2] + -1;
  piVar19 = (int *)*piVar26;
  piVar25 = piVar26;
  if (piVar19 == (int *)0x0) {
LAB_0c7fae7e:
    piVar19 = (int *)piVar25[1];
    if (piVar19 != (int *)0x0) goto LAB_0c7fae82;
  }
  else {
    piVar21 = (int *)piVar26[1];
    if ((int *)piVar26[1] != (int *)0x0) {
      do {
        piVar25 = piVar21;
        piVar21 = (int *)*piVar25;
      } while ((int *)*piVar25 != (int *)0x0);
      goto LAB_0c7fae7e;
    }
LAB_0c7fae82:
    piVar19[2] = piVar25[2];
  }
  puVar5 = (undefined4 *)piVar25[2];
  if ((int *)*puVar5 == piVar25) {
    *puVar5 = piVar19;
    if (piVar29 == piVar25) {
      piVar21 = (int *)0x0;
      piVar29 = piVar19;
    }
    else {
      piVar21 = *(int **)(piVar25[2] + 4);
    }
  }
  else {
    puVar5[1] = piVar19;
    piVar21 = *(int **)piVar25[2];
  }
  iVar6 = piVar25[3];
  if (piVar25 == piVar26) {
LAB_0c7faec2:
    if (((char)iVar6 == '\0') || (piVar29 == (int *)0x0)) goto LAB_0c7faed6;
  }
  else {
    puVar5 = (undefined4 *)piVar26[2];
    piVar25[2] = (int)puVar5;
    piVar17 = (int *)*puVar5;
    if (piVar17 == piVar26) {
      *puVar5 = piVar25;
    }
    if (piVar17 != piVar26) {
      puVar5[1] = piVar25;
    }
    iVar9 = *piVar26;
    *piVar25 = iVar9;
    *(int **)(iVar9 + 8) = piVar25;
    iVar9 = piVar26[1];
    piVar25[1] = iVar9;
    if (iVar9 != 0) {
      *(int **)(iVar9 + 8) = piVar25;
    }
    *(char *)(piVar25 + 3) = (char)piVar26[3];
    if (piVar29 != piVar26) goto LAB_0c7faec2;
    piVar29 = piVar25;
    if ((char)iVar6 == '\0') goto LAB_0c7faed6;
  }
  if (piVar19 != (int *)0x0) {
    *(undefined1 *)(piVar19 + 3) = 1;
    goto LAB_0c7faed6;
  }
  while( true ) {
    puVar5 = (undefined4 *)piVar21[2];
    if (piVar21 == (int *)*puVar5) {
      if ((char)piVar21[3] == '\0') {
        *(undefined1 *)(piVar21 + 3) = 1;
        *(undefined1 *)(puVar5 + 3) = 0;
        piVar25 = (int *)piVar21[2];
        iVar9 = *piVar25;
        iVar6 = *(int *)(iVar9 + 4);
        *piVar25 = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar25;
        }
        piVar17 = (int *)piVar25[2];
        *(int **)(iVar9 + 8) = piVar17;
        piVar19 = (int *)*piVar17;
        if (piVar25 == piVar19) {
          *piVar17 = iVar9;
        }
        if (piVar25 != piVar19) {
          piVar17[1] = iVar9;
        }
        *(int **)(iVar9 + 4) = piVar25;
        piVar25[2] = iVar9;
        if (piVar29 == (int *)piVar21[1]) {
          piVar29 = piVar21;
        }
        piVar21 = *(int **)piVar21[1];
      }
      iVar6 = *piVar21;
      if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
        iVar9 = piVar21[1];
        if ((iVar9 == 0) || (*(char *)(iVar9 + 0xc) != '\0')) {
          piVar25 = (int *)piVar21[2];
          *(undefined1 *)(piVar21 + 3) = 0;
          if (((char)piVar25[3] == '\0') || (piVar25 == piVar29)) goto LAB_0c7fb038;
          goto LAB_0c7fafc4;
        }
        if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
          *(undefined1 *)(iVar9 + 0xc) = 1;
          piVar29 = (int *)piVar21[1];
          *(undefined1 *)(piVar21 + 3) = 0;
          iVar6 = *piVar29;
          piVar21[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar21;
          }
          puVar5 = (undefined4 *)piVar21[2];
          piVar29[2] = (int)puVar5;
          piVar25 = (int *)*puVar5;
          if (piVar21 == piVar25) {
            *puVar5 = piVar29;
          }
          if (piVar21 != piVar25) {
            puVar5[1] = piVar29;
          }
          *piVar29 = (int)piVar21;
          piVar21[2] = (int)piVar29;
          piVar21 = piVar29;
        }
      }
      *(undefined1 *)(piVar21 + 3) = *(undefined1 *)(piVar21[2] + 0xc);
      *(undefined1 *)(piVar21[2] + 0xc) = 1;
      *(undefined1 *)(*piVar21 + 0xc) = 1;
      piVar29 = (int *)piVar21[2];
      iVar9 = *piVar29;
      iVar6 = *(int *)(iVar9 + 4);
      *piVar29 = iVar6;
      if (iVar6 != 0) {
        *(int **)(iVar6 + 8) = piVar29;
      }
      piVar19 = (int *)piVar29[2];
      *(int **)(iVar9 + 8) = piVar19;
      piVar25 = (int *)*piVar19;
      if (piVar29 == piVar25) {
        *piVar19 = iVar9;
      }
      if (piVar29 != piVar25) {
        piVar19[1] = iVar9;
      }
      *(int **)(iVar9 + 4) = piVar29;
      piVar29[2] = iVar9;
      goto LAB_0c7faed6;
    }
    if ((char)piVar21[3] == '\0') {
      *(undefined1 *)(piVar21 + 3) = 1;
      *(undefined1 *)(puVar5 + 3) = 0;
      iVar6 = piVar21[2];
      piVar25 = *(int **)(iVar6 + 4);
      iVar9 = *piVar25;
      *(int *)(iVar6 + 4) = iVar9;
      if (iVar9 != 0) {
        *(int *)(iVar9 + 8) = iVar6;
      }
      piVar19 = *(int **)(iVar6 + 8);
      piVar25[2] = (int)piVar19;
      iVar9 = *piVar19;
      if (iVar6 == iVar9) {
        *piVar19 = (int)piVar25;
      }
      if (iVar6 != iVar9) {
        piVar19[1] = (int)piVar25;
      }
      *piVar25 = iVar6;
      *(int **)(iVar6 + 8) = piVar25;
      if ((int *)*piVar21 == piVar29) {
        piVar29 = piVar21;
      }
      piVar21 = (int *)((int *)*piVar21)[1];
    }
    iVar6 = *piVar21;
    if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) break;
    iVar9 = piVar21[1];
    if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
LAB_0c7fb14a:
      piVar29 = piVar21;
      if (*(char *)(iVar9 + 0xc) != '\0') goto LAB_0c7fb0f6;
      goto LAB_0c7fb11c;
    }
    piVar25 = (int *)piVar21[2];
    *(undefined1 *)(piVar21 + 3) = 0;
    if ((piVar25 == piVar29) || ((char)piVar25[3] == '\0')) {
LAB_0c7fb038:
      *(undefined1 *)(piVar25 + 3) = 1;
      goto LAB_0c7faed6;
    }
LAB_0c7fafc4:
    piVar21 = *(int **)piVar25[2];
    if (piVar25 == piVar21) {
      piVar21 = (int *)((undefined4 *)piVar25[2])[1];
    }
  }
  iVar9 = piVar21[1];
  if (iVar9 != 0) goto LAB_0c7fb14a;
LAB_0c7fb0f6:
  *(undefined1 *)(iVar6 + 0xc) = 1;
  piVar29 = (int *)*piVar21;
  *(undefined1 *)(piVar21 + 3) = 0;
  iVar6 = piVar29[1];
  *piVar21 = iVar6;
  if (iVar6 != 0) {
    *(int **)(iVar6 + 8) = piVar21;
  }
  puVar5 = (undefined4 *)piVar21[2];
  piVar29[2] = (int)puVar5;
  piVar25 = (int *)*puVar5;
  if (piVar21 == piVar25) {
    *puVar5 = piVar29;
  }
  if (piVar21 != piVar25) {
    puVar5[1] = piVar29;
  }
  piVar29[1] = (int)piVar21;
  piVar21[2] = (int)piVar29;
LAB_0c7fb11c:
  *(undefined1 *)(piVar29 + 3) = *(undefined1 *)(piVar29[2] + 0xc);
  *(undefined1 *)(piVar29[2] + 0xc) = 1;
  *(undefined1 *)(piVar29[1] + 0xc) = 1;
  iVar9 = piVar29[2];
  piVar29 = *(int **)(iVar9 + 4);
  iVar6 = *piVar29;
  *(int *)(iVar9 + 4) = iVar6;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 8) = iVar9;
  }
  piVar25 = *(int **)(iVar9 + 8);
  piVar29[2] = (int)piVar25;
  iVar6 = *piVar25;
  if (iVar9 == iVar6) {
    *piVar25 = (int)piVar29;
  }
  if (iVar9 != iVar6) {
    piVar25[1] = (int)piVar29;
  }
  *piVar29 = iVar9;
  *(int **)(iVar9 + 8) = piVar29;
LAB_0c7faed6:
  if ((int)((uint)(byte)*puVar1 << 0x1f) < 0) {
    FUN_0c688864(piVar26[6],*puVar1 & 0xfffffffe);
  }
  puVar1 = (uint *)FUN_0c688864(piVar26,0x24);
  return puVar1;
LAB_0c7fac66:
  do {
    piVar29 = piVar26;
    if ((int)((uint)*(byte *)(piVar29 + 4) << 0x1f) < 0) {
      piVar26 = (int *)piVar29[5];
      iVar6 = piVar29[6];
    }
    else {
      piVar26 = (int *)(uint)(*(byte *)(piVar29 + 4) >> 1);
      iVar6 = (int)piVar29 + 0x11;
    }
    piVar21 = piVar26;
    if (piVar19 <= piVar26) {
      piVar21 = piVar19;
    }
    iVar6 = FUN_0c130b48(uVar8,iVar6,piVar21);
    if (iVar6 == 0) {
      if (piVar26 <= piVar19) {
LAB_0c7fac90:
        if ((int)((uint)*(byte *)(piVar29 + 4) << 0x1f) < 0) {
          piVar26 = (int *)piVar29[5];
          iVar6 = piVar29[6];
        }
        else {
          piVar26 = (int *)(uint)(*(byte *)(piVar29 + 4) >> 1);
          iVar6 = (int)piVar29 + 0x11;
        }
        piVar21 = piVar19;
        if (piVar26 <= piVar19) {
          piVar21 = piVar26;
        }
        puVar2 = (uint *)FUN_0c130b48(iVar6,uVar8,piVar21);
        param_2 = uStack_3c;
        if (puVar2 == (uint *)0x0) {
          if (piVar19 <= piVar26) {
LAB_0c7facb8:
            if (*piVar25 != 0) {
              puVar31 = (uint *)(*piVar25 + 0x10);
              goto LAB_0c7facc4;
            }
            break;
          }
        }
        else if (-1 < (int)puVar2) goto LAB_0c7facb8;
        if ((int *)piVar29[1] == (int *)0x0) {
          piVar25 = piVar29 + 1;
          break;
        }
        piVar26 = (int *)piVar29[1];
        piVar25 = piVar29 + 1;
        goto LAB_0c7fac66;
      }
    }
    else if (-1 < iVar6) goto LAB_0c7fac90;
    piVar26 = (int *)*piVar29;
    param_2 = uStack_3c;
    piVar25 = piVar29;
  } while ((int *)*piVar29 != (int *)0x0);
LAB_0c7fad2c:
  puVar1 = (uint *)FUN_0c689664(0x24);
  piVar26 = piStack_30;
  puVar31 = puVar1 + 4;
  if (puVar31 == (uint *)0x0) goto LAB_0c7fad54;
  if (uStack_40 == 0) {
    *puVar31 = uStack_34;
    puVar1[5] = (uint)piStack_30;
    puVar1[6] = uStack_2c;
  }
  else {
    if (piStack_30 < (int *)0xb) {
      *(byte *)puVar31 = (byte)((int)piStack_30 << 1);
      pbVar3 = (byte *)((int)puVar1 + 0x11);
      uVar8 = uStack_2c;
    }
    else {
      uStack_48 = uStack_2c;
      piVar19 = piVar29;
      unaff_r9 = piStack_30;
      if ((int *)0xffffffef < piStack_30) {
LAB_0c7fb1b2:
        uVar32 = 0xc7fb1b7;
        uVar34 = heapcheck();
        pcVar23 = (code *)((ulonglong)uVar34 >> 0x20);
        piVar21 = (int *)uVar34;
        piVar26 = piVar21 + 1;
        piVar29 = (int *)*piVar26;
        piStack_74 = piVar19;
        uStack_70 = param_2;
        puStack_6c = puVar1;
        puStack_68 = &uStack_48;
        puStack_64 = puVar31;
        piStack_60 = unaff_r9;
        piStack_5c = param_1;
        piStack_58 = piVar25;
        uStack_54 = uVar32;
        if (piVar29 == (int *)0x0) {
          uVar8 = (byte)*pcVar23 & 1;
        }
        else {
          cVar11 = *pcVar23;
          uVar8 = (byte)cVar11 & 1;
          piVar25 = piVar29;
          piVar19 = piVar26;
          do {
            while( true ) {
              piVar17 = piVar25;
              uVar14 = ((uint)(byte)cVar11 << 0x18) >> 0x19;
              pcVar22 = pcVar23 + 1;
              if (((byte)cVar11 & 1) != 0) {
                uVar14 = *(uint *)(pcVar23 + 4);
                pcVar22 = *(code **)(pcVar23 + 8);
              }
              if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
                uVar27 = piVar17[5];
                iVar6 = piVar17[6];
              }
              else {
                uVar27 = (uint)(*(byte *)(piVar17 + 4) >> 1);
                iVar6 = (int)piVar17 + 0x11;
              }
              uVar15 = uVar14;
              if (uVar27 <= uVar14) {
                uVar15 = uVar27;
              }
              iVar6 = FUN_0c130b48(iVar6,pcVar22,uVar15);
              if (iVar6 == 0) break;
              if (iVar6 < 0) goto LAB_0c7fb34e;
LAB_0c7fb22c:
              piVar25 = (int *)*piVar17;
              piVar19 = piVar17;
              if ((int *)*piVar17 == (int *)0x0) goto LAB_0c7fb234;
            }
            if (uVar14 <= uVar27) goto LAB_0c7fb22c;
LAB_0c7fb34e:
            piVar25 = (int *)piVar17[1];
          } while ((int *)piVar17[1] != (int *)0x0);
LAB_0c7fb234:
          if (piVar26 != piVar19) {
            if ((int)((uint)*(byte *)(piVar19 + 4) << 0x1f) < 0) {
              uVar27 = piVar19[5];
              iVar6 = piVar19[6];
            }
            else {
              uVar27 = (uint)(*(byte *)(piVar19 + 4) >> 1);
              iVar6 = (int)piVar19 + 0x11;
            }
            uVar15 = uVar14;
            if (uVar27 <= uVar14) {
              uVar15 = uVar27;
            }
            iVar6 = FUN_0c130b48(pcVar22,iVar6,uVar15);
            if (iVar6 == 0) {
              if (uVar27 <= uVar14) {
LAB_0c7fb270:
                iVar6 = piVar19[7];
                uVar8 = piVar19[8];
                pcVar22 = (code *)(uint)*(byte *)(piVar19 + 4);
                piVar25 = piVar26;
                if ((int)pcVar22 << 0x1f < 0) {
                  pcVar23 = (code *)piVar19[5];
                  iVar9 = piVar19[6];
                  if (pcVar23 < (code *)0xb) {
                    uStack_238 = (code *)CONCAT31(uStack_238._1_3_,(char)((int)pcVar23 << 1));
                    pcVar22 = (code *)((int)&uStack_238 + 1);
                  }
                  else {
                    if ((code *)0xffffffef < pcVar23) goto LAB_0c7fc01a;
                    pcVar22 = (code *)FUN_0c689664((uint)(pcVar23 + 0x10) & 0xfffffff0);
                    uStack_238 = (code *)((uint)(pcVar23 + 0x10) & 0xfffffff0 | 1);
                    pcStack_234 = pcVar23;
                    pcStack_230 = pcVar22;
                  }
                  func_0x0c4c7d80(pcVar22,iVar9,pcVar23 + 1);
                  puVar1 = (uint *)piVar19[8];
                  uVar14 = (uint)uStack_238 & 1;
                  piVar29 = (int *)piVar21[1];
                  if (piVar29 != (int *)0x0) goto LAB_0c7fb298;
                }
                else {
                  uStack_238 = (code *)piVar19[4];
                  pcStack_234 = (code *)piVar19[5];
                  pcStack_230 = (code *)piVar19[6];
                  puVar1 = (uint *)piVar19[8];
                  uVar14 = (uint)uStack_238 & 1;
LAB_0c7fb298:
                  pcVar23 = (code *)((uint)uStack_238 >> 1 & 0x7f);
                  if (uVar14 != 0) {
                    pcVar23 = pcStack_234;
                  }
                  pcVar22 = pcStack_230;
                  if (uVar14 == 0) {
                    pcVar22 = (code *)((int)&uStack_238 + 1);
                  }
LAB_0c7fb2ba:
                  do {
                    piVar26 = piVar29;
                    if ((int)((uint)*(byte *)(piVar26 + 4) << 0x1f) < 0) {
                      pcVar28 = (code *)piVar26[5];
                      iVar9 = piVar26[6];
                    }
                    else {
                      pcVar28 = (code *)(uint)(*(byte *)(piVar26 + 4) >> 1);
                      iVar9 = (int)piVar26 + 0x11;
                    }
                    pcVar10 = pcVar28;
                    if (pcVar23 <= pcVar28) {
                      pcVar10 = pcVar23;
                    }
                    iVar9 = FUN_0c130b48(pcVar22,iVar9,pcVar10);
                    if (iVar9 == 0) {
                      if (pcVar28 <= pcVar23) {
LAB_0c7fb2e8:
                        if ((int)((uint)*(byte *)(piVar26 + 4) << 0x1f) < 0) {
                          pcVar28 = (code *)piVar26[5];
                          iVar9 = piVar26[6];
                        }
                        else {
                          pcVar28 = (code *)(uint)(*(byte *)(piVar26 + 4) >> 1);
                          iVar9 = (int)piVar26 + 0x11;
                        }
                        pcVar10 = pcVar23;
                        if (pcVar28 <= pcVar23) {
                          pcVar10 = pcVar28;
                        }
                        iVar9 = FUN_0c130b48(iVar9,pcVar22,pcVar10);
                        if (iVar9 == 0) {
                          if (pcVar23 <= pcVar28) {
LAB_0c7fb314:
                            if (*piVar25 != 0) {
                              pcVar23 = (code *)(*piVar25 + 0x10);
                              goto LAB_0c7fb326;
                            }
                            break;
                          }
                        }
                        else if (-1 < iVar9) goto LAB_0c7fb314;
                        if ((int *)piVar26[1] == (int *)0x0) {
                          piVar25 = piVar26 + 1;
                          break;
                        }
                        piVar29 = (int *)piVar26[1];
                        piVar25 = piVar26 + 1;
                        goto LAB_0c7fb2ba;
                      }
                    }
                    else if (-1 < iVar9) goto LAB_0c7fb2e8;
                    piVar29 = (int *)*piVar26;
                    piVar25 = piVar26;
                  } while ((int *)*piVar26 != (int *)0x0);
                }
                pcVar22 = (code *)FUN_0c689664(0x24);
                pcVar10 = pcStack_230;
                pcVar28 = pcStack_234;
                pcVar23 = pcVar22 + 0x10;
                if (pcVar23 != (code *)0x0) {
                  if (uVar14 == 0) {
                    *(code **)pcVar23 = uStack_238;
                    *(code **)(pcVar22 + 0x14) = pcStack_234;
                    *(code **)(pcVar22 + 0x18) = pcStack_230;
                  }
                  else {
                    if (pcStack_234 < (code *)0xb) {
                      *pcVar23 = SUB41((int)pcStack_234 << 1,0);
                      pcVar4 = pcVar22 + 0x11;
                    }
                    else {
                      if ((code *)0xffffffef < pcStack_234) goto LAB_0c7fc01a;
                      pcVar16 = pcStack_234 + 0x10;
                      pcVar4 = (code *)FUN_0c689664((uint)pcVar16 & 0xfffffff0);
                      *(uint *)pcVar23 = (uint)pcVar16 & 0xfffffff0 | 1;
                      *(code **)(pcVar22 + 0x14) = pcVar28;
                      *(code **)(pcVar22 + 0x18) = pcVar4;
                    }
                    func_0x0c4c7d80(pcVar4,pcVar10,pcVar28 + 1);
                  }
                  *(undefined4 *)(pcVar22 + 0x1c) = 0;
                  *(undefined4 *)(pcVar22 + 0x20) = 0;
                }
                *(undefined4 *)pcVar22 = 0;
                *(undefined4 *)(pcVar22 + 4) = 0;
                *(int **)(pcVar22 + 8) = piVar26;
                *piVar25 = (int)pcVar22;
                if (*(int *)*piVar21 != 0) {
                  *piVar21 = *(int *)*piVar21;
                  pcVar22 = (code *)*piVar25;
                }
                pcVar28 = (code *)piVar21[1];
                bVar33 = pcVar28 == pcVar22;
                piVar26 = piVar21;
                if (bVar33) {
                  piVar26 = (int *)0x1;
                }
                cVar11 = SUB41(piVar26,0);
                if (!bVar33) {
                  cVar11 = (code)0x0;
                }
                pcVar22[0xc] = cVar11;
                if (!bVar33) {
                  do {
                    pcVar10 = *(code **)(pcVar22 + 8);
                    if (pcVar10[0xc] != (code)0x0) break;
                    pcVar16 = *(code **)(pcVar10 + 8);
                    pcVar4 = *(code **)pcVar16;
                    if (pcVar10 == pcVar4) {
                      pcVar4 = *(code **)(pcVar16 + 4);
                      if ((pcVar4 == (code *)0x0) || (pcVar4[0xc] != (code)0x0)) {
                        if (pcVar22 != *(code **)pcVar10) {
                          pcVar22 = *(code **)(pcVar10 + 4);
                          iVar9 = *(int *)pcVar22;
                          *(int *)(pcVar10 + 4) = iVar9;
                          if (iVar9 != 0) {
                            *(code **)(iVar9 + 8) = pcVar10;
                            pcVar16 = *(code **)(pcVar10 + 8);
                          }
                          *(code **)(pcVar22 + 8) = pcVar16;
                          pcVar28 = *(code **)pcVar16;
                          if (pcVar10 == pcVar28) {
                            *(code **)pcVar16 = pcVar22;
                          }
                          if (pcVar10 != pcVar28) {
                            *(code **)(pcVar16 + 4) = pcVar22;
                          }
                          *(code **)pcVar22 = pcVar10;
                          *(code **)(pcVar10 + 8) = pcVar22;
                          pcVar16 = *(code **)(pcVar22 + 8);
                          pcVar10 = pcVar22;
                        }
                        pcVar10[0xc] = (code)0x1;
                        pcVar16[0xc] = (code)0x0;
                        iVar24 = *(int *)pcVar16;
                        iVar9 = *(int *)(iVar24 + 4);
                        *(int *)pcVar16 = iVar9;
                        if (iVar9 != 0) {
                          *(code **)(iVar9 + 8) = pcVar16;
                        }
                        piVar26 = *(int **)(pcVar16 + 8);
                        *(int **)(iVar24 + 8) = piVar26;
                        pcVar22 = (code *)*piVar26;
                        if (pcVar22 == pcVar16) {
                          *piVar26 = iVar24;
                        }
                        if (pcVar22 != pcVar16) {
                          piVar26[1] = iVar24;
                        }
                        *(code **)(iVar24 + 4) = pcVar16;
                        *(int *)(pcVar16 + 8) = iVar24;
                        break;
                      }
                    }
                    else if ((pcVar4 == (code *)0x0) || (pcVar4[0xc] != (code)0x0)) {
                      pcVar28 = *(code **)pcVar10;
                      if (pcVar22 == pcVar28) {
                        iVar9 = *(int *)(pcVar28 + 4);
                        *(int *)pcVar10 = iVar9;
                        if (iVar9 != 0) {
                          *(code **)(iVar9 + 8) = pcVar10;
                          pcVar16 = *(code **)(pcVar10 + 8);
                        }
                        *(code **)(pcVar28 + 8) = pcVar16;
                        pcVar22 = *(code **)pcVar16;
                        if (pcVar10 == pcVar22) {
                          *(code **)pcVar16 = pcVar28;
                        }
                        if (pcVar10 != pcVar22) {
                          *(code **)(pcVar16 + 4) = pcVar28;
                        }
                        *(code **)(pcVar28 + 4) = pcVar10;
                        *(code **)(pcVar10 + 8) = pcVar28;
                        pcVar16 = *(code **)(pcVar28 + 8);
                        pcVar10 = pcVar28;
                      }
                      pcVar10[0xc] = (code)0x1;
                      pcVar16[0xc] = (code)0x0;
                      piVar26 = *(int **)(pcVar16 + 4);
                      iVar9 = *piVar26;
                      *(int *)(pcVar16 + 4) = iVar9;
                      if (iVar9 != 0) {
                        *(code **)(iVar9 + 8) = pcVar16;
                      }
                      puVar5 = *(undefined4 **)(pcVar16 + 8);
                      piVar26[2] = (int)puVar5;
                      pcVar22 = (code *)*puVar5;
                      if (pcVar22 == pcVar16) {
                        *puVar5 = piVar26;
                      }
                      if (pcVar22 != pcVar16) {
                        puVar5[1] = piVar26;
                      }
                      *piVar26 = (int)pcVar16;
                      *(int **)(pcVar16 + 8) = piVar26;
                      break;
                    }
                    pcVar10[0xc] = (code)0x1;
                    pcVar16[0xc] = (code)(pcVar28 == pcVar16);
                    pcVar4[0xc] = (code)0x1;
                    pcVar22 = pcVar16;
                  } while (pcVar28 != pcVar16);
                }
                piVar21[2] = piVar21[2] + 1;
LAB_0c7fb326:
                *(uint *)(pcVar23 + 0xc) = iVar6 + 1;
                *(uint *)(pcVar23 + 0x10) = uVar8;
                if (uVar14 == 0) {
                  return puVar1;
                }
                FUN_0c688864(pcStack_230,(uint)uStack_238 & 0xfffffffe);
                return puVar1;
              }
            }
            else if (-1 < iVar6) goto LAB_0c7fb270;
          }
        }
        if (uVar8 == 0) {
          pcVar22 = (code *)FUN_0c111e9c(pcVar23 + 1,auStack_1c0);
        }
        else {
          pcVar22 = (code *)FUN_0c111e9c(*(undefined4 *)(pcVar23 + 8),auStack_1c0);
        }
        if (pcVar22 != (code *)0x0) {
          if ((int)((uint)(byte)*pcVar23 << 0x1f) < 0) {
            pcVar23 = *(code **)(pcVar23 + 8);
          }
          else {
            pcVar23 = pcVar23 + 1;
          }
          FUN_0c85475c(3,0x2cc99ecc,0x2cc99eb8,0x7c,pcVar23);
          return (uint *)0x0;
        }
        auStack_c8[0] = 0x2ccca474;
        iStack_154 = 0x2ccca460;
        pcStack_150 = pcVar22;
        FUN_0c14bdb0(auStack_c8,&uStack_14c);
        uStack_7c = 0xffffffff;
        iStack_154 = 0x2ccca498;
        auStack_c8[0] = 0x2ccca4ac;
        pcStack_80 = pcVar22;
        Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(&uStack_14c);
        uStack_14c = 0x2ccca41c;
        uStack_cc = 0;
        cStack_ca = 0;
        pcStack_12c = pcVar22;
        pcStack_128 = pcVar22;
        pcStack_124 = pcVar22;
        pcStack_118 = pcVar22;
        pcStack_114 = pcVar22;
        pcStack_110 = pcVar22;
        pcStack_10c = pcVar22;
        pcStack_108 = pcVar22;
        pcStack_104 = pcVar22;
        pcStack_100 = pcVar22;
        pcStack_fc = pcVar22;
        pcStack_f8 = pcVar22;
        pcStack_f4 = pcVar22;
        pcStack_f0 = pcVar22;
        pcStack_ec = pcVar22;
        pcStack_e8 = pcVar22;
        pcStack_e4 = pcVar22;
        pcStack_e0 = pcVar22;
        pcStack_dc = pcVar22;
        pcStack_d8 = pcVar22;
        pcStack_d4 = pcVar22;
        pcStack_d0 = pcVar22;
        FUN_0c150f80(&uStack_1e0,auStack_148);
        iVar6 = Features(&uStack_1e0,0x200f716c);
        FUN_0c150fa0(&uStack_1e0);
        if (iVar6 != 0) {
          FUN_0c150f80(&uStack_1e0,auStack_148);
          pcStack_108 = (code *)FUN_0c151908(&uStack_1e0,0x200f716c);
          FUN_0c150fa0(&uStack_1e0);
          cStack_ca = (**(code **)(*(int *)pcStack_108 + 0x1c))();
        }
        FUN_0c14c53c(&uStack_14c,0,0x1000);
        if ((int)(uint)(byte)*pcVar23 << 0x1f < 0) {
          pcVar28 = *(code **)(pcVar23 + 8);
          pcVar22 = (code *)(uint)(byte)*pcVar23;
        }
        else {
          pcVar28 = pcVar23 + 1;
          pcVar22 = pcVar23;
        }
        Nfc_NfcID_CRACK_SECTORS(&iStack_154,pcVar28,4);
        if (pcStack_108 == (code *)0x0) goto LAB_0c7fc01a;
        pcVar22 = *(code **)(*(int *)pcStack_108 + 0x18);
        (*pcVar22)();
        if (pcStack_10c == (code *)0x0) {
          uVar32 = 0xffffffff;
        }
        else {
          if (pcStack_108 == (code *)0x0) goto LAB_0c7fc01a;
          if ((int)pcStack_d0 << 0x1b < 0) {
            if ((pcStack_134 == pcStack_138) ||
               (iVar6 = FUN_0c14ca74(&uStack_14c,0xffffffff), iVar6 != -1)) {
              do {
                iVar6 = (**(code **)(*(int *)pcStack_108 + 0x14))
                                  (pcStack_108,&pcStack_104,pcStack_12c,
                                   pcStack_118 + (int)pcStack_12c,&uStack_1e0);
                iVar24 = (int)uStack_1e0 - (int)pcStack_12c;
                iVar9 = FUN_0c12b54c(pcStack_12c,1,iVar24,pcStack_10c);
                if (iVar24 != iVar9) goto LAB_0c7fb4d0;
              } while (iVar6 == 1);
              if ((iVar6 != 2) && (iVar6 = FUN_0c12b678(pcStack_10c), iVar6 == 0))
              goto LAB_0c7fb6f0;
            }
LAB_0c7fb4d0:
            uVar32 = 0xffffffff;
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
                iVar6 = (**(code **)(*(int *)pcStack_108 + 0x18))(pcStack_108);
                iVar9 = (int)pcStack_124 - (int)pcStack_128;
                if (0 < iVar6) {
                  iVar9 = iVar6 * ((int)pcStack_13c - (int)pcStack_140) + iVar9;
                  goto LAB_0c7fb6c6;
                }
                if (pcStack_140 == pcStack_13c) goto LAB_0c7fb6c6;
                iVar6 = (**(code **)(*(int *)pcStack_108 + 0x20))
                                  (pcStack_108,&uStack_1e0,pcStack_12c,pcStack_128,
                                   (int)pcStack_140 - uStack_144);
                iVar6 = FUN_0c12b198(pcStack_10c,
                                     -(int)(pcStack_128 + iVar9 + (-iVar6 - (int)pcStack_12c)),1);
                if (iVar6 != 0) goto LAB_0c7fb4d0;
                pcStack_104 = uStack_1e0;
                pcStack_100 = pcStack_1dc;
                pcStack_fc = pcStack_1d8;
                pcStack_f8 = pcStack_1d4;
                pcStack_f4 = pcStack_1d0;
                pcStack_f0 = pcStack_1cc;
              }
              else {
                iVar9 = (int)pcStack_13c - (int)pcStack_140;
LAB_0c7fb6c6:
                iVar6 = FUN_0c12b198(pcStack_10c,-iVar9,1);
                if (iVar6 != 0) goto LAB_0c7fb4d0;
              }
              uStack_144 = 0;
              pcStack_140 = (code *)0x0;
              pcStack_128 = pcStack_12c;
              pcStack_124 = pcStack_12c;
              pcStack_13c = (code *)0x0;
              pcStack_d0 = (code *)0x0;
            }
LAB_0c7fb6f0:
            iVar6 = FUN_0c12b198(pcStack_10c,0,2);
            if (iVar6 == 0) {
              uVar32 = location(pcStack_10c);
            }
            else {
              uVar32 = 0xffffffff;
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
          pcVar22 = pcStack_10c;
          if (pcStack_10c != (code *)0x0) {
            if (pcStack_108 == (code *)0x0) goto LAB_0c7fc01a;
            if ((int)pcStack_d0 << 0x1b < 0) {
              if ((pcStack_134 == pcStack_138) ||
                 (pcVar22 = pcStack_138, iVar6 = FUN_0c14ca74(&uStack_14c,0xffffffff), iVar6 != -1))
              {
                do {
                  iVar6 = (**(code **)(*(int *)pcStack_108 + 0x14))
                                    (pcStack_108,&pcStack_104,pcStack_12c,
                                     pcStack_118 + (int)pcStack_12c,&uStack_238);
                  iVar24 = (int)uStack_238 - (int)pcStack_12c;
                  pcVar22 = pcStack_10c;
                  iVar9 = FUN_0c12b54c(pcStack_12c,1,iVar24);
                  if (iVar24 != iVar9) goto LAB_0c7fb58a;
                } while (iVar6 == 1);
                if ((iVar6 != 2) &&
                   (iVar6 = FUN_0c12b678(pcStack_10c), pcVar28 = pcStack_10c, iVar6 == 0))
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
                iVar6 = (**(code **)(*(int *)pcStack_108 + 0x18))(pcStack_108);
                iVar9 = (int)pcStack_124 - (int)pcStack_128;
                pcVar22 = pcStack_10c;
                if (0 < iVar6) {
                  iVar9 = iVar6 * ((int)pcStack_13c - (int)pcStack_140) + iVar9;
                  goto LAB_0c7fbc0c;
                }
                if (pcStack_140 == pcStack_13c) goto LAB_0c7fbc0c;
                iVar6 = (**(code **)(*(int *)pcStack_108 + 0x20))
                                  (pcStack_108,&uStack_238,pcStack_12c,pcStack_128,
                                   (int)pcStack_140 - uStack_144);
                pcVar22 = pcStack_128 + iVar9 + (-iVar6 - (int)pcStack_12c);
                iVar6 = FUN_0c12b198(pcStack_10c,-(int)pcVar22,1);
                if (iVar6 != 0) goto LAB_0c7fb58a;
                pcStack_104 = uStack_238;
                pcStack_100 = pcStack_234;
                pcStack_fc = pcStack_230;
                pcStack_f8 = pcStack_22c;
                pcStack_f4 = pcStack_228;
                pcStack_f0 = pcStack_224;
              }
              else {
                iVar9 = (int)pcStack_13c - (int)pcStack_140;
                pcVar22 = pcStack_140;
LAB_0c7fbc0c:
                iVar6 = FUN_0c12b198(pcStack_10c,-iVar9,1);
                if (iVar6 != 0) goto LAB_0c7fb58a;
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
            iVar6 = FUN_0c12b198(pcStack_10c,0);
            pcVar22 = pcVar28;
            if (iVar6 == 0) {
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
              pcVar22 = pcStack_1d4;
            }
          }
        }
LAB_0c7fb58a:
        iVar6 = FUN_0c6896b4(uVar32);
        if (iVar6 == 0) {
          FUN_0c85475c(3,0x2cc99ef4,0x2cc99eb8,0x8e);
          goto LAB_0c7fbe5c;
        }
        FUN_0c14d278(&uStack_14c,iVar6,uVar32);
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
               (iVar9 = FUN_0c14ca74(&uStack_14c,0xffffffff), iVar9 != -1)) {
              do {
                iVar9 = (**(code **)(*(int *)pcStack_108 + 0x14))
                                  (pcStack_108,&pcStack_104,pcStack_12c,
                                   pcStack_118 + (int)pcStack_12c,&uStack_1e0);
                iVar30 = (int)uStack_1e0 - (int)pcStack_12c;
                iVar24 = FUN_0c12b54c(pcStack_12c,1,iVar30,pcStack_10c);
                if (iVar30 != iVar24) goto LAB_0c7fb624;
              } while (iVar9 == 1);
              if ((iVar9 != 2) && (iVar9 = FUN_0c12b678(pcStack_10c), iVar9 == 0))
              goto LAB_0c7fb8c0;
            }
LAB_0c7fb624:
            puVar5 = (undefined4 *)0x0;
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
                iVar24 = (**(code **)(*(int *)pcStack_108 + 0x18))(pcStack_108);
                iVar9 = (int)pcStack_124 - (int)pcStack_128;
                if (0 < iVar24) {
                  iVar9 = iVar24 * ((int)pcStack_13c - (int)pcStack_140) + iVar9;
                  goto LAB_0c7fb89c;
                }
                if (pcStack_140 == pcStack_13c) goto LAB_0c7fb89c;
                iVar24 = (**(code **)(*(int *)pcStack_108 + 0x20))
                                   (pcStack_108,&uStack_1e0,pcStack_12c,pcStack_128,
                                    (int)pcStack_140 - uStack_144);
                iVar9 = FUN_0c12b198(pcStack_10c,
                                     -(int)(pcStack_128 + iVar9 + (-iVar24 - (int)pcStack_12c)),1);
                if (iVar9 != 0) goto LAB_0c7fb624;
                pcStack_104 = uStack_1e0;
                pcStack_100 = pcStack_1dc;
                pcStack_fc = pcStack_1d8;
                pcStack_f8 = pcStack_1d4;
                pcStack_f4 = pcStack_1d0;
                pcStack_f0 = pcStack_1cc;
              }
              else {
                iVar9 = (int)pcStack_13c - (int)pcStack_140;
LAB_0c7fb89c:
                iVar9 = FUN_0c12b198(pcStack_10c,-iVar9,1);
                if (iVar9 != 0) goto LAB_0c7fb624;
              }
              uStack_144 = 0;
              pcStack_140 = (code *)0x0;
              pcStack_128 = pcStack_12c;
              pcStack_124 = pcStack_12c;
              pcStack_13c = (code *)0x0;
              pcStack_d0 = (code *)0x0;
            }
LAB_0c7fb8c0:
            puVar5 = &uStack_14c;
          }
          iVar9 = FUN_0c12aea0(pcVar28);
          if (iVar9 != 0) {
            puVar5 = (undefined4 *)0x0;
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
          pcVar22 = (code *)0x0;
          pcStack_12c = (code *)auStack_120;
          pcStack_118 = (code *)0x8;
          uStack_cc = uStack_cc & 0xff00;
          bVar33 = cStack_ca != '\0';
          if (bVar33) {
            pcStack_110 = (code *)0x0;
          }
          else {
            pcStack_110 = (code *)0x8;
            pcVar22 = (code *)FUN_0c6896b4();
          }
          pcStack_114 = pcVar22;
          uStack_cc = CONCAT11(!bVar33,(char)uStack_cc);
          if (puVar5 == (undefined4 *)0x0) goto LAB_0c7fbca0;
        }
        puVar1 = (uint *)FUN_0c8501a4(piVar21[3],uVar32,iVar6);
        FUN_0c688868(iVar6);
        if (puVar1 != (uint *)0x0) {
          pcVar22 = (code *)(uint)(byte)*pcVar23;
          if ((int)pcVar22 << 0x1f < 0) {
            pcVar28 = *(code **)(pcVar23 + 4);
            uVar32 = *(undefined4 *)(pcVar23 + 8);
            if (pcVar28 < (code *)0xb) {
              uStack_1e0 = (code *)CONCAT31(uStack_1e0._1_3_,(char)((int)pcVar28 << 1));
              pcVar23 = (code *)((int)&uStack_1e0 + 1);
            }
            else {
              if ((code *)0xffffffef < pcVar28) {
LAB_0c7fc01a:
                uVar32 = 0xc7fc01f;
                uVar34 = heapcheck();
                puVar1 = (uint *)uVar34;
                *puVar1 = 0x2cda75d4;
                FUN_0c7d63f8(puVar1[2],(int)((ulonglong)uVar34 >> 0x20),puVar1[4],puVar1[5],pcVar22,
                             get_fdaily_weather_data,uStack_208,uVar32);
                return puVar1;
              }
              pcVar23 = (code *)FUN_0c689664((uint)(pcVar28 + 0x10) & 0xfffffff0);
              uStack_1e0 = (code *)((uint)(pcVar28 + 0x10) & 0xfffffff0 | 1);
              pcStack_1dc = pcVar28;
              pcStack_1d8 = pcVar23;
            }
            func_0x0c4c7d80(pcVar23,uVar32,pcVar28 + 1);
          }
          else {
            uStack_1e0 = *(code **)pcVar23;
            pcStack_1dc = *(code **)(pcVar23 + 4);
            pcStack_1d8 = *(code **)(pcVar23 + 8);
          }
          pcStack_1d4 = (code *)0x1;
          piVar29 = (int *)piVar21[1];
          piVar25 = piVar26;
          pcStack_1d0 = (code *)puVar1;
          if (piVar29 != (int *)0x0) {
            uVar8 = (uint)uStack_1e0 & 1;
            bVar33 = ((uint)uStack_1e0 & 1) == 0;
            pcVar23 = pcStack_1dc;
            if (bVar33) {
              pcVar23 = (code *)((uint)uStack_1e0 >> 1 & 0x7f);
            }
            pcVar22 = pcStack_1d8;
            if (bVar33) {
              pcVar22 = (code *)((int)&uStack_1e0 + 1);
            }
LAB_0c7fb9a2:
            do {
              piVar26 = piVar29;
              if ((int)((uint)*(byte *)(piVar26 + 4) << 0x1f) < 0) {
                pcVar28 = (code *)piVar26[5];
                iVar6 = piVar26[6];
              }
              else {
                pcVar28 = (code *)(uint)(*(byte *)(piVar26 + 4) >> 1);
                iVar6 = (int)piVar26 + 0x11;
              }
              pcVar10 = pcVar28;
              if (pcVar23 <= pcVar28) {
                pcVar10 = pcVar23;
              }
              iVar6 = FUN_0c130b48(pcVar22,iVar6,pcVar10);
              if (iVar6 == 0) {
                if (pcVar28 <= pcVar23) {
LAB_0c7fb9d0:
                  if ((int)((uint)*(byte *)(piVar26 + 4) << 0x1f) < 0) {
                    pcVar28 = (code *)piVar26[5];
                    iVar6 = piVar26[6];
                  }
                  else {
                    pcVar28 = (code *)(uint)(*(byte *)(piVar26 + 4) >> 1);
                    iVar6 = (int)piVar26 + 0x11;
                  }
                  pcVar10 = pcVar23;
                  if (pcVar28 <= pcVar23) {
                    pcVar10 = pcVar28;
                  }
                  iVar6 = FUN_0c130b48(iVar6,pcVar22,pcVar10);
                  if (iVar6 == 0) {
                    if (pcVar23 <= pcVar28) {
LAB_0c7fb9f8:
                      if (*piVar25 != 0) goto joined_r0x0c7fba04;
                      break;
                    }
                  }
                  else if (-1 < iVar6) goto LAB_0c7fb9f8;
                  if ((int *)piVar26[1] == (int *)0x0) {
                    piVar25 = piVar26 + 1;
                    break;
                  }
                  piVar29 = (int *)piVar26[1];
                  piVar25 = piVar26 + 1;
                  goto LAB_0c7fb9a2;
                }
              }
              else if (-1 < iVar6) goto LAB_0c7fb9d0;
              piVar29 = (int *)*piVar26;
              piVar25 = piVar26;
            } while ((int *)*piVar26 != (int *)0x0);
          }
          piVar29 = (int *)FUN_0c689664(0x24);
          pcVar22 = pcStack_1d8;
          pcVar23 = pcStack_1dc;
          uVar14 = (uint)uStack_1e0;
          if ((uint *)(piVar29 + 4) == (uint *)0x0) {
            uVar8 = (uint)uStack_1e0 & 1;
          }
          else {
            uVar8 = 0;
            uStack_1e0 = (code *)0x0;
            pcStack_1dc = (code *)0x0;
            pcStack_1d8 = (code *)0x0;
            piVar29[4] = uVar14;
            piVar29[5] = (int)pcVar23;
            piVar29[6] = (int)pcVar22;
            piVar29[7] = (int)pcStack_1d4;
            piVar29[8] = (int)pcStack_1d0;
          }
          *piVar29 = 0;
          piVar29[1] = 0;
          piVar29[2] = (int)piVar26;
          *piVar25 = (int)piVar29;
          if (*(int *)*piVar21 != 0) {
            *piVar21 = *(int *)*piVar21;
            piVar29 = (int *)*piVar25;
          }
          piVar25 = (int *)piVar21[1];
          bVar33 = piVar25 == piVar29;
          piVar26 = piVar21;
          if (bVar33) {
            piVar26 = (int *)0x1;
          }
          uVar12 = SUB41(piVar26,0);
          if (!bVar33) {
            uVar12 = 0;
          }
          *(undefined1 *)(piVar29 + 3) = uVar12;
          if (!bVar33) {
            do {
              piVar26 = (int *)piVar29[2];
              if ((char)piVar26[3] != '\0') break;
              piVar17 = (int *)piVar26[2];
              piVar19 = (int *)*piVar17;
              if (piVar26 == piVar19) {
                piVar19 = (int *)piVar17[1];
                if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
                  if (piVar29 != (int *)*piVar26) {
                    piVar29 = (int *)piVar26[1];
                    iVar6 = *piVar29;
                    piVar26[1] = iVar6;
                    if (iVar6 != 0) {
                      *(int **)(iVar6 + 8) = piVar26;
                      piVar17 = (int *)piVar26[2];
                    }
                    piVar29[2] = (int)piVar17;
                    piVar25 = (int *)*piVar17;
                    if (piVar26 == piVar25) {
                      *piVar17 = (int)piVar29;
                    }
                    if (piVar26 != piVar25) {
                      piVar17[1] = (int)piVar29;
                    }
                    *piVar29 = (int)piVar26;
                    piVar26[2] = (int)piVar29;
                    piVar17 = (int *)piVar29[2];
                    piVar26 = piVar29;
                  }
                  *(undefined1 *)(piVar26 + 3) = 1;
                  *(undefined1 *)(piVar17 + 3) = 0;
                  iVar9 = *piVar17;
                  iVar6 = *(int *)(iVar9 + 4);
                  *piVar17 = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar17;
                  }
                  piVar29 = (int *)piVar17[2];
                  *(int **)(iVar9 + 8) = piVar29;
                  piVar26 = (int *)*piVar29;
                  if (piVar26 == piVar17) {
                    *piVar29 = iVar9;
                  }
                  if (piVar26 != piVar17) {
                    piVar29[1] = iVar9;
                  }
                  *(int **)(iVar9 + 4) = piVar17;
                  piVar17[2] = iVar9;
                  break;
                }
              }
              else if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
                piVar25 = (int *)*piVar26;
                if (piVar29 == piVar25) {
                  iVar6 = piVar25[1];
                  *piVar26 = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar26;
                    piVar17 = (int *)piVar26[2];
                  }
                  piVar25[2] = (int)piVar17;
                  piVar29 = (int *)*piVar17;
                  if (piVar26 == piVar29) {
                    *piVar17 = (int)piVar25;
                  }
                  if (piVar26 != piVar29) {
                    piVar17[1] = (int)piVar25;
                  }
                  piVar25[1] = (int)piVar26;
                  piVar26[2] = (int)piVar25;
                  piVar17 = (int *)piVar25[2];
                  piVar26 = piVar25;
                }
                *(undefined1 *)(piVar26 + 3) = 1;
                *(undefined1 *)(piVar17 + 3) = 0;
                piVar26 = (int *)piVar17[1];
                iVar6 = *piVar26;
                piVar17[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar17;
                }
                puVar5 = (undefined4 *)piVar17[2];
                piVar26[2] = (int)puVar5;
                piVar29 = (int *)*puVar5;
                if (piVar29 == piVar17) {
                  *puVar5 = piVar26;
                }
                if (piVar29 != piVar17) {
                  puVar5[1] = piVar26;
                }
                *piVar26 = (int)piVar17;
                piVar17[2] = (int)piVar26;
                break;
              }
              *(undefined1 *)(piVar26 + 3) = 1;
              *(bool *)(piVar17 + 3) = piVar25 == piVar17;
              *(undefined1 *)(piVar19 + 3) = 1;
              piVar29 = piVar17;
            } while (piVar25 != piVar17);
          }
          piVar21[2] = piVar21[2] + 1;
joined_r0x0c7fba04:
          if (uVar8 != 0) {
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
      uStack_3c = (uint)(piStack_30 + 4) & 0xfffffff0;
      pbVar3 = (byte *)FUN_0c689664(uStack_3c);
      *puVar31 = uStack_3c | 1;
      puVar1[5] = (uint)piVar26;
      puVar1[6] = (uint)pbVar3;
      uVar8 = uStack_48;
    }
    func_0x0c4c7d80(pbVar3,uVar8,(int)piVar26 + 1);
  }
  puVar1[7] = 0;
  puVar1[8] = 0;
LAB_0c7fad54:
  puVar1[2] = (uint)piVar29;
  *puVar1 = 0;
  puVar1[1] = 0;
  *piVar25 = (int)puVar1;
  iVar6 = *(int *)*param_1;
  if (iVar6 != 0) {
    *param_1 = iVar6;
    puVar1 = (uint *)*piVar25;
  }
  puVar2 = (uint *)param_1[1];
  bVar33 = puVar1 == puVar2;
  if (bVar33) {
    iVar6 = 1;
  }
  bVar18 = (byte)iVar6;
  if (!bVar33) {
    bVar18 = 0;
  }
  *(byte *)(puVar1 + 3) = bVar18;
  if (!bVar33) {
    do {
      puVar13 = (uint *)puVar1[2];
      if ((byte)puVar13[3] != 0) break;
      puVar20 = (uint *)puVar13[2];
      puVar7 = (uint *)*puVar20;
      if (puVar13 == puVar7) {
        puVar7 = (uint *)puVar20[1];
        if ((puVar7 == (uint *)0x0) || ((byte)puVar7[3] != 0)) {
          if ((uint *)*puVar13 != puVar1) {
            puVar1 = (uint *)puVar13[1];
            uVar8 = *puVar1;
            puVar13[1] = uVar8;
            if (uVar8 != 0) {
              *(uint **)(uVar8 + 8) = puVar13;
              puVar20 = (uint *)puVar13[2];
            }
            puVar1[2] = (uint)puVar20;
            puVar2 = (uint *)*puVar20;
            if (puVar13 == puVar2) {
              *puVar20 = (uint)puVar1;
            }
            if (puVar13 != puVar2) {
              puVar20[1] = (uint)puVar1;
            }
            *puVar1 = (uint)puVar13;
            puVar13[2] = (uint)puVar1;
            puVar20 = (uint *)puVar1[2];
            puVar13 = puVar1;
          }
          *(byte *)(puVar13 + 3) = 1;
          *(byte *)(puVar20 + 3) = 0;
          uVar14 = *puVar20;
          uVar8 = *(uint *)(uVar14 + 4);
          *puVar20 = uVar8;
          if (uVar8 != 0) {
            *(uint **)(uVar8 + 8) = puVar20;
          }
          puVar2 = (uint *)puVar20[2];
          *(uint **)(uVar14 + 8) = puVar2;
          puVar1 = (uint *)*puVar2;
          if (puVar20 == puVar1) {
            *puVar2 = uVar14;
          }
          if (puVar20 != puVar1) {
            puVar2[1] = uVar14;
          }
          *(uint **)(uVar14 + 4) = puVar20;
          puVar20[2] = uVar14;
          break;
        }
      }
      else if ((puVar7 == (uint *)0x0) || ((byte)puVar7[3] != 0)) {
        if ((uint *)*puVar13 == puVar1) {
          uVar8 = puVar1[1];
          *puVar13 = uVar8;
          if (uVar8 != 0) {
            *(uint **)(uVar8 + 8) = puVar13;
            puVar20 = (uint *)puVar13[2];
          }
          puVar1[2] = (uint)puVar20;
          puVar2 = (uint *)*puVar20;
          if (puVar13 == puVar2) {
            *puVar20 = (uint)puVar1;
          }
          if (puVar13 != puVar2) {
            puVar20[1] = (uint)puVar1;
          }
          puVar1[1] = (uint)puVar13;
          puVar13[2] = (uint)puVar1;
          puVar20 = (uint *)puVar1[2];
          puVar13 = puVar1;
        }
        *(byte *)(puVar13 + 3) = 1;
        *(byte *)(puVar20 + 3) = 0;
        puVar1 = (uint *)puVar20[1];
        uVar8 = *puVar1;
        puVar20[1] = uVar8;
        if (uVar8 != 0) {
          *(uint **)(uVar8 + 8) = puVar20;
        }
        puVar2 = (uint *)puVar20[2];
        puVar1[2] = (uint)puVar2;
        puVar13 = (uint *)*puVar2;
        if (puVar13 == puVar20) {
          *puVar2 = (uint)puVar1;
        }
        if (puVar13 != puVar20) {
          puVar2[1] = (uint)puVar1;
        }
        *puVar1 = (uint)puVar20;
        puVar20[2] = (uint)puVar1;
        break;
      }
      *(byte *)(puVar13 + 3) = 1;
      *(bool *)(puVar20 + 3) = puVar2 == puVar20;
      *(byte *)(puVar7 + 3) = 1;
      puVar1 = puVar20;
    } while (puVar2 != puVar20);
  }
  param_1[2] = param_1[2] + 1;
LAB_0c7facc4:
  puVar31[3] = uStack_44;
  puVar31[4] = param_2;
  if (uStack_40 == 0) {
    return puVar2;
  }
  puVar1 = (uint *)FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
  return puVar1;
}


