// FUN_0c74ce10 @ 0xc74ce10  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c74ce10(undefined4 param_1,undefined4 param_2,uint *param_3,undefined2 param_4,
                 uint param_5,uint param_6,uint *param_7,uint param_8,uint param_9,uint *param_10)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  code *pcVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  uint *puVar19;
  byte *pbVar20;
  uint *unaff_r5;
  int iVar21;
  undefined2 uVar22;
  uint uVar23;
  code *pcVar24;
  int iVar25;
  uint *unaff_r7;
  uint *unaff_r8;
  undefined4 uVar26;
  uint *puVar27;
  uint *puVar28;
  byte bVar29;
  code *unaff_r9;
  uint *puVar30;
  uint *puVar31;
  uint *unaff_r10;
  uint *puVar32;
  byte bVar33;
  uint *unaff_r11;
  int in_lr;
  bool bVar34;
  bool bVar35;
  undefined8 uVar36;
  uint uStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_4;
  
  if (piRam2013c118 == (int *)0x0) goto LAB_0c74ceec;
  switch(param_4) {
  case 0x2b:
    puVar17 = *(undefined4 **)(*piRam2013c118 + 0x18);
    if (puVar17 != (undefined4 *)0x0) {
      do {
        iVar21 = puVar17[1];
        while ((iVar21 != 0x2b && (iVar21 != -1))) {
          puVar17 = (undefined4 *)puVar17[-2];
          if (puVar17 == (undefined4 *)0x0) goto LAB_0c74ced4;
          iVar21 = puVar17[1];
        }
        iVar21 = (*(code *)puVar17[2])(*puVar17,0x2b,param_3,6);
        puVar17 = (undefined4 *)puVar17[-2];
        if (puVar17 == (undefined4 *)0x0) {
          if (iVar21 == 0) goto LAB_0c74ced4;
          break;
        }
      } while (iVar21 == 0);
      if (iVar21 != 3) break;
    }
LAB_0c74ced4:
    uStack_30 = *param_3;
    uVar22 = (undefined2)param_3[1];
    uVar26 = 0x30a7c42f;
    goto LAB_0c74cee0;
  case 0x2d:
    for (puVar17 = *(undefined4 **)(*piRam2013c118 + 0x18); puVar17 != (undefined4 *)0x0;
        puVar17 = (undefined4 *)puVar17[-2]) {
      if ((puVar17[1] == 0x2d) || (puVar17[1] == -1)) {
        (*(code *)puVar17[2])(*puVar17,0x2d,param_3,7);
      }
    }
    break;
  case 0x30:
    for (puVar17 = *(undefined4 **)(*piRam2013c118 + 0x18); puVar17 != (undefined4 *)0x0;
        puVar17 = (undefined4 *)puVar17[-2]) {
      if ((puVar17[1] == 0x30) || (puVar17[1] == -1)) {
        (*(code *)puVar17[2])(*puVar17,0x30,param_3,0xc);
      }
    }
    break;
  case 0x71:
    for (puVar3 = *(uint **)(*piRam2013c118 + 0x18); puVar3 != (uint *)0x0;
        puVar3 = (uint *)puVar3[-2]) {
      while ((puVar3[1] == 0x71 || (puVar3[1] == 0xffffffff))) {
        pcVar24 = (code *)puVar3[2];
        uVar36 = (*pcVar24)(*puVar3,0x71,param_3,0x16);
        pbVar6 = (byte *)((ulonglong)uVar36 >> 0x20);
        iVar21 = (int)uVar36;
        puVar3 = (uint *)puVar3[-2];
        if ((puVar3 == (uint *)0x0) || (iVar21 != 0)) {
          bVar34 = iVar21 == 3;
          puVar19 = (uint *)0xc74d1f0;
          puVar30 = unaff_r8;
          puVar11 = unaff_r8;
          puStack_4 = (uint *)in_lr;
          switch(iVar21) {
          case 0:
          case 3:
FUN_0c80d11c:
            if (bVar34) goto code_r0x0c80d3a4;
code_r0x0c80d050:
            puVar19 = (uint *)unaff_r11[1];
            pbVar20 = (byte *)unaff_r11[2];
            puVar11 = unaff_r11;
code_r0x0c80d054:
            puVar27 = unaff_r8;
            if (puVar19 <= unaff_r8) {
              puVar27 = puVar19;
            }
            iVar21 = FUN_0c130b48(pbVar20,pbVar6,puVar27);
            if (iVar21 == 0) {
              if (puVar19 < unaff_r8) {
code_r0x0c80d3c0:
                iVar21 = FUN_0c80b670(unaff_r5,pbVar20,puVar19);
                param_8 = *puVar3;
                param_9 = puVar3[1];
                param_10 = (uint *)puVar3[2];
                if (iVar21 < 0) {
                  uVar23 = unaff_r5[1];
                  uVar13 = unaff_r5[2];
                  *puVar3 = *unaff_r5;
                  puVar3[1] = uVar23;
                  puVar3[2] = uVar13;
                  *unaff_r5 = param_8;
                  unaff_r5[1] = param_9;
                  unaff_r5[2] = (uint)param_10;
                }
                else {
                  uVar23 = puVar11[1];
                  uVar13 = puVar11[2];
                  *puVar3 = *puVar11;
                  puVar3[1] = uVar23;
                  puVar3[2] = uVar13;
                  *puVar11 = param_8;
                  puVar11[1] = param_9;
                  puVar11[2] = (uint)param_10;
                  puVar3 = param_10;
                  if (unaff_r9 == (code *)0x0) {
                    puVar3 = (uint *)((int)puVar11 + 1);
                  }
                  iVar21 = FUN_0c80b670(unaff_r5,puVar3,unaff_r8);
                  if (iVar21 < 0) {
                    param_8 = *puVar11;
                    param_9 = puVar11[1];
                    param_10 = (uint *)puVar11[2];
                    uVar23 = unaff_r5[1];
                    uVar13 = unaff_r5[2];
                    *puVar11 = *unaff_r5;
                    puVar11[1] = uVar23;
                    puVar11[2] = uVar13;
                    *unaff_r5 = param_8;
                    unaff_r5[1] = param_9;
                    unaff_r5[2] = (uint)param_10;
                  }
                }
                goto code_r0x0c80cd06;
              }
            }
            else if (iVar21 < 0) goto code_r0x0c80d3c0;
            bVar1 = (byte)puVar30[-3];
            bVar34 = (bVar1 & 1) == 0;
            if (bVar34) {
              bVar1 = bVar1 >> 1;
            }
            puVar27 = (uint *)(uint)bVar1;
            if (bVar34) {
              pbVar6 = (byte *)((int)puVar30 + -0xb);
            }
            else {
              puVar27 = (uint *)puVar30[-2];
              pbVar6 = (byte *)puVar30[-1];
            }
            puVar31 = puVar19;
            if (puVar27 <= puVar19) {
              puVar31 = puVar27;
            }
            iVar21 = FUN_0c130b48(pbVar6,pbVar20,puVar31);
            if (iVar21 == 0) {
              if (puVar19 <= puVar27) goto code_r0x0c80cd06;
            }
            else if (-1 < iVar21) goto code_r0x0c80cd06;
            param_8 = *puVar11;
            param_9 = puVar11[1];
            param_10 = (uint *)puVar11[2];
            uVar23 = unaff_r5[1];
            uVar13 = unaff_r5[2];
            *puVar11 = *unaff_r5;
            puVar11[1] = uVar23;
            puVar11[2] = uVar13;
            *unaff_r5 = param_8;
            unaff_r5[1] = param_9;
            unaff_r5[2] = (uint)param_10;
            if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
              uVar23 = puVar3[1];
              pbVar6 = (byte *)puVar3[2];
            }
            else {
              uVar23 = (uint)(byte)((byte)*puVar3 >> 1);
              pbVar6 = (byte *)((int)puVar3 + 1);
            }
            iVar21 = FUN_0c80b670(puVar11,pbVar6,uVar23);
            if (iVar21 < 0) {
              param_8 = *puVar3;
              param_9 = puVar3[1];
              param_10 = (uint *)puVar3[2];
              uVar23 = puVar11[1];
              uVar13 = puVar11[2];
              *puVar3 = *puVar11;
              puVar3[1] = uVar23;
              puVar3[2] = uVar13;
              *puVar11 = param_8;
              puVar11[1] = param_9;
              puVar11[2] = (uint)param_10;
            }
code_r0x0c80cd06:
            if (unaff_r7 != (uint *)0x0) {
code_r0x0c80d42a:
              pbVar6 = (byte *)((int)puVar11 + 0xd);
              param_5 = *puVar11;
              param_6 = puVar11[1];
              param_7 = (uint *)puVar11[2];
              bVar34 = (param_5 & 1) == 0;
              *puVar11 = 0;
              puVar11[1] = 0;
              puVar11[2] = 0;
              puVar3 = param_7;
              if (bVar34) {
                puVar3 = (uint *)((int)&param_5 + 1);
              }
              pbVar20 = pbVar6;
              puVar19 = puVar11;
              uVar23 = param_6;
              if (bVar34) {
                uVar23 = param_5 >> 1 & 0x7f;
              }
              do {
                puVar27 = puVar19 + 3;
                if ((int)((uint)pbVar20[-1] << 0x1f) < 0) {
                  uVar13 = *(uint *)(pbVar20 + 3);
                  pbVar5 = *(byte **)(pbVar20 + 7);
                }
                else {
                  uVar13 = (uint)(byte)((byte)puVar19[3] >> 1);
                  pbVar5 = pbVar20;
                }
                uVar8 = uVar23;
                if (uVar13 <= uVar23) {
                  uVar8 = uVar13;
                }
                iVar21 = FUN_0c130b48(pbVar5,puVar3,uVar8);
                if (iVar21 == 0) {
                  if (uVar23 <= uVar13) goto code_r0x0c80d4a4;
                }
                else if (-1 < iVar21) goto code_r0x0c80d4a4;
                pbVar20 = pbVar20 + 0xc;
                puVar19 = puVar27;
              } while( true );
            }
            if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
              uVar23 = puVar11[1];
              pbVar6 = (byte *)puVar11[2];
            }
            else {
              uVar23 = (uint)(byte)((byte)*puVar11 >> 1);
              pbVar6 = (byte *)((int)puVar11 + 1);
            }
            if ((int)((uint)(byte)puVar11[-3] << 0x1f) < 0) {
              uVar13 = puVar11[-2];
              pbVar20 = (byte *)puVar11[-1];
            }
            else {
              uVar13 = (uint)(byte)((byte)puVar11[-3] >> 1);
              pbVar20 = (byte *)((int)puVar11 + -0xb);
            }
            uVar8 = uVar23;
            if (uVar13 <= uVar23) {
              uVar8 = uVar13;
            }
            iVar21 = FUN_0c130b48(pbVar20,pbVar6,uVar8);
            if (iVar21 == 0) {
              if (uVar13 < uVar23) goto code_r0x0c80d42a;
            }
            else if (iVar21 < 0) goto code_r0x0c80d42a;
            uVar23 = *puVar11;
            param_6 = puVar11[1];
            param_7 = (uint *)puVar11[2];
            *puVar11 = 0;
            puVar11[1] = 0;
            puVar11[2] = 0;
            if ((int)((uint)(byte)puVar30[-3] << 0x1f) < 0) {
              uVar13 = puVar30[-2];
              pbVar6 = (byte *)puVar30[-1];
            }
            else {
              uVar13 = (uint)(byte)((byte)puVar30[-3] >> 1);
              pbVar6 = (byte *)((int)puVar30 + -0xb);
            }
            param_5._0_1_ = (byte)uVar23;
            bVar34 = (uVar23 & 1) == 0;
            puVar3 = puVar30;
            if (bVar34) {
              puVar3 = (uint *)((int)&param_5 + 1);
              param_5._0_1_ = (byte)param_5 >> 1;
            }
            uVar8 = (uint)(byte)param_5;
            if (!bVar34) {
              puVar3 = param_7;
              uVar8 = param_6;
            }
            uVar15 = uVar13;
            if (uVar8 <= uVar13) {
              uVar15 = uVar8;
            }
            param_5 = uVar23;
            iVar21 = FUN_0c130b48(puVar3,pbVar6,uVar15);
            if (iVar21 == 0) {
              if (uVar8 < uVar13) {
code_r0x0c80e94a:
                pbVar6 = (byte *)((int)puVar11 + 0xd);
                do {
                  unaff_r11 = (uint *)(pbVar6 + -1);
                  if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
                    uVar23 = *(uint *)(pbVar6 + 3);
                    pbVar20 = *(byte **)(pbVar6 + 7);
                  }
                  else {
                    uVar23 = (uint)(pbVar6[-1] >> 1);
                    pbVar20 = pbVar6;
                  }
                  uVar13 = uVar23;
                  if (uVar8 <= uVar23) {
                    uVar13 = uVar8;
                  }
                  iVar21 = FUN_0c130b48(puVar3,pbVar20,uVar13);
                  if (iVar21 == 0) {
                    if (uVar8 < uVar23) goto code_r0x0c80e9aa;
                  }
                  else if (iVar21 < 0) goto code_r0x0c80e9aa;
                  pbVar6 = pbVar6 + 0xc;
                } while( true );
              }
            }
            else if (iVar21 < 0) goto code_r0x0c80e94a;
            unaff_r11 = puVar11 + 3;
            puVar19 = puVar11;
            if (unaff_r11 < puVar30) {
              do {
                pbVar6 = (byte *)((int)unaff_r11 + 1);
                if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
                  uVar23 = unaff_r11[1];
                  pbVar6 = (byte *)unaff_r11[2];
                }
                else {
                  uVar23 = (uint)(byte)((byte)*unaff_r11 >> 1);
                }
                uVar13 = uVar23;
                if (uVar8 <= uVar23) {
                  uVar13 = uVar8;
                }
                iVar21 = FUN_0c130b48(puVar3,pbVar6,uVar13);
                if (iVar21 == 0) {
                  if (uVar8 < uVar23) goto code_r0x0c80e9aa;
                }
                else if (iVar21 < 0) goto code_r0x0c80e9aa;
                unaff_r11 = unaff_r11 + 3;
              } while (unaff_r11 < puVar30);
              goto code_r0x0c80cde2;
            }
            goto code_r0x0c80e97c;
          case 1:
            goto FUN_0c80d20c;
          case 2:
            goto FUN_0c80d200;
          }
          goto LAB_0c74d126;
        }
      }
    }
    *(byte *)((int)param_3 + 0x15) = 0xe;
    CharacterSet(param_3);
LAB_0c74d126:
    param_3 = (uint *)0x0;
    break;
  case 0x72:
    for (puVar17 = *(undefined4 **)(*piRam2013c118 + 0x18); puVar17 != (undefined4 *)0x0;
        puVar17 = (undefined4 *)puVar17[-2]) {
      if ((puVar17[1] == 0x72) || (puVar17[1] == -1)) {
        (*(code *)puVar17[2])(*puVar17,0x72,param_3,0x16);
      }
    }
    break;
  case 0x73:
    for (puVar17 = *(undefined4 **)(*piRam2013c118 + 0x18); puVar17 != (undefined4 *)0x0;
        puVar17 = (undefined4 *)puVar17[-2]) {
LAB_0c74d15a:
      if ((puVar17[1] == 0x2a) || (puVar17[1] == -1)) {
        iVar21 = (*(code *)puVar17[2])(*puVar17,0x2a,param_3,0xc);
        puVar17 = (undefined4 *)puVar17[-2];
        if (puVar17 != (undefined4 *)0x0) goto code_r0x0c74d226;
        if (iVar21 == 2) goto LAB_0c74d28a;
        if ((iVar21 == 3) || (iVar21 == 0)) break;
        goto LAB_0c74ceec;
      }
    }
LAB_0c74d16c:
    uStack_30 = *param_3;
    uVar22 = (undefined2)param_3[1];
    uVar26 = 0x30a7c42d;
    goto LAB_0c74cee0;
  case 0x74:
    for (puVar17 = *(undefined4 **)(*piRam2013c118 + 0x18); puVar17 != (undefined4 *)0x0;
        puVar17 = (undefined4 *)puVar17[-2]) {
      if ((puVar17[1] == 0x17) || (puVar17[1] == -1)) {
        (*(code *)puVar17[2])(*puVar17,0x17,param_3,0x1f);
      }
    }
    break;
  case 0x75:
    iVar21 = *piRam2013c118;
    for (puVar3 = *(uint **)(iVar21 + 0x20); puVar3 != (uint *)0x0; puVar3 = (uint *)puVar3[-2]) {
      if ((*puVar3 & 0xff00) == 0x600) {
        uVar23 = puVar3[4];
        iVar2 = FUN_0c130b48(uVar23,(byte *)((int)param_3 + 6),6);
        if ((iVar2 == 0) && (*(char *)(uVar23 + 6) == '\0')) {
          puVar17 = (undefined4 *)ctrl_data_init(0x18);
          *puVar17 = *(undefined4 *)((int)param_3 + 6);
          uVar22 = *(undefined2 *)((int)param_3 + 10);
          *(undefined1 *)((int)puVar17 + 0x17) = 0;
          *(undefined2 *)(puVar17 + 1) = uVar22;
          Characters();
          goto LAB_0c74ceec;
        }
        break;
      }
    }
    for (puVar17 = *(undefined4 **)(iVar21 + 0x18); puVar17 != (undefined4 *)0x0;
        puVar17 = (undefined4 *)puVar17[-2]) {
LAB_0c74cfd4:
      if ((puVar17[1] == 0x16) || (puVar17[1] == -1)) {
        iVar21 = (*(code *)puVar17[2])(*puVar17,0x16,param_3,0xc);
        puVar17 = (undefined4 *)puVar17[-2];
        if (puVar17 != (undefined4 *)0x0) goto code_r0x0c74d24a;
        if (iVar21 != 0) goto LAB_0c74d250;
        break;
      }
    }
LAB_0c74cfea:
    puVar17 = (undefined4 *)ctrl_data_init(0x18);
    *puVar17 = *(undefined4 *)((int)param_3 + 6);
    uVar22 = *(undefined2 *)((int)param_3 + 10);
    *(undefined1 *)((int)puVar17 + 0x17) = 0;
    *(undefined2 *)(puVar17 + 1) = uVar22;
    Characters();
    break;
  case 0x76:
    if ((int)((uint)*(ushort *)(*piRam2013c118 + 0x48) << 0x1f) < 0) {
      uStack_30 = *param_3;
      uStack_2c._0_3_ = CONCAT12(*(undefined1 *)(*piRam2013c118 + 0x32),(short)param_3[1]);
      func_0x0c4c8db0((int)&uStack_2c + 3,*piRam2013c118 + 0x33);
      FUN_0c750f6c(0,0x309c840d,&uStack_30,0x17,0);
      break;
    }
    for (puVar17 = *(undefined4 **)(*piRam2013c118 + 0x18); puVar17 != (undefined4 *)0x0;
        puVar17 = (undefined4 *)puVar17[-2]) {
LAB_0c74d012:
      if ((puVar17[1] == 0x76) || (puVar17[1] == -1)) {
        iVar21 = (*(code *)puVar17[2])(*puVar17,0x76,param_3,6);
        puVar17 = (undefined4 *)puVar17[-2];
        if (puVar17 != (undefined4 *)0x0) goto code_r0x0c74d26a;
        if (iVar21 != 0) goto LAB_0c74d270;
        break;
      }
    }
LAB_0c74d028:
    uStack_30 = *param_3;
    uVar22 = (undefined2)param_3[1];
    uVar26 = 0x30a7c40e;
LAB_0c74cee0:
    uStack_2c = (uint *)CONCAT22(uStack_2c._2_2_,uVar22);
    FUN_0c750f6c(0,uVar26,&uStack_30,6,0);
    break;
  case 0x7a:
    uStack_30 = *param_3;
    uStack_2c = (uint *)CONCAT22(0x200,(short)param_3[1]);
    iVar21 = *(int *)(*piRam2013c118 + 8);
    if (iVar21 == 0) {
      puVar3 = (uint *)ctrl_data_init(0x46);
      uVar26 = 0x30a7c433;
      func_0x0c4c8980(puVar3,0,0x46);
    }
    else {
      do {
        iVar2 = FUN_0c73f378(&uStack_30,iVar21);
        if (iVar2 != 0) {
          puVar3 = (uint *)ctrl_data_init(0x46);
          func_0x0c4c8980(puVar3,0,0x46);
          puVar17 = *(undefined4 **)(iVar21 + 8);
          if (puVar17 == (undefined4 *)0x0) {
            puVar10 = *(undefined4 **)(iVar21 + 0xc);
            if (puVar10 == (undefined4 *)0x0) goto LAB_0c74d300;
            if (*(byte *)((int)param_3 + 6) == 0) {
              uVar26 = 0x30a7c433;
            }
            else {
LAB_0c74d2a4:
              uVar26 = puVar10[2];
              uVar7 = puVar10[3];
              uVar9 = *puVar10;
              *(undefined4 *)((int)puVar3 + 0x2a) = puVar10[1];
              *(undefined4 *)((int)puVar3 + 0x26) = uVar9;
              *(undefined4 *)((int)puVar3 + 0x2e) = uVar26;
              *(undefined4 *)((int)puVar3 + 0x32) = uVar7;
              iVar2 = *(int *)(iVar21 + 0xc);
              uVar26 = 0x309f8445;
              uVar7 = *(undefined4 *)(iVar2 + 0x10);
              uVar9 = *(undefined4 *)(iVar2 + 0x14);
              uVar18 = *(undefined4 *)(iVar2 + 0x1c);
              *(undefined4 *)((int)puVar3 + 0x3e) = *(undefined4 *)(iVar2 + 0x18);
              *(undefined4 *)((int)puVar3 + 0x42) = uVar18;
              *(undefined4 *)((int)puVar3 + 0x36) = uVar7;
              *(undefined4 *)((int)puVar3 + 0x3a) = uVar9;
              status_init(*(undefined4 *)(iVar21 + 0xc));
              puVar17 = *(undefined4 **)(iVar21 + 8);
              *(undefined4 *)(iVar21 + 0xc) = 0;
              if (puVar17 != (undefined4 *)0x0) goto LAB_0c74cf4a;
            }
          }
          else {
            if (*(byte *)((int)param_3 + 6) == 0) {
              uVar26 = 0x309d8430;
            }
            else {
              puVar10 = *(undefined4 **)(iVar21 + 0xc);
              if (puVar10 != (undefined4 *)0x0) goto LAB_0c74d2a4;
              uVar26 = 0x309f8445;
            }
LAB_0c74cf4a:
            uVar7 = puVar17[1];
            uVar9 = puVar17[2];
            uVar18 = puVar17[3];
            *(undefined4 *)((int)puVar3 + 6) = *puVar17;
            *(undefined4 *)((int)puVar3 + 10) = uVar7;
            *(undefined4 *)((int)puVar3 + 0xe) = uVar9;
            *(undefined4 *)((int)puVar3 + 0x12) = uVar18;
            iVar2 = *(int *)(iVar21 + 8);
            uVar7 = *(undefined4 *)(iVar2 + 0x14);
            uVar9 = *(undefined4 *)(iVar2 + 0x18);
            uVar18 = *(undefined4 *)(iVar2 + 0x1c);
            *(undefined4 *)((int)puVar3 + 0x16) = *(undefined4 *)(iVar2 + 0x10);
            *(undefined4 *)((int)puVar3 + 0x22) = uVar18;
            *(undefined4 *)((int)puVar3 + 0x1a) = uVar7;
            *(undefined4 *)((int)puVar3 + 0x1e) = uVar9;
            status_init(*(undefined4 *)(iVar21 + 8));
            *(undefined4 *)(iVar21 + 8) = 0;
          }
          FUN_0c74b4d4(iVar21);
          goto LAB_0c74cf8c;
        }
        iVar21 = *(int *)(iVar21 + -8);
      } while (iVar21 != 0);
      puVar3 = (uint *)ctrl_data_init(0x46);
      func_0x0c4c8980(puVar3,0,0x46);
LAB_0c74d300:
      uVar26 = 0x30a7c433;
    }
LAB_0c74cf8c:
    *puVar3 = *param_3;
    *(short *)(puVar3 + 1) = (short)param_3[1];
    FUN_0c73e50c(0,puVar3,uVar26);
  }
LAB_0c74ceec:
  status_init(param_3);
  return;
code_r0x0c74d26a:
  if (iVar21 != 0) {
LAB_0c74d270:
    if (iVar21 == 3) goto LAB_0c74d028;
    goto LAB_0c74ceec;
  }
  goto LAB_0c74d012;
code_r0x0c74d24a:
  if (iVar21 != 0) {
LAB_0c74d250:
    if (iVar21 == 3) goto LAB_0c74cfea;
    goto LAB_0c74ceec;
  }
  goto LAB_0c74cfd4;
code_r0x0c74d226:
  if (iVar21 != 0) {
    if (iVar21 != 2) {
      if (iVar21 == 3) goto LAB_0c74d16c;
      goto LAB_0c74ceec;
    }
LAB_0c74d28a:
    uStack_30 = *param_3;
    uVar22 = (undefined2)param_3[1];
    uVar26 = 0x30a7c42c;
    goto LAB_0c74cee0;
  }
  goto LAB_0c74d15a;
code_r0x0c80d4a4:
  puStack_4 = puVar27;
  if (puVar11 != puVar19) {
    pbVar20 = (byte *)((int)puVar30 + -0xb);
    puStack_20 = unaff_r10;
    do {
      if ((int)((uint)pbVar20[-1] << 0x1f) < 0) {
        uVar13 = *(uint *)(pbVar20 + 3);
        pbVar5 = *(byte **)(pbVar20 + 7);
      }
      else {
        uVar13 = (uint)(pbVar20[-1] >> 1);
        pbVar5 = pbVar20;
      }
      uVar8 = uVar23;
      if (uVar13 <= uVar23) {
        uVar8 = uVar13;
      }
      iVar21 = FUN_0c130b48(pbVar5,puVar3,uVar8);
      puVar31 = (uint *)(pbVar20 + -1);
      if (iVar21 == 0) {
        if (uVar13 < uVar23) goto code_r0x0c80e358;
      }
      else if (iVar21 < 0) goto code_r0x0c80e358;
      pbVar20 = pbVar20 + -0xc;
    } while( true );
  }
  puVar31 = puVar30;
  puVar12 = puVar30;
  if (puVar27 < puVar30) {
    do {
      puVar31 = puVar12 + -3;
      if ((int)((uint)(byte)*puVar31 << 0x1f) < 0) {
        uVar13 = puVar12[-2];
        pbVar20 = (byte *)puVar12[-1];
      }
      else {
        uVar13 = (uint)(byte)((byte)puVar12[-3] >> 1);
        pbVar20 = (byte *)((int)puVar12 + -0xb);
      }
      uVar8 = uVar23;
      if (uVar13 <= uVar23) {
        uVar8 = uVar13;
      }
      iVar21 = FUN_0c130b48(pbVar20,puVar3,uVar8);
      if (iVar21 == 0) {
        if (uVar13 < uVar23) {
code_r0x0c80d6d6:
          if (puVar27 < puVar31) goto code_r0x0c80d6e4;
          goto code_r0x0c80d556;
        }
      }
      else if (iVar21 < 0) goto code_r0x0c80d6d6;
      puVar28 = puVar27;
      puVar12 = puVar31;
    } while (puVar27 < puVar31);
code_r0x0c80d5ec:
    puVar27 = puVar28;
    if (puVar11 != puVar19) goto code_r0x0c80d5f2;
  }
code_r0x0c80d556:
  if ((int)((uint)(byte)puStack_4[-3] << 0x1f) < 0) {
    FUN_0c688864(puStack_4[-1],puStack_4[-3] & 0xfffffffe);
  }
  puStack_4[-1] = (uint)param_7;
  puStack_4[-2] = param_6;
  puStack_4[-3] = param_5;
  if (puVar27 < puVar31) goto code_r0x0c80d6bc;
  bVar34 = true;
code_r0x0c80d588:
  iVar21 = (int)puVar30 - (int)puStack_4 >> 2;
  if ((uint)(iVar21 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_0c80d5a0 + (uint)*(ushort *)(&UNK_0c80d5a0 + iVar21 * 0x55555556) * 2))();
    return;
  }
code_r0x0c80dfa2:
  puVar3 = puStack_4 + 3;
  bVar1 = (byte)*puStack_4;
  puVar27 = puStack_4 + 6;
  if ((bVar1 & 1) == 0) {
    uVar23 = (uint)(bVar1 >> 1);
    pbVar6 = (byte *)((int)puStack_4 + 1);
  }
  else {
    uVar23 = puStack_4[1];
    pbVar6 = (byte *)puStack_4[2];
  }
  iVar21 = FUN_0c80b670(puVar3,pbVar6,uVar23);
  bVar29 = (byte)puStack_4[3];
  if (iVar21 < 0) {
    if ((bVar29 & 1) == 0) {
      uVar13 = (uint)(bVar29 >> 1);
      pbVar6 = (byte *)((int)puStack_4 + 0xd);
    }
    else {
      uVar13 = puStack_4[4];
      pbVar6 = (byte *)puStack_4[5];
    }
    iVar21 = FUN_0c80b670(puVar27,pbVar6,uVar13);
    param_8 = *puStack_4;
    param_9 = puStack_4[1];
    param_10 = (uint *)puStack_4[2];
    if (iVar21 < 0) {
      *puStack_4 = *puVar27;
      puStack_4[1] = puStack_4[7];
      puStack_4[2] = puStack_4[8];
      *puVar27 = param_8;
      puStack_4[7] = param_9;
      puStack_4[8] = (uint)param_10;
    }
    else {
      *puStack_4 = *puVar3;
      puStack_4[1] = puStack_4[4];
      puStack_4[2] = puStack_4[5];
      *puVar3 = param_8;
      puStack_4[4] = param_9;
      puStack_4[5] = (uint)param_10;
      if ((bVar1 & 1) == 0) {
        pbVar6 = (byte *)((int)puStack_4 + 0xd);
      }
      else {
        pbVar6 = (byte *)puStack_4[5];
      }
      iVar21 = FUN_0c80b670(puVar27,pbVar6,uVar23);
      if (iVar21 < 0) {
        param_8 = *puVar3;
        param_9 = puStack_4[4];
        param_10 = (uint *)puStack_4[5];
        *puVar3 = *puVar27;
        puStack_4[4] = puStack_4[7];
        puStack_4[5] = puStack_4[8];
        *puVar27 = param_8;
        puStack_4[7] = param_9;
        puStack_4[8] = (uint)param_10;
      }
    }
  }
  else {
    if ((bVar29 & 1) == 0) {
      uVar13 = (uint)(bVar29 >> 1);
      pbVar20 = (byte *)((int)puStack_4 + 0xd);
    }
    else {
      uVar13 = puStack_4[4];
      pbVar20 = (byte *)puStack_4[5];
    }
    iVar21 = FUN_0c80b670(puVar27,pbVar20,uVar13);
    if (iVar21 < 0) {
      param_8 = *puVar3;
      param_9 = puStack_4[4];
      param_10 = (uint *)puStack_4[5];
      *puVar3 = *puVar27;
      puStack_4[4] = puStack_4[7];
      puStack_4[5] = puStack_4[8];
      *puVar27 = param_8;
      puStack_4[7] = param_9;
      puStack_4[8] = (uint)param_10;
      iVar21 = FUN_0c80b670(puVar3,pbVar6,uVar23);
      if (iVar21 < 0) {
        param_8 = *puStack_4;
        param_9 = puStack_4[1];
        param_10 = (uint *)puStack_4[2];
        *puStack_4 = *puVar3;
        puStack_4[1] = puStack_4[4];
        puStack_4[2] = puStack_4[5];
        *puVar3 = param_8;
        puStack_4[4] = param_9;
        puStack_4[5] = (uint)param_10;
      }
    }
  }
  if (puVar30 != puStack_4 + 9) {
    pbVar6 = (byte *)((int)puStack_4 + 0x25);
    iVar21 = 0;
    do {
      puVar3 = (uint *)(pbVar6 + -1);
      if ((int)((uint)pbVar6[-0xd] << 0x1f) < 0) {
        pbVar20 = *(byte **)(pbVar6 + -5);
        uVar23 = *(uint *)(pbVar6 + -9);
      }
      else {
        pbVar20 = pbVar6 + -0xc;
        uVar23 = (uint)(pbVar6[-0xd] >> 1);
      }
      if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
        uVar13 = *(uint *)(pbVar6 + 3);
        pbVar5 = *(byte **)(pbVar6 + 7);
      }
      else {
        uVar13 = (uint)(byte)((byte)*puVar3 >> 1);
        pbVar5 = pbVar6;
      }
      uVar8 = uVar23;
      if (uVar13 <= uVar23) {
        uVar8 = uVar13;
      }
      iVar2 = FUN_0c130b48(pbVar5,pbVar20,uVar8);
      if (iVar2 == 0) {
        if (uVar13 < uVar23) {
code_r0x0c80e1e0:
          param_8 = *puVar3;
          param_9 = *(uint *)(pbVar6 + 3);
          param_10 = *(uint **)(pbVar6 + 7);
          *puVar3 = 0;
          pbVar6[3] = 0;
          pbVar6[4] = 0;
          pbVar6[5] = 0;
          pbVar6[6] = 0;
          bVar35 = (param_8 & 1) == 0;
          pbVar6[7] = 0;
          pbVar6[8] = 0;
          pbVar6[9] = 0;
          pbVar6[10] = 0;
          uVar23 = param_9;
          if (bVar35) {
            uVar23 = param_8 >> 1 & 0x7f;
          }
          puVar27 = (uint *)(pbVar6 + -0xd);
          puStack_20 = puVar3;
          puVar31 = (uint *)((int)&param_8 + 1);
          if (!bVar35) {
            puVar31 = param_10;
          }
          while( true ) {
            puVar12 = puVar27;
            uVar13 = puVar12[1];
            uVar8 = puVar12[2];
            *puVar3 = *puVar12;
            puVar3[1] = uVar13;
            puVar3[2] = uVar8;
            *(byte *)puVar12 = 0;
            *(byte *)((int)puVar12 + 1) = 0;
            if (puVar12 == puStack_4) break;
            bVar1 = (byte)puVar12[-3];
            pbVar20 = (byte *)((int)puVar12 + -0xb);
            bVar35 = (bVar1 & 1) == 0;
            if (bVar35) {
              bVar1 = bVar1 >> 1;
            }
            uVar13 = (uint)bVar1;
            if (!bVar35) {
              uVar13 = puVar12[-2];
              pbVar20 = (byte *)puVar12[-1];
            }
            uVar8 = uVar13;
            if (uVar23 <= uVar13) {
              uVar8 = uVar23;
            }
            iVar2 = FUN_0c130b48(puVar31,pbVar20,uVar8);
            if (iVar2 == 0) {
              if (uVar13 <= uVar23) break;
            }
            else if (-1 < iVar2) break;
            puVar27 = puVar12 + -3;
            puVar3 = puVar12;
          }
          iVar21 = iVar21 + 1;
          *puVar12 = param_8;
          puVar12[1] = param_9;
          puVar12[2] = (uint)param_10;
          if (iVar21 == 8) {
            if (puVar30 != puStack_20 + 3) {
              unaff_r11 = puStack_4;
              if (!bVar34) goto code_r0x0c80d6bc;
              goto code_r0x0c80c274;
            }
            break;
          }
        }
      }
      else if (iVar2 < 0) goto code_r0x0c80e1e0;
      puVar3 = (uint *)(pbVar6 + 0xb);
      pbVar6 = pbVar6 + 0xc;
    } while (puVar30 != puVar3);
  }
  unaff_r11 = puVar11;
  puVar30 = puVar19;
  if (bVar34) {
    return;
  }
  goto code_r0x0c80c274;
code_r0x0c80e358:
  unaff_r10 = puStack_20;
  if (puVar27 < puVar31) {
code_r0x0c80d6e4:
    puVar12 = &param_8;
    puVar32 = puVar31;
    puStack_28 = unaff_r10;
    puStack_24 = puVar31;
    puStack_20 = puVar27;
code_r0x0c80d6f8:
    uVar13 = puVar27[1];
    uVar8 = puVar27[2];
    *puVar12 = *puVar27;
    puVar12[1] = uVar13;
    puVar12[2] = uVar8;
    uVar13 = puVar32[1];
    uVar8 = puVar32[2];
    *puVar27 = *puVar32;
    puVar27[1] = uVar13;
    puVar27[2] = uVar8;
    uVar13 = puVar12[1];
    uVar8 = puVar12[2];
    *puVar32 = *puVar12;
    puVar32[1] = uVar13;
    puVar32[2] = uVar8;
    do {
      while( true ) {
        puVar19 = puVar27;
        puVar27 = puVar19 + 3;
        bVar1 = (byte)*puVar27;
        bVar34 = (bVar1 & 1) == 0;
        if (bVar34) {
          bVar1 = bVar1 >> 1;
        }
        uVar13 = (uint)bVar1;
        pbVar20 = (byte *)((int)puVar19 + 0xd);
        if (!bVar34) {
          uVar13 = puVar19[4];
          pbVar20 = (byte *)puVar19[5];
        }
        uVar8 = uVar23;
        if (uVar13 <= uVar23) {
          uVar8 = uVar13;
        }
        iVar21 = FUN_0c130b48(pbVar20,puVar3,uVar8);
        if (iVar21 != 0) break;
        if (uVar23 <= uVar13) goto code_r0x0c80d742;
      }
    } while (iVar21 < 0);
code_r0x0c80d742:
    pbVar20 = (byte *)((int)puVar32 + -0xb);
    uStack_2c = puVar12;
    do {
      if ((int)((uint)pbVar20[-1] << 0x1f) < 0) {
        uVar13 = *(uint *)(pbVar20 + 3);
        pbVar5 = *(byte **)(pbVar20 + 7);
      }
      else {
        uVar13 = (uint)(pbVar20[-1] >> 1);
        pbVar5 = pbVar20;
      }
      uVar8 = uVar23;
      if (uVar13 <= uVar23) {
        uVar8 = uVar13;
      }
      iVar21 = FUN_0c130b48(pbVar5,puVar3,uVar8);
      puVar32 = (uint *)(pbVar20 + -1);
      if (iVar21 == 0) {
        if (uVar13 < uVar23) goto code_r0x0c80d86e;
      }
      else if (iVar21 < 0) goto code_r0x0c80d86e;
      pbVar20 = pbVar20 + -0xc;
    } while( true );
  }
code_r0x0c80d5f2:
  if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
    FUN_0c688864(puVar11[2],*puVar11 & 0xfffffffe);
  }
  uVar23 = puStack_4[-2];
  uVar13 = puStack_4[-1];
  *puVar11 = puStack_4[-3];
  puVar11[1] = uVar23;
  puVar11[2] = uVar13;
  puStack_4[-3] = param_5;
  puStack_4[-2] = param_6;
  puStack_4[-1] = (uint)param_7;
  if (puVar31 <= puVar27) {
    iVar21 = (int)puVar19 - (int)puVar11 >> 2;
    if ((uint)(iVar21 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&UNK_0c80d630 + iVar21 * -0x55555554))();
      return;
    }
    puVar3 = puVar11 + 3;
    bVar1 = (byte)*puVar11;
    puVar27 = puVar11 + 6;
    puStack_20 = (uint *)(bVar1 & 1);
    if ((bVar1 & 1) == 0) {
      uVar23 = (uint)(bVar1 >> 1);
      pbVar20 = (byte *)((int)puVar11 + 1);
    }
    else {
      pbVar20 = (byte *)puVar11[2];
      uVar23 = puVar11[1];
    }
    iVar21 = FUN_0c80b670(puVar3,pbVar20,uVar23);
    bVar1 = (byte)puVar11[3];
    if (iVar21 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar13 = (uint)(bVar1 >> 1);
        pbVar20 = pbVar6;
      }
      else {
        uVar13 = puVar11[4];
        pbVar20 = (byte *)puVar11[5];
      }
      iVar21 = FUN_0c80b670(puVar27,pbVar20,uVar13);
      param_8 = *puVar11;
      param_9 = puVar11[1];
      param_10 = (uint *)puVar11[2];
      if (iVar21 < 0) {
        *puVar11 = *puVar27;
        puVar11[1] = puVar11[7];
        puVar11[2] = puVar11[8];
        *puVar27 = param_8;
        puVar11[7] = param_9;
        puVar11[8] = (uint)param_10;
      }
      else {
        *puVar11 = *puVar3;
        puVar11[1] = puVar11[4];
        puVar11[2] = puVar11[5];
        *puVar3 = param_8;
        puVar11[4] = param_9;
        puVar11[5] = (uint)param_10;
        if (puStack_20 != (uint *)0x0) {
          pbVar6 = (byte *)puVar11[5];
        }
        iVar21 = FUN_0c80b670(puVar27,pbVar6,uVar23);
        if (iVar21 < 0) {
          param_8 = *puVar3;
          param_9 = puVar11[4];
          param_10 = (uint *)puVar11[5];
          *puVar3 = *puVar27;
          puVar11[4] = puVar11[7];
          puVar11[5] = puVar11[8];
          *puVar27 = param_8;
          puVar11[7] = param_9;
          puVar11[8] = (uint)param_10;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar13 = (uint)(bVar1 >> 1);
      }
      else {
        pbVar6 = (byte *)puVar11[5];
        uVar13 = puVar11[4];
      }
      iVar21 = FUN_0c80b670(puVar27,pbVar6,uVar13);
      if (iVar21 < 0) {
        param_8 = *puVar3;
        param_9 = puVar11[4];
        param_10 = (uint *)puVar11[5];
        *puVar3 = *puVar27;
        puVar11[4] = puVar11[7];
        puVar11[5] = puVar11[8];
        *puVar27 = param_8;
        puVar11[7] = param_9;
        puVar11[8] = (uint)param_10;
        iVar21 = FUN_0c80b670(puVar3,pbVar20,uVar23);
        if (iVar21 < 0) {
          param_8 = *puVar11;
          param_9 = puVar11[1];
          param_10 = (uint *)puVar11[2];
          *puVar11 = *puVar3;
          puVar11[1] = puVar11[4];
          puVar11[2] = puVar11[5];
          *puVar3 = param_8;
          puVar11[4] = param_9;
          puVar11[5] = (uint)param_10;
        }
      }
    }
    if (puVar19 != puVar11 + 9) {
      pbVar6 = (byte *)((int)puVar11 + 0x25);
      iVar21 = 0;
      do {
        puVar3 = (uint *)(pbVar6 + -1);
        if ((int)((uint)pbVar6[-0xd] << 0x1f) < 0) {
          pbVar20 = *(byte **)(pbVar6 + -5);
          uVar23 = *(uint *)(pbVar6 + -9);
        }
        else {
          pbVar20 = pbVar6 + -0xc;
          uVar23 = (uint)(pbVar6[-0xd] >> 1);
        }
        if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
          uVar13 = *(uint *)(pbVar6 + 3);
          pbVar5 = *(byte **)(pbVar6 + 7);
        }
        else {
          uVar13 = (uint)(byte)((byte)*puVar3 >> 1);
          pbVar5 = pbVar6;
        }
        uVar8 = uVar23;
        if (uVar13 <= uVar23) {
          uVar8 = uVar13;
        }
        iVar2 = FUN_0c130b48(pbVar5,pbVar20,uVar8);
        if (iVar2 == 0) {
          if (uVar13 < uVar23) {
code_r0x0c80e89e:
            param_8 = *puVar3;
            param_9 = *(uint *)(pbVar6 + 3);
            param_10 = *(uint **)(pbVar6 + 7);
            *puVar3 = 0;
            pbVar6[3] = 0;
            pbVar6[4] = 0;
            pbVar6[5] = 0;
            pbVar6[6] = 0;
            bVar34 = (param_8 & 1) == 0;
            pbVar6[7] = 0;
            pbVar6[8] = 0;
            pbVar6[9] = 0;
            pbVar6[10] = 0;
            uVar23 = param_9;
            if (bVar34) {
              uVar23 = param_8 >> 1 & 0x7f;
            }
            puVar27 = (uint *)(pbVar6 + -0xd);
            puStack_20 = puVar3;
            puVar31 = (uint *)((int)&param_8 + 1);
            if (!bVar34) {
              puVar31 = param_10;
            }
            while( true ) {
              puVar12 = puVar27;
              uVar13 = puVar12[1];
              uVar8 = puVar12[2];
              *puVar3 = *puVar12;
              puVar3[1] = uVar13;
              puVar3[2] = uVar8;
              *(byte *)puVar12 = 0;
              *(byte *)((int)puVar12 + 1) = 0;
              if (puVar11 == puVar12) break;
              bVar1 = (byte)puVar12[-3];
              pbVar20 = (byte *)((int)puVar12 + -0xb);
              bVar34 = (bVar1 & 1) == 0;
              if (bVar34) {
                bVar1 = bVar1 >> 1;
              }
              uVar13 = (uint)bVar1;
              if (!bVar34) {
                uVar13 = puVar12[-2];
                pbVar20 = (byte *)puVar12[-1];
              }
              uVar8 = uVar13;
              if (uVar23 <= uVar13) {
                uVar8 = uVar23;
              }
              iVar2 = FUN_0c130b48(puVar31,pbVar20,uVar8);
              if (iVar2 == 0) {
                if (uVar13 <= uVar23) break;
              }
              else if (-1 < iVar2) break;
              puVar27 = puVar12 + -3;
              puVar3 = puVar12;
            }
            iVar21 = iVar21 + 1;
            *puVar12 = param_8;
            puVar12[1] = param_9;
            puVar12[2] = (uint)param_10;
            if (iVar21 == 8) {
              bVar34 = puVar19 == puStack_20 + 3;
              goto code_r0x0c80d588;
            }
          }
        }
        else if (iVar2 < 0) goto code_r0x0c80e89e;
        puVar3 = (uint *)(pbVar6 + 0xb);
        pbVar6 = pbVar6 + 0xc;
      } while (puVar19 != puVar3);
    }
    iVar21 = (int)puVar30 - (int)puStack_4 >> 2;
    if ((uint)(iVar21 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&UNK_0c80d848 + iVar21 * -0x55555554))();
      return;
    }
    bVar34 = true;
    goto code_r0x0c80dfa2;
  }
code_r0x0c80d6bc:
  FUN_0c80c260(puVar11,puVar19,unaff_r10,unaff_r7);
  unaff_r7 = (uint *)0x0;
  unaff_r11 = puStack_4;
code_r0x0c80c274:
  iVar21 = (int)puVar30 - (int)unaff_r11;
  puVar11 = (uint *)((int)pcVar24 * (iVar21 >> 2));
  switch(puVar11) {
  case (uint *)0x0:
  case (uint *)0x1:
    goto code_r0x0c80c38c;
  case (uint *)0x2:
    uVar23 = (uint)(byte)*unaff_r11;
    bVar34 = -1 < (int)(uVar23 << 0x1f);
    if (bVar34) {
      pbVar6 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar23 = unaff_r11[1];
      pbVar6 = (byte *)unaff_r11[2];
    }
    if (bVar34) {
      uVar23 = uVar23 >> 1;
    }
    if ((int)((uint)(byte)puVar30[-3] << 0x1f) < 0) {
      uVar13 = puVar30[-2];
      pbVar20 = (byte *)puVar30[-1];
    }
    else {
      uVar13 = (uint)(byte)((byte)puVar30[-3] >> 1);
      pbVar20 = (byte *)((int)puVar30 + -0xb);
    }
    uVar8 = uVar23;
    if (uVar13 <= uVar23) {
      uVar8 = uVar13;
    }
    iVar21 = FUN_0c130b48(pbVar20,pbVar6,uVar8);
    if (iVar21 == 0) {
      if (uVar23 <= uVar13) {
        return;
      }
    }
    else if (-1 < iVar21) {
      return;
    }
    goto code_r0x0c80c3d8;
  case (uint *)0x3:
    bVar1 = (byte)*unaff_r11;
    if ((bVar1 & 1) == 0) {
      uVar23 = (uint)(bVar1 >> 1);
      pbVar6 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar23 = unaff_r11[1];
      pbVar6 = (byte *)unaff_r11[2];
    }
    if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
      uVar13 = unaff_r11[4];
      pbVar20 = (byte *)unaff_r11[5];
    }
    else {
      uVar13 = (uint)(byte)((byte)unaff_r11[3] >> 1);
      pbVar20 = (byte *)((int)unaff_r11 + 0xd);
    }
    uVar8 = uVar23;
    if (uVar13 <= uVar23) {
      uVar8 = uVar13;
    }
    iVar21 = FUN_0c130b48(pbVar20,pbVar6,uVar8);
    if (iVar21 == 0) {
      if (uVar13 < uVar23) {
code_r0x0c80c8b8:
        if ((int)((uint)(byte)puVar30[-3] << 0x1f) < 0) {
          uVar8 = puVar30[-2];
          pbVar6 = (byte *)puVar30[-1];
        }
        else {
          uVar8 = (uint)(byte)((byte)puVar30[-3] >> 1);
          pbVar6 = (byte *)((int)puVar30 + -0xb);
        }
        uVar15 = uVar8;
        if (uVar13 <= uVar8) {
          uVar15 = uVar13;
        }
        iVar21 = FUN_0c130b48(pbVar6,pbVar20,uVar15);
        if (iVar21 == 0) {
          if (uVar13 <= uVar8) {
code_r0x0c80c8e6:
            param_8 = *unaff_r11;
            param_9 = unaff_r11[1];
            param_10 = (uint *)unaff_r11[2];
            puVar3 = unaff_r11 + 3;
            *unaff_r11 = *puVar3;
            unaff_r11[1] = unaff_r11[4];
            unaff_r11[2] = unaff_r11[5];
            *puVar3 = param_8;
            unaff_r11[4] = param_9;
            unaff_r11[5] = (uint)param_10;
            if ((bVar1 & 1) == 0) {
              pbVar6 = (byte *)((int)unaff_r11 + 0xd);
            }
            else {
              pbVar6 = (byte *)unaff_r11[5];
            }
            if ((int)((uint)(byte)puVar30[-3] << 0x1f) < 0) {
              uVar13 = puVar30[-2];
              pbVar20 = (byte *)puVar30[-1];
            }
            else {
              uVar13 = (uint)(byte)((byte)puVar30[-3] >> 1);
              pbVar20 = (byte *)((int)puVar30 + -0xb);
            }
            uVar8 = uVar23;
            if (uVar13 <= uVar23) {
              uVar8 = uVar13;
            }
            iVar21 = FUN_0c130b48(pbVar20,pbVar6,uVar8);
            if (iVar21 == 0) {
              if (uVar23 <= uVar13) {
                return;
              }
            }
            else if (-1 < iVar21) {
              return;
            }
            uVar23 = *puVar3;
            uVar13 = unaff_r11[4];
            uVar15 = unaff_r11[5];
            uVar8 = puVar30[-2];
            uVar16 = puVar30[-1];
            *puVar3 = puVar30[-3];
            unaff_r11[4] = uVar8;
            unaff_r11[5] = uVar16;
            puVar30[-3] = uVar23;
            puVar30[-2] = uVar13;
            puVar30[-1] = uVar15;
            return;
          }
        }
        else if (-1 < iVar21) goto code_r0x0c80c8e6;
code_r0x0c80c3d8:
        uVar23 = *unaff_r11;
        uVar13 = unaff_r11[1];
        uVar15 = unaff_r11[2];
        uVar8 = puVar30[-2];
        uVar16 = puVar30[-1];
        *unaff_r11 = puVar30[-3];
        unaff_r11[1] = uVar8;
        unaff_r11[2] = uVar16;
        puVar30[-3] = uVar23;
        puVar30[-2] = uVar13;
        puVar30[-1] = uVar15;
        return;
      }
    }
    else if (iVar21 < 0) goto code_r0x0c80c8b8;
    if ((int)((uint)(byte)puVar30[-3] << 0x1f) < 0) {
      uVar23 = puVar30[-2];
      pbVar6 = (byte *)puVar30[-1];
    }
    else {
      uVar23 = (uint)(byte)((byte)puVar30[-3] >> 1);
      pbVar6 = (byte *)((int)puVar30 + -0xb);
    }
    uVar8 = uVar23;
    if (uVar13 <= uVar23) {
      uVar8 = uVar13;
    }
    iVar21 = FUN_0c130b48(pbVar6,pbVar20,uVar8);
    if (iVar21 == 0) {
      if (uVar13 <= uVar23) {
        return;
      }
    }
    else if (-1 < iVar21) {
      return;
    }
    param_8 = unaff_r11[3];
    param_9 = unaff_r11[4];
    param_10 = (uint *)unaff_r11[5];
    uVar23 = puVar30[-2];
    uVar13 = puVar30[-1];
    unaff_r11[3] = puVar30[-3];
    unaff_r11[4] = uVar23;
    unaff_r11[5] = uVar13;
    puVar30[-3] = param_8;
    puVar30[-2] = param_9;
    puVar30[-1] = (uint)param_10;
    if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
      uVar23 = unaff_r11[1];
      pbVar6 = (byte *)unaff_r11[2];
    }
    else {
      pbVar6 = (byte *)((int)unaff_r11 + 1);
      uVar23 = (uint)(byte)((byte)*unaff_r11 >> 1);
    }
    goto code_r0x0c80c6c4;
  case (uint *)0x4:
    goto code_r0x0c80c4ac;
  case (uint *)0x5:
    puVar3 = unaff_r11 + 3;
    bVar29 = (byte)*unaff_r11;
    bVar1 = (byte)unaff_r11[3];
    if ((bVar29 & 1) == 0) {
      uVar23 = (uint)(bVar29 >> 1);
      pbVar6 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar23 = unaff_r11[1];
      pbVar6 = (byte *)unaff_r11[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
      pbVar20 = (byte *)((int)unaff_r11 + 0xd);
    }
    else {
      uVar13 = unaff_r11[4];
      pbVar20 = (byte *)unaff_r11[5];
    }
    uVar8 = uVar23;
    if (uVar13 <= uVar23) {
      uVar8 = uVar13;
    }
    iVar21 = FUN_0c130b48(pbVar20,pbVar6,uVar8);
    if (iVar21 == 0) {
      if (uVar23 <= uVar13) goto code_r0x0c80c2e4;
code_r0x0c80c782:
      bVar1 = (byte)unaff_r11[6];
      if ((bVar1 & 1) == 0) {
        uVar8 = (uint)(bVar1 >> 1);
        pbVar6 = (byte *)((int)unaff_r11 + 0x19);
      }
      else {
        uVar8 = unaff_r11[7];
        pbVar6 = (byte *)unaff_r11[8];
      }
      uVar15 = uVar13;
      if (uVar8 <= uVar13) {
        uVar15 = uVar8;
      }
      iVar21 = FUN_0c130b48(pbVar6,pbVar20,uVar15);
      if (iVar21 == 0) {
        if (uVar13 <= uVar8) goto code_r0x0c80c7b6;
code_r0x0c80cac0:
        param_8 = *unaff_r11;
        param_9 = unaff_r11[1];
        param_10 = (uint *)unaff_r11[2];
        *unaff_r11 = unaff_r11[6];
        unaff_r11[1] = unaff_r11[7];
        unaff_r11[2] = unaff_r11[8];
        unaff_r11[6] = param_8;
        unaff_r11[7] = param_9;
        unaff_r11[8] = (uint)param_10;
        bVar33 = bVar29 & 1;
      }
      else {
        if (iVar21 < 0) goto code_r0x0c80cac0;
code_r0x0c80c7b6:
        param_8 = *unaff_r11;
        param_9 = unaff_r11[1];
        param_10 = (uint *)unaff_r11[2];
        *unaff_r11 = *puVar3;
        unaff_r11[1] = unaff_r11[4];
        unaff_r11[2] = unaff_r11[5];
        *puVar3 = param_8;
        unaff_r11[4] = param_9;
        unaff_r11[5] = (uint)param_10;
        if ((bVar29 & 1) == 0) {
          pbVar20 = (byte *)((int)unaff_r11 + 0xd);
        }
        else {
          pbVar20 = (byte *)unaff_r11[5];
        }
        uVar13 = uVar23;
        if (uVar8 <= uVar23) {
          uVar13 = uVar8;
        }
        iVar21 = FUN_0c130b48(pbVar6,pbVar20,uVar13);
        bVar33 = bVar1 & 1;
        if (iVar21 == 0) {
          if (uVar8 < uVar23) {
code_r0x0c80c7fa:
            param_8 = *puVar3;
            param_9 = unaff_r11[4];
            param_10 = (uint *)unaff_r11[5];
            *puVar3 = unaff_r11[6];
            unaff_r11[4] = unaff_r11[7];
            unaff_r11[5] = unaff_r11[8];
            unaff_r11[6] = param_8;
            unaff_r11[7] = param_9;
            unaff_r11[8] = (uint)param_10;
            bVar33 = bVar29 & 1;
          }
        }
        else if (iVar21 < 0) goto code_r0x0c80c7fa;
      }
    }
    else {
      if (iVar21 < 0) goto code_r0x0c80c782;
code_r0x0c80c2e4:
      bVar29 = (byte)unaff_r11[6];
      if ((bVar29 & 1) == 0) {
        uVar8 = (uint)(bVar29 >> 1);
        pbVar5 = (byte *)((int)unaff_r11 + 0x19);
      }
      else {
        uVar8 = unaff_r11[7];
        pbVar5 = (byte *)unaff_r11[8];
      }
      uVar15 = uVar13;
      if (uVar8 <= uVar13) {
        uVar15 = uVar8;
      }
      iVar21 = FUN_0c130b48(pbVar5,pbVar20,uVar15);
      bVar33 = bVar29 & 1;
      if (iVar21 == 0) {
        if (uVar8 < uVar13) {
code_r0x0c80c980:
          param_8 = *puVar3;
          param_9 = unaff_r11[4];
          param_10 = (uint *)unaff_r11[5];
          *puVar3 = unaff_r11[6];
          unaff_r11[4] = unaff_r11[7];
          unaff_r11[5] = unaff_r11[8];
          unaff_r11[6] = param_8;
          unaff_r11[7] = param_9;
          unaff_r11[8] = (uint)param_10;
          iVar21 = FUN_0c80b670(puVar3,pbVar6,uVar23);
          bVar33 = bVar1 & 1;
          if (iVar21 < 0) {
            param_8 = *unaff_r11;
            param_9 = unaff_r11[1];
            param_10 = (uint *)unaff_r11[2];
            *unaff_r11 = *puVar3;
            unaff_r11[1] = unaff_r11[4];
            unaff_r11[2] = unaff_r11[5];
            *puVar3 = param_8;
            unaff_r11[4] = param_9;
            unaff_r11[5] = (uint)param_10;
          }
        }
      }
      else if (iVar21 < 0) goto code_r0x0c80c980;
    }
    if (bVar33 == 0) {
      pbVar6 = (byte *)((int)unaff_r11 + 0x19);
      uVar23 = (uint)(byte)((byte)unaff_r11[6] >> 1);
    }
    else {
      uVar23 = unaff_r11[7];
      pbVar6 = (byte *)unaff_r11[8];
    }
    bVar1 = (byte)unaff_r11[9];
    bVar29 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
      pbVar20 = (byte *)((int)unaff_r11 + 0x25);
    }
    else {
      uVar13 = unaff_r11[10];
      pbVar20 = (byte *)unaff_r11[0xb];
    }
    uVar8 = uVar23;
    if (uVar13 <= uVar23) {
      uVar8 = uVar13;
    }
    iVar21 = FUN_0c130b48(pbVar20,pbVar6,uVar8);
    if (iVar21 == 0) {
      if (uVar13 < uVar23) {
code_r0x0c80c710:
        puVar11 = unaff_r11 + 6;
        param_8 = *puVar11;
        param_9 = unaff_r11[7];
        param_10 = (uint *)unaff_r11[8];
        *puVar11 = unaff_r11[9];
        unaff_r11[7] = unaff_r11[10];
        unaff_r11[8] = unaff_r11[0xb];
        unaff_r11[9] = param_8;
        unaff_r11[10] = param_9;
        unaff_r11[0xb] = (uint)param_10;
        if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
          uVar23 = unaff_r11[4];
          pbVar6 = (byte *)unaff_r11[5];
        }
        else {
          uVar23 = (uint)(byte)((byte)unaff_r11[3] >> 1);
          pbVar6 = (byte *)((int)unaff_r11 + 0xd);
        }
        if ((bVar1 & 1) == 0) {
          pbVar20 = (byte *)((int)unaff_r11 + 0x19);
        }
        else {
          pbVar20 = (byte *)unaff_r11[8];
        }
        uVar8 = uVar23;
        if (uVar13 <= uVar23) {
          uVar8 = uVar13;
        }
        iVar21 = FUN_0c130b48(pbVar20,pbVar6,uVar8);
        uVar8 = unaff_r11[9];
        if (iVar21 == 0) {
          if (uVar13 < uVar23) {
code_r0x0c80ca2e:
            param_8 = *puVar3;
            param_9 = unaff_r11[4];
            param_10 = (uint *)unaff_r11[5];
            *puVar3 = *puVar11;
            unaff_r11[4] = unaff_r11[7];
            unaff_r11[5] = unaff_r11[8];
            *puVar11 = param_8;
            unaff_r11[7] = param_9;
            unaff_r11[8] = (uint)param_10;
            if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
              uVar23 = unaff_r11[1];
              pbVar6 = (byte *)unaff_r11[2];
            }
            else {
              uVar23 = (uint)(byte)((byte)*unaff_r11 >> 1);
              pbVar6 = (byte *)((int)unaff_r11 + 1);
            }
            iVar21 = FUN_0c80b670(puVar3,pbVar6,uVar23);
            if (iVar21 < 0) {
              param_8 = *unaff_r11;
              param_9 = unaff_r11[1];
              param_10 = (uint *)unaff_r11[2];
              *unaff_r11 = *puVar3;
              unaff_r11[1] = unaff_r11[4];
              unaff_r11[2] = unaff_r11[5];
              *puVar3 = param_8;
              unaff_r11[4] = param_9;
              unaff_r11[5] = (uint)param_10;
            }
          }
        }
        else if (iVar21 < 0) goto code_r0x0c80ca2e;
        bVar29 = (byte)uVar8 & 1;
      }
    }
    else if (iVar21 < 0) goto code_r0x0c80c710;
    if (bVar29 == 0) {
      pbVar6 = (byte *)((int)unaff_r11 + 0x25);
      uVar23 = (uint)(byte)((byte)unaff_r11[9] >> 1);
    }
    else {
      uVar23 = unaff_r11[10];
      pbVar6 = (byte *)unaff_r11[0xb];
    }
    if ((int)((uint)(byte)puVar30[-3] << 0x1f) < 0) {
      uVar13 = puVar30[-2];
      pbVar20 = (byte *)puVar30[-1];
    }
    else {
      uVar13 = (uint)(byte)((byte)puVar30[-3] >> 1);
      pbVar20 = (byte *)((int)puVar30 + -0xb);
    }
    uVar8 = uVar23;
    if (uVar13 <= uVar23) {
      uVar8 = uVar13;
    }
    iVar21 = FUN_0c130b48(pbVar20,pbVar6,uVar8);
    if (iVar21 == 0) {
      if (uVar23 <= uVar13) {
        return;
      }
    }
    else if (-1 < iVar21) {
      return;
    }
    puVar11 = unaff_r11 + 9;
    param_8 = *puVar11;
    param_9 = unaff_r11[10];
    param_10 = (uint *)unaff_r11[0xb];
    uVar23 = puVar30[-2];
    uVar13 = puVar30[-1];
    *puVar11 = puVar30[-3];
    unaff_r11[10] = uVar23;
    unaff_r11[0xb] = uVar13;
    puVar30[-3] = param_8;
    puVar30[-2] = param_9;
    puVar30[-1] = (uint)param_10;
    if ((int)((uint)(byte)unaff_r11[6] << 0x1f) < 0) {
      uVar23 = unaff_r11[7];
      pbVar6 = (byte *)unaff_r11[8];
    }
    else {
      uVar23 = (uint)(byte)((byte)unaff_r11[6] >> 1);
      pbVar6 = (byte *)((int)unaff_r11 + 0x19);
    }
    if ((int)((uint)(byte)unaff_r11[9] << 0x1f) < 0) {
      uVar13 = unaff_r11[10];
      pbVar20 = (byte *)unaff_r11[0xb];
    }
    else {
      uVar13 = (uint)(byte)((byte)unaff_r11[9] >> 1);
      pbVar20 = (byte *)((int)unaff_r11 + 0x25);
    }
    uVar8 = uVar23;
    if (uVar13 <= uVar23) {
      uVar8 = uVar13;
    }
    iVar21 = FUN_0c130b48(pbVar20,pbVar6,uVar8);
    if (iVar21 == 0) {
      if (uVar23 <= uVar13) {
        return;
      }
    }
    else if (-1 < iVar21) {
      return;
    }
    puVar30 = unaff_r11 + 6;
    param_8 = *puVar30;
    param_9 = unaff_r11[7];
    param_10 = (uint *)unaff_r11[8];
    *puVar30 = *puVar11;
    unaff_r11[7] = unaff_r11[10];
    unaff_r11[8] = unaff_r11[0xb];
    *puVar11 = param_8;
    unaff_r11[10] = param_9;
    unaff_r11[0xb] = (uint)param_10;
    if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
      uVar23 = unaff_r11[4];
      pbVar6 = (byte *)unaff_r11[5];
    }
    else {
      pbVar6 = (byte *)((int)unaff_r11 + 0xd);
      uVar23 = (uint)(byte)((byte)unaff_r11[3] >> 1);
    }
    iVar21 = FUN_0c80b670(puVar30,pbVar6,uVar23);
    if (-1 < iVar21) {
      return;
    }
    param_8 = *puVar3;
    param_9 = unaff_r11[4];
    param_10 = (uint *)unaff_r11[5];
    *puVar3 = *puVar30;
    unaff_r11[4] = unaff_r11[7];
    unaff_r11[5] = unaff_r11[8];
    *puVar30 = param_8;
    unaff_r11[7] = param_9;
    unaff_r11[8] = (uint)param_10;
    if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
      uVar23 = unaff_r11[1];
      pbVar6 = (byte *)unaff_r11[2];
    }
    else {
      pbVar6 = (byte *)((int)unaff_r11 + 1);
      uVar23 = (uint)(byte)((byte)*unaff_r11 >> 1);
    }
    goto code_r0x0c80c6c4;
  default:
    if (iVar21 < 0x115) {
      if (unaff_r7 == (uint *)0x0) {
        if (puVar30 == unaff_r11) {
          return;
        }
        puVar3 = unaff_r11 + 3;
        if (puVar30 != puVar3) {
          pbVar6 = (byte *)((int)unaff_r11 + 1);
          do {
            if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
              uVar23 = *(uint *)(pbVar6 + 3);
              pbVar20 = *(byte **)(pbVar6 + 7);
            }
            else {
              uVar23 = (uint)(byte)((byte)puVar3[-3] >> 1);
              pbVar20 = pbVar6;
            }
            iVar21 = FUN_0c80b670(puVar3,pbVar20,uVar23);
            if (iVar21 < 0) {
              param_8 = *(uint *)(pbVar6 + 0xb);
              param_9 = *(uint *)(pbVar6 + 0xf);
              param_10 = *(uint **)(pbVar6 + 0x13);
              *puVar3 = 0;
              puVar3[1] = 0;
              puVar3[2] = 0;
              pbVar20 = (byte *)((int)puVar3 + -0x17);
              puVar11 = puVar3;
              do {
                puVar19 = puVar11;
                puVar11 = puVar19 + -3;
                *(undefined4 *)(pbVar20 + 0x17) = *(undefined4 *)(pbVar20 + 0xb);
                *(undefined4 *)(pbVar20 + 0x1b) = *(undefined4 *)(pbVar20 + 0xf);
                *(undefined4 *)(pbVar20 + 0x1f) = *(undefined4 *)(pbVar20 + 0x13);
                *(byte *)puVar11 = 0;
                pbVar20[0xc] = 0;
                if ((int)((uint)pbVar20[-1] << 0x1f) < 0) {
                  uVar23 = *(uint *)(pbVar20 + 3);
                  pbVar5 = *(byte **)(pbVar20 + 7);
                }
                else {
                  uVar23 = (uint)(byte)((byte)puVar19[-6] >> 1);
                  pbVar5 = pbVar20;
                }
                iVar21 = FUN_0c80b670(&param_8,pbVar5,uVar23);
                pbVar20 = pbVar20 + -0xc;
              } while (iVar21 < 0);
              *puVar11 = param_8;
              puVar19[-2] = param_9;
              puVar19[-1] = (uint)param_10;
            }
            puVar3 = puVar3 + 3;
            pbVar6 = pbVar6 + 0xc;
          } while (puVar30 != puVar3);
          return;
        }
        return;
      }
      if (puVar30 == unaff_r11) {
        return;
      }
      puVar3 = unaff_r11 + 3;
      if (puVar30 == puVar3) {
        return;
      }
      pbVar6 = (byte *)((int)unaff_r11 + 1);
      goto code_r0x0c80ce52;
    }
    if (unaff_r10 == (uint *)0x0) {
      if (puVar30 == unaff_r11) {
        return;
      }
      pbVar6 = (byte *)((int)puVar11 + -2);
      iVar21 = (int)pbVar6 >> 1;
      puVar3 = unaff_r11 + ((uint)pbVar6 & 0xfffffffe) + iVar21;
      goto code_r0x0c80cefc;
    }
    iVar2 = ((uint)puVar11 & 0xfffffffe) + ((int)puVar11 >> 1);
    bVar29 = (byte)unaff_r11[iVar2];
    bVar1 = (byte)*unaff_r11;
    unaff_r5 = puVar30 + -3;
    unaff_r10 = (uint *)((int)unaff_r10 + -1);
    puVar3 = unaff_r11 + iVar2;
    unaff_r9 = (code *)(bVar29 & 1);
    if (iVar21 < 0x601) goto code_r0x0c80d040;
    if ((bVar1 & 1) == 0) {
      uVar23 = (uint)(bVar1 >> 1);
      pbVar6 = (byte *)((int)unaff_r11 + 1);
      if ((bVar29 & 1) == 0) goto code_r0x0c80d514;
code_r0x0c80cb4c:
      uVar13 = puVar3[1];
      pbVar20 = (byte *)puVar3[2];
    }
    else {
      uVar23 = unaff_r11[1];
      pbVar6 = (byte *)unaff_r11[2];
      if ((bVar29 & 1) != 0) goto code_r0x0c80cb4c;
code_r0x0c80d514:
      pbVar20 = (byte *)((int)puVar3 + 1);
      uVar13 = (uint)(byte)((byte)*puVar3 >> 1);
    }
    uVar8 = uVar23;
    if (uVar13 <= uVar23) {
      uVar8 = uVar13;
    }
    iVar21 = FUN_0c130b48(pbVar20,pbVar6,uVar8);
    if (iVar21 == 0) {
      if (uVar23 <= uVar13) goto code_r0x0c80cb6e;
code_r0x0c80e5ee:
      iVar21 = FUN_0c80b670(unaff_r5,pbVar20,uVar13);
      param_8 = *unaff_r11;
      param_9 = unaff_r11[1];
      param_10 = (uint *)unaff_r11[2];
      if (iVar21 < 0) {
        uVar23 = puVar30[-2];
        uVar13 = puVar30[-1];
        *unaff_r11 = *unaff_r5;
        unaff_r11[1] = uVar23;
        unaff_r11[2] = uVar13;
        *unaff_r5 = param_8;
        puVar30[-2] = param_9;
        puVar30[-1] = (uint)param_10;
      }
      else {
        uVar13 = puVar3[1];
        uVar8 = puVar3[2];
        *unaff_r11 = *puVar3;
        unaff_r11[1] = uVar13;
        unaff_r11[2] = uVar8;
        *puVar3 = param_8;
        puVar3[1] = param_9;
        puVar3[2] = (uint)param_10;
        puVar11 = param_10;
        if ((bVar1 & 1) == 0) {
          puVar11 = (uint *)((int)puVar3 + 1);
        }
        iVar21 = FUN_0c80b670(unaff_r5,puVar11,uVar23);
        if (iVar21 < 0) {
          param_8 = *puVar3;
          param_9 = puVar3[1];
          param_10 = (uint *)puVar3[2];
          uVar23 = puVar30[-2];
          uVar13 = puVar30[-1];
          *puVar3 = *unaff_r5;
          puVar3[1] = uVar23;
          puVar3[2] = uVar13;
          *unaff_r5 = param_8;
          puVar30[-2] = param_9;
          puVar30[-1] = (uint)param_10;
        }
      }
    }
    else {
      if (iVar21 < 0) goto code_r0x0c80e5ee;
code_r0x0c80cb6e:
      bVar1 = (byte)puVar30[-3];
      bVar34 = (bVar1 & 1) == 0;
      if (bVar34) {
        bVar1 = bVar1 >> 1;
      }
      uVar23 = (uint)bVar1;
      if (bVar34) {
        pbVar6 = (byte *)((int)puVar30 + -0xb);
      }
      else {
        uVar23 = puVar30[-2];
        pbVar6 = (byte *)puVar30[-1];
      }
      uVar8 = uVar13;
      if (uVar23 <= uVar13) {
        uVar8 = uVar23;
      }
      iVar21 = FUN_0c130b48(pbVar6,pbVar20,uVar8);
      if (iVar21 == 0) {
        if (uVar23 < uVar13) {
code_r0x0c80e656:
          param_8 = *puVar3;
          param_9 = puVar3[1];
          param_10 = (uint *)puVar3[2];
          uVar23 = puVar30[-2];
          uVar13 = puVar30[-1];
          *puVar3 = *unaff_r5;
          puVar3[1] = uVar23;
          puVar3[2] = uVar13;
          *unaff_r5 = param_8;
          puVar30[-2] = param_9;
          puVar30[-1] = (uint)param_10;
          if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
            uVar23 = unaff_r11[1];
            pbVar6 = (byte *)unaff_r11[2];
          }
          else {
            uVar23 = (uint)(byte)((byte)*unaff_r11 >> 1);
            pbVar6 = (byte *)((int)unaff_r11 + 1);
          }
          iVar21 = FUN_0c80b670(puVar3,pbVar6,uVar23);
          if (iVar21 < 0) {
            param_8 = *unaff_r11;
            param_9 = unaff_r11[1];
            param_10 = (uint *)unaff_r11[2];
            uVar23 = puVar3[1];
            uVar13 = puVar3[2];
            *unaff_r11 = *puVar3;
            unaff_r11[1] = uVar23;
            unaff_r11[2] = uVar13;
            *puVar3 = param_8;
            puVar3[1] = param_9;
            puVar3[2] = (uint)param_10;
          }
        }
      }
      else if (iVar21 < 0) goto code_r0x0c80e656;
    }
    bVar1 = (byte)unaff_r11[3];
    puVar11 = unaff_r11 + iVar2 + -3;
    puVar19 = puVar30 + -6;
    if ((bVar1 & 1) == 0) {
      puStack_4 = (uint *)(uint)(bVar1 >> 1);
      pbVar6 = (byte *)((int)unaff_r11 + 0xd);
    }
    else {
      puStack_4 = (uint *)unaff_r11[4];
      pbVar6 = (byte *)unaff_r11[5];
    }
    if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
      puStack_20 = (uint *)puVar11[1];
      pbVar20 = (byte *)puVar11[2];
    }
    else {
      pbVar20 = (byte *)((int)puVar11 + 1);
      puStack_20 = (uint *)(uint)(byte)((byte)*puVar11 >> 1);
    }
    puVar27 = puStack_4;
    if (puStack_20 <= puStack_4) {
      puVar27 = puStack_20;
    }
    iVar21 = FUN_0c130b48(pbVar20,pbVar6,puVar27);
    if (iVar21 == 0) {
      if (puStack_4 <= puStack_20) goto code_r0x0c80cbfe;
code_r0x0c80e78e:
      iVar21 = FUN_0c80b670(puVar19,pbVar20,puStack_20);
      puVar27 = unaff_r11 + 3;
      param_8 = *puVar27;
      param_9 = unaff_r11[4];
      param_10 = (uint *)unaff_r11[5];
      if (iVar21 < 0) {
        uVar23 = puVar30[-5];
        uVar13 = puVar30[-4];
        *puVar27 = *puVar19;
        unaff_r11[4] = uVar23;
        unaff_r11[5] = uVar13;
        *puVar19 = param_8;
        puVar30[-5] = param_9;
        puVar30[-4] = (uint)param_10;
      }
      else {
        uVar23 = puVar11[1];
        uVar13 = puVar11[2];
        *puVar27 = *puVar11;
        unaff_r11[4] = uVar23;
        unaff_r11[5] = uVar13;
        *puVar11 = param_8;
        puVar11[1] = param_9;
        puVar11[2] = (uint)param_10;
        puVar27 = param_10;
        if ((bVar1 & 1) == 0) {
          puVar27 = (uint *)((int)puVar11 + 1);
        }
        iVar21 = FUN_0c80b670(puVar19,puVar27,puStack_4);
        if (iVar21 < 0) {
          param_8 = *puVar11;
          param_9 = puVar11[1];
          param_10 = (uint *)puVar11[2];
          uVar23 = puVar30[-5];
          uVar13 = puVar30[-4];
          *puVar11 = *puVar19;
          puVar11[1] = uVar23;
          puVar11[2] = uVar13;
          *puVar19 = param_8;
          puVar30[-5] = param_9;
          puVar30[-4] = (uint)param_10;
        }
      }
    }
    else {
      if (iVar21 < 0) goto code_r0x0c80e78e;
code_r0x0c80cbfe:
      iVar21 = FUN_0c80b670(puVar19,pbVar20,puStack_20);
      if (iVar21 < 0) {
        param_8 = *puVar11;
        param_9 = puVar11[1];
        param_10 = (uint *)puVar11[2];
        uVar23 = puVar30[-5];
        uVar13 = puVar30[-4];
        *puVar11 = *puVar19;
        puVar11[1] = uVar23;
        puVar11[2] = uVar13;
        *puVar19 = param_8;
        puVar30[-5] = param_9;
        puVar30[-4] = (uint)param_10;
        if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
          uVar23 = unaff_r11[4];
          pbVar6 = (byte *)unaff_r11[5];
        }
        else {
          uVar23 = (uint)(byte)((byte)unaff_r11[3] >> 1);
          pbVar6 = (byte *)((int)unaff_r11 + 0xd);
        }
        iVar21 = FUN_0c80b670(puVar11,pbVar6,uVar23);
        if (iVar21 < 0) {
          param_8 = unaff_r11[3];
          param_9 = unaff_r11[4];
          param_10 = (uint *)unaff_r11[5];
          uVar23 = puVar11[1];
          uVar13 = puVar11[2];
          unaff_r11[3] = *puVar11;
          unaff_r11[4] = uVar23;
          unaff_r11[5] = uVar13;
          *puVar11 = param_8;
          puVar11[1] = param_9;
          puVar11[2] = (uint)param_10;
        }
      }
    }
    bVar1 = (byte)unaff_r11[6];
    puVar19 = unaff_r11 + iVar2 + 3;
    if ((bVar1 & 1) == 0) {
      uVar23 = (uint)(bVar1 >> 1);
      pbVar6 = (byte *)((int)unaff_r11 + 0x19);
    }
    else {
      uVar23 = unaff_r11[7];
      pbVar6 = (byte *)unaff_r11[8];
    }
    if ((int)((uint)(byte)*puVar19 << 0x1f) < 0) {
      puStack_4 = (uint *)puVar19[1];
      pbVar20 = (byte *)puVar19[2];
    }
    else {
      puStack_4 = (uint *)(uint)(byte)((byte)*puVar19 >> 1);
      pbVar20 = (byte *)((int)puVar19 + 1);
    }
    puVar27 = (uint *)uVar23;
    if (puStack_4 <= uVar23) {
      puVar27 = puStack_4;
    }
    iVar21 = FUN_0c130b48(pbVar20,pbVar6,puVar27);
    if (iVar21 == 0) {
      if (uVar23 <= puStack_4) goto code_r0x0c80cc60;
code_r0x0c80ead6:
      puVar27 = puVar30 + -9;
      iVar21 = FUN_0c80b670(puVar27,pbVar20,puStack_4);
      puVar31 = unaff_r11 + 6;
      param_8 = *puVar31;
      param_9 = unaff_r11[7];
      param_10 = (uint *)unaff_r11[8];
      if (iVar21 < 0) {
        uVar23 = puVar30[-8];
        uVar13 = puVar30[-7];
        *puVar31 = *puVar27;
        unaff_r11[7] = uVar23;
        unaff_r11[8] = uVar13;
        *puVar27 = param_8;
        puVar30[-8] = param_9;
        puVar30[-7] = (uint)param_10;
      }
      else {
        uVar13 = puVar19[1];
        uVar8 = puVar19[2];
        *puVar31 = *puVar19;
        unaff_r11[7] = uVar13;
        unaff_r11[8] = uVar8;
        *puVar19 = param_8;
        puVar19[1] = param_9;
        puVar19[2] = (uint)param_10;
        puVar31 = param_10;
        if ((bVar1 & 1) == 0) {
          puVar31 = (uint *)((int)puVar19 + 1);
        }
        iVar21 = FUN_0c80b670(puVar27,puVar31,uVar23);
        if (iVar21 < 0) {
          param_8 = *puVar19;
          param_9 = puVar19[1];
          param_10 = (uint *)puVar19[2];
          uVar23 = puVar30[-8];
          uVar13 = puVar30[-7];
          *puVar19 = *puVar27;
          puVar19[1] = uVar23;
          puVar19[2] = uVar13;
          *puVar27 = param_8;
          puVar30[-8] = param_9;
          puVar30[-7] = (uint)param_10;
        }
      }
    }
    else {
      if (iVar21 < 0) goto code_r0x0c80ead6;
code_r0x0c80cc60:
      if ((int)((uint)(byte)puVar30[-9] << 0x1f) < 0) {
        uVar23 = puVar30[-8];
        pbVar6 = (byte *)puVar30[-7];
      }
      else {
        pbVar6 = (byte *)((int)puVar30 + -0x23);
        uVar23 = (uint)(byte)((byte)puVar30[-9] >> 1);
      }
      puVar27 = puStack_4;
      if (uVar23 <= puStack_4) {
        puVar27 = (uint *)uVar23;
      }
      iVar21 = FUN_0c130b48(pbVar6,pbVar20,puVar27);
      if (iVar21 == 0) {
        if (uVar23 < puStack_4) {
code_r0x0c80eb42:
          param_8 = *puVar19;
          param_9 = puVar19[1];
          param_10 = (uint *)puVar19[2];
          uVar23 = puVar30[-8];
          uVar13 = puVar30[-7];
          *puVar19 = puVar30[-9];
          puVar19[1] = uVar23;
          puVar19[2] = uVar13;
          puVar30[-9] = param_8;
          puVar30[-8] = param_9;
          puVar30[-7] = (uint)param_10;
          if ((int)((uint)(byte)unaff_r11[6] << 0x1f) < 0) {
            uVar23 = unaff_r11[7];
            pbVar6 = (byte *)unaff_r11[8];
          }
          else {
            uVar23 = (uint)(byte)((byte)unaff_r11[6] >> 1);
            pbVar6 = (byte *)((int)unaff_r11 + 0x19);
          }
          iVar21 = FUN_0c80b670(puVar19,pbVar6,uVar23);
          if (iVar21 < 0) {
            param_8 = unaff_r11[6];
            param_9 = unaff_r11[7];
            param_10 = (uint *)unaff_r11[8];
            uVar23 = puVar19[1];
            uVar13 = puVar19[2];
            unaff_r11[6] = *puVar19;
            unaff_r11[7] = uVar23;
            unaff_r11[8] = uVar13;
            *puVar19 = param_8;
            puVar19[1] = param_9;
            puVar19[2] = (uint)param_10;
          }
        }
      }
      else if (iVar21 < 0) goto code_r0x0c80eb42;
    }
    bVar1 = (byte)*puVar11;
    if ((bVar1 & 1) == 0) {
      puStack_4 = (uint *)(uint)(bVar1 >> 1);
      pbVar6 = (byte *)((int)puVar11 + 1);
    }
    else {
      puStack_4 = (uint *)puVar11[1];
      pbVar6 = (byte *)puVar11[2];
    }
    if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
      uVar23 = puVar3[1];
      pbVar20 = (byte *)puVar3[2];
    }
    else {
      pbVar20 = (byte *)((int)puVar3 + 1);
      uVar23 = (uint)(byte)((byte)*puVar3 >> 1);
    }
    puVar27 = puStack_4;
    if (uVar23 <= puStack_4) {
      puVar27 = (uint *)uVar23;
    }
    iVar21 = FUN_0c130b48(pbVar20,pbVar6,puVar27);
    if (iVar21 == 0) {
      if (uVar23 < puStack_4) {
code_r0x0c80ebe0:
        iVar21 = FUN_0c80b670(puVar19,pbVar20,uVar23);
        param_8 = *puVar11;
        param_9 = puVar11[1];
        param_10 = (uint *)puVar11[2];
        if (iVar21 < 0) {
          uVar23 = puVar19[1];
          uVar13 = puVar19[2];
          *puVar11 = *puVar19;
          puVar11[1] = uVar23;
          puVar11[2] = uVar13;
          *puVar19 = param_8;
          puVar19[1] = param_9;
          puVar19[2] = (uint)param_10;
        }
        else {
          uVar23 = puVar3[1];
          uVar13 = puVar3[2];
          *puVar11 = *puVar3;
          puVar11[1] = uVar23;
          puVar11[2] = uVar13;
          *puVar3 = param_8;
          puVar3[1] = param_9;
          puVar3[2] = (uint)param_10;
          pbVar6 = (byte *)param_10;
          if ((bVar1 & 1) == 0) {
            pbVar6 = (byte *)((int)puVar3 + 1);
          }
          iVar21 = FUN_0c80b670(puVar19,pbVar6,puStack_4);
          if (iVar21 < 0) {
            uVar23 = *puVar3;
            uVar13 = puVar3[1];
            uVar15 = puVar3[2];
            uVar8 = puVar19[1];
            uVar16 = puVar19[2];
            *puVar3 = *puVar19;
            puVar3[1] = uVar8;
            puVar3[2] = uVar16;
            *puVar19 = uVar23;
            puVar19[1] = uVar13;
            puVar19[2] = uVar15;
          }
        }
        goto code_r0x0c80ccee;
      }
    }
    else if (iVar21 < 0) goto code_r0x0c80ebe0;
    iVar21 = FUN_0c80b670(puVar19,pbVar20,uVar23);
    if (iVar21 < 0) {
      param_8 = *puVar3;
      param_9 = puVar3[1];
      param_10 = (uint *)puVar3[2];
      uVar23 = puVar19[1];
      uVar13 = puVar19[2];
      *puVar3 = *puVar19;
      puVar3[1] = uVar23;
      puVar3[2] = uVar13;
      *puVar19 = param_8;
      puVar19[1] = param_9;
      puVar19[2] = (uint)param_10;
      if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
        uVar23 = puVar11[1];
        pbVar6 = (byte *)puVar11[2];
      }
      else {
        uVar23 = (uint)(byte)((byte)*puVar11 >> 1);
        pbVar6 = (byte *)((int)puVar11 + 1);
      }
      iVar21 = FUN_0c80b670(puVar3,pbVar6,uVar23);
      if (iVar21 < 0) {
        uVar23 = *puVar11;
        uVar13 = puVar11[1];
        uVar15 = puVar11[2];
        uVar8 = puVar3[1];
        uVar16 = puVar3[2];
        *puVar11 = *puVar3;
        puVar11[1] = uVar8;
        puVar11[2] = uVar16;
        *puVar3 = uVar23;
        puVar3[1] = uVar13;
        puVar3[2] = uVar15;
      }
    }
code_r0x0c80ccee:
    param_8 = *unaff_r11;
    param_9 = unaff_r11[1];
    param_10 = (uint *)unaff_r11[2];
    uVar23 = puVar3[1];
    uVar13 = puVar3[2];
    *unaff_r11 = *puVar3;
    unaff_r11[1] = uVar23;
    unaff_r11[2] = uVar13;
    *puVar3 = param_8;
    puVar3[1] = param_9;
    puVar3[2] = (uint)param_10;
    puVar11 = unaff_r11;
    goto code_r0x0c80cd06;
  }
code_r0x0c80d86e:
  puVar12 = uStack_2c;
  puVar28 = puStack_20;
  puVar31 = puStack_24;
  unaff_r10 = puStack_28;
  puStack_4 = puVar27;
  if (puVar32 <= puVar27) goto code_r0x0c80d5ec;
  goto code_r0x0c80d6f8;
code_r0x0c80e9aa:
  if (unaff_r11 < puVar30) {
    pbVar6 = (byte *)((int)puVar30 + -0xb);
    do {
      while( true ) {
        puVar27 = (uint *)(pbVar6 + -1);
        if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
          uVar23 = *(uint *)(pbVar6 + 3);
          pbVar20 = *(byte **)(pbVar6 + 7);
        }
        else {
          uVar23 = (uint)(pbVar6[-1] >> 1);
          pbVar20 = pbVar6;
        }
        uVar13 = uVar23;
        if (uVar8 <= uVar23) {
          uVar13 = uVar8;
        }
        iVar21 = FUN_0c130b48(puVar3,pbVar20,uVar13);
        if (iVar21 != 0) break;
        if (uVar23 <= uVar8) goto code_r0x0c80e9e2;
        pbVar6 = pbVar6 + -0xc;
      }
      pbVar6 = pbVar6 + -0xc;
    } while (iVar21 < 0);
code_r0x0c80e9e2:
    if (puVar27 <= unaff_r11) goto code_r0x0c80cde2;
    do {
      param_8 = *unaff_r11;
      param_9 = unaff_r11[1];
      param_10 = (uint *)unaff_r11[2];
      uVar23 = puVar27[1];
      uVar13 = puVar27[2];
      *unaff_r11 = *puVar27;
      unaff_r11[1] = uVar23;
      unaff_r11[2] = uVar13;
      *puVar27 = param_8;
      puVar27[1] = param_9;
      puVar27[2] = (uint)param_10;
      do {
        while( true ) {
          puVar19 = unaff_r11;
          unaff_r11 = puVar19 + 3;
          bVar1 = (byte)*unaff_r11;
          bVar34 = (bVar1 & 1) == 0;
          if (bVar34) {
            bVar1 = bVar1 >> 1;
          }
          uVar23 = (uint)bVar1;
          pbVar6 = (byte *)((int)puVar19 + 0xd);
          if (!bVar34) {
            uVar23 = puVar19[4];
            pbVar6 = (byte *)puVar19[5];
          }
          uVar13 = uVar23;
          if (uVar8 <= uVar23) {
            uVar13 = uVar8;
          }
          iVar21 = FUN_0c130b48(puVar3,pbVar6,uVar13);
          if (iVar21 != 0) break;
          if (uVar8 < uVar23) goto code_r0x0c80ea80;
        }
      } while (-1 < iVar21);
code_r0x0c80ea80:
      pbVar6 = (byte *)((int)puVar27 + -0xb);
      do {
        while( true ) {
          puVar27 = (uint *)(pbVar6 + -1);
          if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
            uVar23 = *(uint *)(pbVar6 + 3);
            pbVar20 = *(byte **)(pbVar6 + 7);
          }
          else {
            uVar23 = (uint)(pbVar6[-1] >> 1);
            pbVar20 = pbVar6;
          }
          uVar13 = uVar23;
          if (uVar8 <= uVar23) {
            uVar13 = uVar8;
          }
          iVar21 = FUN_0c130b48(puVar3,pbVar20,uVar13);
          if (iVar21 != 0) break;
          if (uVar23 <= uVar8) goto code_r0x0c80eaba;
          pbVar6 = pbVar6 + -0xc;
        }
        pbVar6 = pbVar6 + -0xc;
      } while (iVar21 < 0);
code_r0x0c80eaba:
    } while (unaff_r11 < puVar27);
  }
  else {
code_r0x0c80cde2:
    puVar19 = unaff_r11 + -3;
  }
  if (puVar11 == puVar19) {
code_r0x0c80e97c:
    if ((int)((uint)(byte)unaff_r11[-3] << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[-1],unaff_r11[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
      FUN_0c688864(puVar11[2],*puVar11 & 0xfffffffe);
    }
    uVar23 = puVar19[1];
    uVar13 = puVar19[2];
    *puVar11 = *puVar19;
    puVar11[1] = uVar23;
    puVar11[2] = uVar13;
    *(byte *)((int)unaff_r11 + -0xb) = 0;
    *(byte *)(unaff_r11 + -3) = 0;
  }
  *puVar19 = param_5;
  puVar19[1] = param_6;
  puVar19[2] = (uint)param_7;
  goto code_r0x0c80c274;
code_r0x0c80ce52:
  if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
    uVar23 = *(uint *)(pbVar6 + 3);
    pbVar20 = *(byte **)(pbVar6 + 7);
  }
  else {
    uVar23 = (uint)(byte)((byte)puVar3[-3] >> 1);
    pbVar20 = pbVar6;
  }
  iVar21 = FUN_0c80b670(puVar3,pbVar20,uVar23);
  if (iVar21 < 0) {
    param_8 = *(uint *)(pbVar6 + 0xb);
    param_9 = *(uint *)(pbVar6 + 0xf);
    param_10 = *(uint **)(pbVar6 + 0x13);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    pbVar20 = (byte *)((int)puVar3 + -0x17);
    puVar11 = puVar3;
    while( true ) {
      puVar19 = puVar11 + -3;
      *(undefined4 *)(pbVar20 + 0x17) = *(undefined4 *)(pbVar20 + 0xb);
      *(undefined4 *)(pbVar20 + 0x1b) = *(undefined4 *)(pbVar20 + 0xf);
      *(undefined4 *)(pbVar20 + 0x1f) = *(undefined4 *)(pbVar20 + 0x13);
      *(byte *)puVar19 = 0;
      pbVar20[0xc] = 0;
      if (unaff_r11 == puVar19) break;
      if ((int)((uint)pbVar20[-1] << 0x1f) < 0) {
        iVar21 = FUN_0c80b670(&param_8,*(undefined4 *)(pbVar20 + 7),*(undefined4 *)(pbVar20 + 3));
      }
      else {
        iVar21 = FUN_0c80b670(&param_8,pbVar20,(byte)puVar11[-6] >> 1);
      }
      if (-1 < iVar21) break;
      pbVar20 = pbVar20 + -0xc;
      puVar11 = puVar19;
    }
    *puVar19 = param_8;
    puVar11[-2] = param_9;
    puVar11[-1] = (uint)param_10;
  }
  puVar3 = puVar3 + 3;
  pbVar6 = pbVar6 + 0xc;
  if (puVar30 == puVar3) {
code_r0x0c80c38c:
    return;
  }
  goto code_r0x0c80ce52;
code_r0x0c80cefc:
  do {
    iVar2 = (int)puVar3 - (int)unaff_r11 >> 2;
    if (iVar21 + iVar2 * 0x55555555 < 0 == SBORROW4(iVar21,iVar2 * -0x55555555)) {
      iVar25 = iVar2 * 0x55555556 + 1;
      puVar19 = unaff_r11 + iVar25 * 3;
      iVar2 = iVar2 * 0x55555556 + 2;
      if (iVar2 < (int)puVar11) {
        if ((int)((uint)(byte)puVar19[3] << 0x1f) < 0) {
          uVar23 = puVar19[4];
          pbVar20 = (byte *)puVar19[5];
        }
        else {
          pbVar20 = (byte *)((int)puVar19 + 0xd);
          uVar23 = (uint)(byte)((byte)puVar19[3] >> 1);
        }
        iVar4 = FUN_0c80b670(puVar19,pbVar20,uVar23);
        if (iVar4 < 0) {
          puVar19 = puVar19 + 3;
          iVar25 = iVar2;
        }
      }
      if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
        uVar23 = puVar3[1];
        pbVar20 = (byte *)puVar3[2];
      }
      else {
        uVar23 = (uint)(byte)((byte)*puVar3 >> 1);
        pbVar20 = (byte *)((int)puVar3 + 1);
      }
      iVar2 = FUN_0c80b670(puVar19,pbVar20,uVar23);
      if (-1 < iVar2) {
        param_8 = *puVar3;
        param_9 = puVar3[1];
        param_10 = (uint *)puVar3[2];
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        bVar34 = (param_8 & 1) != 0;
        uVar23 = param_8 >> 1 & 0x7f;
        if (bVar34) {
          uVar23 = param_9;
        }
        puStack_24 = (uint *)((int)&param_8 + 1);
        puVar27 = puVar3;
        if (bVar34) {
          puStack_24 = param_10;
        }
code_r0x0c80cfa2:
        do {
          puVar31 = puVar19;
          uVar13 = puVar31[1];
          uVar8 = puVar31[2];
          *puVar27 = *puVar31;
          puVar27[1] = uVar13;
          puVar27[2] = uVar8;
          *(undefined2 *)puVar31 = 0;
          if (iVar21 < iVar25) break;
          iVar2 = iVar25 * 2 + 1;
          iVar25 = iVar25 * 2 + 2;
          uVar13 = unaff_r11[iVar2 * 3];
          puVar19 = unaff_r11 + iVar2 * 3;
          if (iVar25 < (int)puVar11) {
            bVar1 = (byte)puVar19[3];
            puStack_20 = (uint *)(bVar1 & 1);
            if ((bVar1 & 1) == 0) {
              puVar27 = (uint *)(uint)(bVar1 >> 1);
              pbVar20 = (byte *)((int)puVar19 + 0xd);
            }
            else {
              puVar27 = (uint *)puVar19[4];
              pbVar20 = (byte *)puVar19[5];
            }
            if ((uVar13 & 1) == 0) {
              pbVar5 = (byte *)((int)puVar19 + 1);
              puStack_28 = (uint *)(uint)(byte)((byte)*puVar19 >> 1);
            }
            else {
              puStack_28 = (uint *)puVar19[1];
              pbVar5 = (byte *)puVar19[2];
            }
            puVar12 = puVar27;
            if (puStack_28 <= puVar27) {
              puVar12 = puStack_28;
            }
            iVar4 = FUN_0c130b48(pbVar5,pbVar20,puVar12);
            if (iVar4 == 0) {
              if (puVar27 <= puStack_28) goto code_r0x0c80d016;
            }
            else if (-1 < iVar4) goto code_r0x0c80d016;
            puVar19 = puVar19 + 3;
            if (puStack_20 == (uint *)0x0) goto code_r0x0c80e324;
code_r0x0c80d01e:
            uVar13 = puVar19[1];
            pbVar20 = (byte *)puVar19[2];
          }
          else {
code_r0x0c80d016:
            iVar25 = iVar2;
            if ((uVar13 & 1) != 0) goto code_r0x0c80d01e;
code_r0x0c80e324:
            pbVar20 = (byte *)((int)puVar19 + 1);
            uVar13 = (uint)(byte)((byte)*puVar19 >> 1);
          }
          uVar8 = uVar23;
          if (uVar13 <= uVar23) {
            uVar8 = uVar13;
          }
          iVar2 = FUN_0c130b48(pbVar20,puStack_24,uVar8);
          puVar27 = puVar31;
          if (iVar2 != 0) {
            if (iVar2 < 0) break;
            goto code_r0x0c80cfa2;
          }
        } while (uVar23 <= uVar13);
        *puVar31 = param_8;
        puVar31[1] = param_9;
        puVar31[2] = (uint)param_10;
      }
    }
    bVar34 = puVar3 != unaff_r11;
    puVar3 = puVar3 + -3;
    unaff_r7 = (uint *)register0x00000054;
  } while (bVar34);
  do {
    puVar3 = (uint *)0x0;
    uVar23 = unaff_r11[1];
    uVar13 = unaff_r11[2];
    *unaff_r7 = *unaff_r11;
    unaff_r7[1] = uVar23;
    unaff_r7[2] = uVar13;
    *unaff_r11 = 0;
    unaff_r11[1] = 0;
    puStack_4 = (uint *)((int)pbVar6 >> 1);
    unaff_r11[2] = 0;
    unaff_r8 = puVar11;
    unaff_r10 = unaff_r11;
    puVar11 = puVar30;
    do {
      puVar19 = (uint *)((int)puVar3 * 2 + 2);
      param_3 = unaff_r10 + (int)((int)puVar3 + 1) * 3;
      puVar3 = (uint *)((int)puVar3 * 2 + 1);
      if ((int)puVar19 < (int)unaff_r8) {
        unaff_r9 = (code *)(uint)(byte)*param_3;
        if ((int)((uint)(byte)param_3[3] << 0x1f) < 0) {
          pcVar24 = (code *)param_3[4];
          pbVar6 = (byte *)param_3[5];
        }
        else {
          pcVar24 = (code *)(uint)(byte)((byte)param_3[3] >> 1);
          pbVar6 = (byte *)((int)param_3 + 0xd);
        }
        bVar34 = ((byte)*param_3 & 1) == 0;
FUN_0c80d200:
        if (bVar34) {
          unaff_r9 = (code *)((uint)unaff_r9 >> 1);
          uVar36 = CONCAT44(pbVar6,(byte *)((int)param_3 + 1));
        }
        else {
          unaff_r9 = (code *)param_3[1];
          uVar36 = CONCAT44(pbVar6,param_3[2]);
        }
FUN_0c80d20c:
        pcVar14 = pcVar24;
        if (unaff_r9 <= pcVar24) {
          pcVar14 = unaff_r9;
        }
        iVar21 = FUN_0c130b48((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),pcVar14);
        if (iVar21 == 0) {
          if (unaff_r9 < pcVar24) {
code_r0x0c80d2ca:
            param_3 = param_3 + 3;
            puVar3 = puVar19;
          }
        }
        else if (iVar21 < 0) goto code_r0x0c80d2ca;
      }
      uVar23 = param_3[1];
      uVar13 = param_3[2];
      *unaff_r10 = *param_3;
      unaff_r10[1] = uVar23;
      unaff_r10[2] = uVar13;
      *(undefined2 *)param_3 = 0;
      unaff_r10 = param_3;
    } while ((int)puVar3 <= (int)puStack_4);
    puVar30 = puVar11 + -3;
    if (param_3 == puVar30) {
      uVar23 = unaff_r7[1];
      uVar13 = unaff_r7[2];
      *puVar30 = *unaff_r7;
      puVar11[-2] = uVar23;
      puVar11[-1] = uVar13;
    }
    else {
      uVar23 = puVar11[-2];
      uVar13 = puVar11[-1];
      pbVar6 = (byte *)((int)param_3 + (0xc - (int)unaff_r11));
      *param_3 = *puVar30;
      param_3[1] = uVar23;
      param_3[2] = uVar13;
      uVar23 = unaff_r7[1];
      uVar13 = unaff_r7[2];
      *puVar30 = *unaff_r7;
      puVar11[-2] = uVar23;
      puVar11[-1] = uVar13;
      if (0xc < (int)pbVar6) {
        uVar23 = ((int)pbVar6 >> 2) * -0x55555555 - 2;
        iVar21 = (int)uVar23 >> 1;
        puVar3 = unaff_r11 + (uVar23 & 0xfffffffe) + iVar21;
        if ((int)((uint)(byte)*param_3 << 0x1f) < 0) {
          uVar23 = param_3[1];
          pbVar6 = (byte *)param_3[2];
        }
        else {
          uVar23 = (uint)(byte)((byte)*param_3 >> 1);
          pbVar6 = (byte *)((int)param_3 + 1);
        }
        iVar2 = FUN_0c80b670(puVar3,pbVar6,uVar23);
        if (iVar2 < 0) {
          param_8 = *param_3;
          param_9 = param_3[1];
          param_10 = (uint *)param_3[2];
          *param_3 = 0;
          param_3[1] = 0;
          param_3[2] = 0;
          bVar34 = (param_8 & 1) != 0;
          uVar23 = param_8 >> 1 & 0x7f;
          if (bVar34) {
            uVar23 = param_9;
          }
          puVar11 = (uint *)((int)&param_8 + 1);
          if (bVar34) {
            puVar11 = param_10;
          }
          do {
            puVar19 = puVar3;
            uVar13 = puVar19[1];
            uVar8 = puVar19[2];
            *param_3 = *puVar19;
            param_3[1] = uVar13;
            param_3[2] = uVar8;
            iVar2 = iVar21 + -1;
            *(undefined2 *)puVar19 = 0;
            if (iVar21 == 0) break;
            iVar25 = FUN_0c80b670(unaff_r11 + (iVar2 - (iVar2 >> 0x1f) & 0xfffffffeU) + iVar2 / 2,
                                  puVar11,uVar23);
            iVar21 = iVar2 / 2;
            puVar3 = unaff_r11 + (iVar2 - (iVar2 >> 0x1f) & 0xfffffffeU) + iVar2 / 2;
            param_3 = puVar19;
          } while (iVar25 < 0);
          *puVar19 = param_8;
          puVar19[1] = param_9;
          puVar19[2] = (uint)param_10;
        }
      }
    }
    puVar11 = (uint *)((int)unaff_r8 + -1);
    if (puVar11 == (uint *)0x1) {
      return;
    }
    pbVar6 = (byte *)((int)unaff_r8 + -3);
  } while( true );
code_r0x0c80d040:
  if ((bVar29 & 1) == 0) {
    unaff_r8 = (uint *)(uint)(bVar29 >> 1);
    pbVar6 = (byte *)((int)puVar3 + 1);
    bVar34 = (bVar1 & 1) == 0;
    goto FUN_0c80d11c;
  }
  unaff_r8 = (uint *)puVar3[1];
  pbVar6 = (byte *)puVar3[2];
  if ((bVar1 & 1) != 0) goto code_r0x0c80d050;
code_r0x0c80d3a4:
  pbVar20 = (byte *)((int)unaff_r11 + 1);
  puVar19 = (uint *)(uint)(byte)((byte)*unaff_r11 >> 1);
  puVar11 = unaff_r11;
  goto code_r0x0c80d054;
code_r0x0c80c4ac:
  puVar3 = unaff_r11 + 3;
  bVar29 = (byte)*unaff_r11;
  bVar1 = (byte)unaff_r11[3];
  if ((bVar29 & 1) == 0) {
    uVar23 = (uint)(bVar29 >> 1);
    pbVar6 = (byte *)((int)unaff_r11 + 1);
  }
  else {
    uVar23 = unaff_r11[1];
    pbVar6 = (byte *)unaff_r11[2];
  }
  if ((bVar1 & 1) == 0) {
    uVar13 = (uint)(bVar1 >> 1);
    pbVar20 = (byte *)((int)unaff_r11 + 0xd);
  }
  else {
    uVar13 = unaff_r11[4];
    pbVar20 = (byte *)unaff_r11[5];
  }
  uVar8 = uVar23;
  if (uVar13 <= uVar23) {
    uVar8 = uVar13;
  }
  iVar21 = FUN_0c130b48(pbVar20,pbVar6,uVar8);
  if (iVar21 == 0) {
    if (uVar23 <= uVar13) goto code_r0x0c80c4fa;
code_r0x0c80c81e:
    bVar1 = (byte)unaff_r11[6];
    if ((bVar1 & 1) == 0) {
      uVar8 = (uint)(bVar1 >> 1);
      pbVar6 = (byte *)((int)unaff_r11 + 0x19);
    }
    else {
      uVar8 = unaff_r11[7];
      pbVar6 = (byte *)unaff_r11[8];
    }
    uVar15 = uVar13;
    if (uVar8 <= uVar13) {
      uVar15 = uVar8;
    }
    iVar21 = FUN_0c130b48(pbVar6,pbVar20,uVar15);
    if (iVar21 == 0) {
      if (uVar13 <= uVar8) goto code_r0x0c80c852;
code_r0x0c80ca96:
      param_8 = *unaff_r11;
      param_9 = unaff_r11[1];
      param_10 = (uint *)unaff_r11[2];
      *unaff_r11 = unaff_r11[6];
      unaff_r11[1] = unaff_r11[7];
      unaff_r11[2] = unaff_r11[8];
      unaff_r11[6] = param_8;
      unaff_r11[7] = param_9;
      unaff_r11[8] = (uint)param_10;
      bVar33 = bVar29 & 1;
    }
    else {
      if (iVar21 < 0) goto code_r0x0c80ca96;
code_r0x0c80c852:
      param_8 = *unaff_r11;
      param_9 = unaff_r11[1];
      param_10 = (uint *)unaff_r11[2];
      *unaff_r11 = *puVar3;
      unaff_r11[1] = unaff_r11[4];
      unaff_r11[2] = unaff_r11[5];
      *puVar3 = param_8;
      unaff_r11[4] = param_9;
      unaff_r11[5] = (uint)param_10;
      if ((bVar29 & 1) == 0) {
        pbVar20 = (byte *)((int)unaff_r11 + 0xd);
      }
      else {
        pbVar20 = (byte *)unaff_r11[5];
      }
      uVar13 = uVar23;
      if (uVar8 <= uVar23) {
        uVar13 = uVar8;
      }
      iVar21 = FUN_0c130b48(pbVar6,pbVar20,uVar13);
      bVar33 = bVar1 & 1;
      if (iVar21 == 0) {
        if (uVar8 < uVar23) {
code_r0x0c80c894:
          param_8 = *puVar3;
          param_9 = unaff_r11[4];
          param_10 = (uint *)unaff_r11[5];
          *puVar3 = unaff_r11[6];
          unaff_r11[4] = unaff_r11[7];
          unaff_r11[5] = unaff_r11[8];
          unaff_r11[6] = param_8;
          unaff_r11[7] = param_9;
          unaff_r11[8] = (uint)param_10;
          bVar33 = bVar29 & 1;
        }
      }
      else if (iVar21 < 0) goto code_r0x0c80c894;
    }
  }
  else {
    if (iVar21 < 0) goto code_r0x0c80c81e;
code_r0x0c80c4fa:
    bVar29 = (byte)unaff_r11[6];
    if ((bVar29 & 1) == 0) {
      uVar8 = (uint)(bVar29 >> 1);
      pbVar5 = (byte *)((int)unaff_r11 + 0x19);
    }
    else {
      uVar8 = unaff_r11[7];
      pbVar5 = (byte *)unaff_r11[8];
    }
    uVar15 = uVar13;
    if (uVar8 <= uVar13) {
      uVar15 = uVar8;
    }
    iVar21 = FUN_0c130b48(pbVar5,pbVar20,uVar15);
    bVar33 = bVar29 & 1;
    if (iVar21 == 0) {
      if (uVar8 < uVar13) {
code_r0x0c80c9d4:
        param_8 = *puVar3;
        param_9 = unaff_r11[4];
        param_10 = (uint *)unaff_r11[5];
        *puVar3 = unaff_r11[6];
        unaff_r11[4] = unaff_r11[7];
        unaff_r11[5] = unaff_r11[8];
        unaff_r11[6] = param_8;
        unaff_r11[7] = param_9;
        unaff_r11[8] = (uint)param_10;
        iVar21 = FUN_0c80b670(puVar3,pbVar6,uVar23);
        bVar33 = bVar1 & 1;
        if (iVar21 < 0) {
          param_8 = *unaff_r11;
          param_9 = unaff_r11[1];
          param_10 = (uint *)unaff_r11[2];
          *unaff_r11 = *puVar3;
          unaff_r11[1] = unaff_r11[4];
          unaff_r11[2] = unaff_r11[5];
          *puVar3 = param_8;
          unaff_r11[4] = param_9;
          unaff_r11[5] = (uint)param_10;
        }
      }
    }
    else if (iVar21 < 0) goto code_r0x0c80c9d4;
  }
  if (bVar33 == 0) {
    pbVar6 = (byte *)((int)unaff_r11 + 0x19);
    uVar23 = (uint)(byte)((byte)unaff_r11[6] >> 1);
  }
  else {
    uVar23 = unaff_r11[7];
    pbVar6 = (byte *)unaff_r11[8];
  }
  if ((int)((uint)(byte)puVar30[-3] << 0x1f) < 0) {
    uVar13 = puVar30[-2];
    pbVar20 = (byte *)puVar30[-1];
  }
  else {
    uVar13 = (uint)(byte)((byte)puVar30[-3] >> 1);
    pbVar20 = (byte *)((int)puVar30 + -0xb);
  }
  uVar8 = uVar23;
  if (uVar13 <= uVar23) {
    uVar8 = uVar13;
  }
  iVar21 = FUN_0c130b48(pbVar20,pbVar6,uVar8);
  if (iVar21 == 0) {
    if (uVar23 <= uVar13) {
      return;
    }
  }
  else if (-1 < iVar21) {
    return;
  }
  puVar11 = unaff_r11 + 6;
  param_8 = *puVar11;
  param_9 = unaff_r11[7];
  param_10 = (uint *)unaff_r11[8];
  uVar23 = puVar30[-2];
  uVar13 = puVar30[-1];
  *puVar11 = puVar30[-3];
  unaff_r11[7] = uVar23;
  unaff_r11[8] = uVar13;
  puVar30[-3] = param_8;
  puVar30[-2] = param_9;
  puVar30[-1] = (uint)param_10;
  bVar1 = (byte)unaff_r11[6];
  if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
    uVar23 = unaff_r11[4];
    pbVar6 = (byte *)unaff_r11[5];
  }
  else {
    uVar23 = (uint)(byte)((byte)unaff_r11[3] >> 1);
    pbVar6 = (byte *)((int)unaff_r11 + 0xd);
  }
  bVar34 = (bVar1 & 1) == 0;
  if (bVar34) {
    bVar1 = bVar1 >> 1;
  }
  uVar13 = (uint)bVar1;
  if (bVar34) {
    pbVar20 = (byte *)((int)unaff_r11 + 0x19);
  }
  else {
    uVar13 = unaff_r11[7];
    pbVar20 = (byte *)unaff_r11[8];
  }
  uVar8 = uVar23;
  if (uVar13 <= uVar23) {
    uVar8 = uVar13;
  }
  iVar21 = FUN_0c130b48(pbVar20,pbVar6,uVar8);
  if (iVar21 == 0) {
    if (uVar23 <= uVar13) {
      return;
    }
  }
  else if (-1 < iVar21) {
    return;
  }
  param_8 = *puVar3;
  param_9 = unaff_r11[4];
  param_10 = (uint *)unaff_r11[5];
  *puVar3 = *puVar11;
  unaff_r11[4] = unaff_r11[7];
  unaff_r11[5] = unaff_r11[8];
  *puVar11 = param_8;
  unaff_r11[7] = param_9;
  unaff_r11[8] = (uint)param_10;
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    uVar23 = unaff_r11[1];
    pbVar6 = (byte *)unaff_r11[2];
  }
  else {
    pbVar6 = (byte *)((int)unaff_r11 + 1);
    uVar23 = (uint)(byte)((byte)*unaff_r11 >> 1);
  }
code_r0x0c80c6c4:
  puVar3 = unaff_r11 + 3;
  iVar21 = FUN_0c80b670(puVar3,pbVar6,uVar23);
  if (iVar21 < 0) {
    uVar23 = *unaff_r11;
    uVar13 = unaff_r11[1];
    uVar8 = unaff_r11[2];
    *unaff_r11 = *puVar3;
    unaff_r11[1] = unaff_r11[4];
    unaff_r11[2] = unaff_r11[5];
    *puVar3 = uVar23;
    unaff_r11[4] = uVar13;
    unaff_r11[5] = uVar8;
    return;
  }
  return;
}


