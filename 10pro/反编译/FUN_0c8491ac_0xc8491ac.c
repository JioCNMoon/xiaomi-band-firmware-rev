// FUN_0c8491ac @ 0xc8491ac  (thumb)

/* WARNING: Type propagation algorithm not settling */

code * FUN_0c8491ac(undefined4 param_1,code *param_2,code *param_3,undefined4 param_4)

{
  code cVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  code *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  ushort *puVar11;
  int iVar12;
  code *extraout_r1;
  ushort *puVar13;
  undefined1 *puVar14;
  code *pcVar15;
  uint uVar16;
  undefined1 *puVar17;
  ushort *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  uint uVar21;
  ushort *puVar22;
  undefined2 *puVar23;
  uint *puVar24;
  code *pcVar25;
  code *pcVar26;
  uint uVar27;
  ushort *puVar28;
  uint *puVar29;
  ushort *puVar30;
  uint uVar31;
  code *pcVar32;
  code *pcVar33;
  undefined1 *puVar34;
  uint *puVar35;
  undefined2 *puVar36;
  code *unaff_r9;
  code *pcVar37;
  uint *puVar38;
  uint *puVar39;
  code *pcVar40;
  uint *puVar41;
  undefined1 *puVar42;
  int iVar43;
  undefined *puVar44;
  undefined4 uVar45;
  undefined1 *puVar46;
  int iVar47;
  undefined8 uVar48;
  undefined4 uStack_c0;
  code *pcStack_bc;
  ushort *puStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  code *pcStack_a4;
  code *pcStack_a0;
  uint uStack_9c;
  code **ppcStack_98;
  code *pcStack_94;
  code *pcStack_90;
  code *pcStack_80;
  code *pcStack_7c;
  uint uStack_78;
  uint uStack_74;
  code **ppcStack_70;
  uint uStack_6c;
  code *pcStack_68;
  undefined4 uStack_64;
  code *pcStack_60;
  code *pcStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined1 **ppuStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  code *pcStack_44;
  code *pcStack_40;
  uint uStack_3c;
  code **ppcStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined *puStack_24;
  undefined4 uStack_20;
  
  if (param_2 == param_3) {
    return param_2;
  }
  cVar1 = *param_2;
  uStack_20 = param_4;
  if (cVar1 == (code)0x44) {
    iVar6 = FUN_0c30d820(param_1,1);
    *(ushort *)(iVar6 + 0x50) = *(ushort *)(iVar6 + 0x50) | 0x40;
    return param_2 + 1;
  }
  if (0x24 < (byte)((char)cVar1 + 0xadU)) {
    return param_2;
  }
  switch(cVar1) {
  case (code)0x53:
    uVar45 = 1;
    goto code_r0x0c8492de;
  default:
    goto LAB_0c849238;
  case (code)0x57:
    iVar6 = FUN_0c30d820(param_1,1);
    pcVar15 = (code *)(uint)*(byte *)(iVar6 + 0x55);
    puVar20 = (undefined1 *)(*(ushort *)(iVar6 + 0x50) | 0x60);
    *(short *)(iVar6 + 0x50) = (short)puVar20;
    if (pcVar15 != (code *)0x0) {
      uVar31 = (**(code **)(**(int **)(iVar6 + 0xc) + 0x14))(*(int **)(iVar6 + 0xc),0x5f);
      puVar17 = *(undefined1 **)(iVar6 + 0x18);
      puVar20 = *(undefined1 **)(iVar6 + 0x1c);
      if (puVar20 <= puVar17) {
        uVar27 = (int)puVar17 - *(int *)(iVar6 + 0x14);
        unaff_r9 = (code *)(uVar27 + 1);
        if ((int)unaff_r9 < 0) goto code_r0x0c84957e;
        uVar16 = (int)puVar20 - *(int *)(iVar6 + 0x14);
        if (uVar16 < 0x3fffffff) {
          pcVar15 = (code *)(uVar16 * 2);
          if (((code *)(uVar16 * 2) < unaff_r9) ||
             (unaff_r9 = pcVar15, pcVar26 = pcVar15, pcVar15 != (code *)0x0)) goto code_r0x0c849552;
        }
        else {
          unaff_r9 = (code *)0x7fffffff;
code_r0x0c849552:
          pcVar15 = (code *)FUN_0c689664(unaff_r9);
          pcVar26 = unaff_r9 + (int)pcVar15;
        }
        pcVar25 = pcVar15 + uVar27;
        if (pcVar25 != (code *)0x0) {
          pcVar15[uVar27] = SUB41(uVar31,0);
        }
        pcVar5 = *(code **)(iVar6 + 0x14);
        pcVar37 = *(code **)(iVar6 + 0x18);
        pcVar40 = pcVar25 + 1;
        pcVar32 = pcVar25;
        pcVar15 = pcVar37;
        if (pcVar37 != pcVar5) {
          do {
            pcVar15 = pcVar15 + -1;
            pcVar32[-1] = *pcVar15;
            pcVar32 = pcVar32 + -1;
          } while (pcVar5 != pcVar15);
          goto code_r0x0c84944e;
        }
        goto code_r0x0c849454;
      }
code_r0x0c849464:
      if (puVar17 != (undefined1 *)0x0) {
        *puVar17 = (char)uVar31;
      }
      *(undefined1 **)(iVar6 + 0x18) = puVar17 + 1;
      goto code_r0x0c849236;
    }
    pcVar26 = *(code **)(iVar6 + 0x18);
    pcVar15 = *(code **)(iVar6 + 0x1c);
    if (*(char *)(iVar6 + 0x56) != '\0') {
      if (pcVar26 < pcVar15) goto code_r0x0c84922c;
      uVar27 = (int)pcVar26 - *(int *)(iVar6 + 0x14);
      uVar31 = uVar27 + 1;
      if ((int)uVar31 < 0) goto code_r0x0c84957e;
      uVar21 = 0x3fffffff;
      uVar16 = (int)pcVar15 - *(int *)(iVar6 + 0x14);
      if (uVar16 < 0x3fffffff) {
        uVar21 = uVar16 * 2;
        if ((uVar16 * 2 < uVar31) || (uVar31 = uVar21, uVar21 != 0)) goto code_r0x0c849522;
        iVar12 = 0;
        iVar43 = 0;
      }
      else {
        uVar31 = 0x7fffffff;
code_r0x0c849522:
        iVar12 = FUN_0c689664(uVar31);
        iVar43 = iVar12 + uVar31;
      }
      uVar3 = (undefined1)uVar21;
      pcVar15 = (code *)(iVar12 + uVar27);
      if (pcVar15 != (code *)0x0) {
        uVar3 = 0x5f;
      }
      if (pcVar15 != (code *)0x0) {
        *(undefined1 *)(iVar12 + uVar27) = uVar3;
      }
      pcVar5 = *(code **)(iVar6 + 0x14);
      pcVar40 = *(code **)(iVar6 + 0x18);
      pcVar32 = pcVar15 + 1;
      pcVar25 = pcVar15;
      pcVar26 = pcVar40;
      if (pcVar40 == pcVar5) goto code_r0x0c8492c8;
      do {
        pcVar26 = pcVar26 + -1;
        pcVar25[-1] = *pcVar26;
        pcVar25 = pcVar25 + -1;
      } while (pcVar26 != pcVar5);
code_r0x0c8492c2:
      pcVar15 = pcVar15 + ((int)pcVar5 - (int)pcVar40);
      goto code_r0x0c8492c8;
    }
    if (pcVar15 != pcVar26) {
code_r0x0c84922c:
      if (pcVar26 != (code *)0x0) {
        *pcVar26 = (code)0x5f;
      }
      *(code **)(iVar6 + 0x18) = pcVar26 + 1;
      goto code_r0x0c849236;
    }
    puVar20 = *(undefined1 **)(iVar6 + 0x14);
    uVar27 = (int)pcVar15 - (int)puVar20;
    uVar31 = uVar27 + 1;
    if (-1 < (int)uVar31) {
      uVar16 = 0x3fffffff;
      if (uVar27 < 0x3fffffff) {
        uVar16 = uVar27 * 2;
        if ((uVar27 * 2 < uVar31) || (uVar31 = uVar16, uVar16 != 0)) goto code_r0x0c849572;
        iVar12 = 0;
        iVar43 = 0;
      }
      else {
        uVar31 = 0x7fffffff;
code_r0x0c849572:
        iVar12 = FUN_0c689664(uVar31);
        iVar43 = iVar12 + uVar31;
      }
      uVar3 = (undefined1)uVar16;
      pcVar15 = (code *)(iVar12 + uVar27);
      if (pcVar15 != (code *)0x0) {
        uVar3 = 0x5f;
      }
      if (pcVar15 != (code *)0x0) {
        *(undefined1 *)(iVar12 + uVar27) = uVar3;
      }
      pcVar5 = *(code **)(iVar6 + 0x14);
      pcVar40 = *(code **)(iVar6 + 0x18);
      pcVar32 = pcVar15 + 1;
      pcVar25 = pcVar15;
      pcVar26 = pcVar40;
      if (pcVar40 == pcVar5) goto code_r0x0c8492c8;
      do {
        pcVar26 = pcVar26 + -1;
        pcVar25[-1] = *pcVar26;
        pcVar25 = pcVar25 + -1;
      } while (pcVar5 != pcVar26);
      goto code_r0x0c8492c2;
    }
code_r0x0c84957e:
    puVar44 = &UNK_0c849583;
    uVar48 = heapcheck();
    pcVar26 = (code *)((ulonglong)uVar48 >> 0x20);
    iVar12 = (int)uVar48;
    if (pcVar26 == pcVar15) {
      return pcVar15;
    }
    uVar16 = (uint)(byte)*pcVar26;
    pcStack_30 = param_2;
    iStack_2c = iVar6;
    puStack_28 = &uStack_20;
    puStack_24 = puVar44;
    if (uVar16 == 0x30) {
      if (puVar20 == (undefined1 *)0x0) {
        FUN_0c30dcd4(iVar12,0);
      }
      else {
        FUN_0c15cecc(puVar20,0);
      }
      goto LAB_0c8495ea;
    }
    pcVar25 = pcVar15;
    if (0x15 < (uVar16 - 99 & 0xff)) {
LAB_0c8495c6:
      if ((uVar16 != 0x5f) &&
         (((int)(uVar16 << 0x18) < 0 ||
          (pcVar15 = *(code **)(*(int *)(*(int *)(iVar12 + 4) + 8) + uVar16 * 4),
          ((uint)pcVar15 & 0x60) == 0)))) goto joined_r0x0c8496f8;
      goto LAB_0c849754;
    }
    break;
  case (code)0x64:
    iVar6 = FUN_0c30d820(param_1,0);
    *(ushort *)(iVar6 + 0x50) = *(ushort *)(iVar6 + 0x50) | 0x40;
    return param_2 + 1;
  case (code)0x73:
    uVar45 = 0;
code_r0x0c8492de:
    iVar6 = FUN_0c30d820(param_1,uVar45);
    *(ushort *)(iVar6 + 0x50) = *(ushort *)(iVar6 + 0x50) | 1;
    return param_2 + 1;
  case (code)0x77:
    iVar6 = FUN_0c30d820(param_1,0);
    pcVar15 = (code *)(uint)*(byte *)(iVar6 + 0x55);
    puVar20 = (undefined1 *)(*(ushort *)(iVar6 + 0x50) | 0x60);
    *(short *)(iVar6 + 0x50) = (short)puVar20;
    if (pcVar15 == (code *)0x0) {
      pcVar26 = *(code **)(iVar6 + 0x18);
      pcVar15 = *(code **)(iVar6 + 0x1c);
      if (*(char *)(iVar6 + 0x56) == '\0') {
        if (pcVar26 != pcVar15) goto code_r0x0c84922c;
        pcVar15 = *(code **)(iVar6 + 0x14);
        uVar27 = (int)pcVar26 - (int)pcVar15;
        uVar31 = uVar27 + 1;
        if ((int)uVar31 < 0) goto code_r0x0c84957e;
        uVar16 = 0x3fffffff;
        if (uVar27 < 0x3fffffff) {
          uVar16 = uVar27 * 2;
          if ((uVar27 * 2 < uVar31) || (uVar31 = uVar16, uVar16 != 0)) goto code_r0x0c849562;
          iVar12 = 0;
          iVar43 = 0;
        }
        else {
          uVar31 = 0x7fffffff;
code_r0x0c849562:
          iVar12 = FUN_0c689664(uVar31);
          iVar43 = iVar12 + uVar31;
        }
        uVar3 = (undefined1)uVar16;
        pcVar15 = (code *)(iVar12 + uVar27);
        if (pcVar15 != (code *)0x0) {
          uVar3 = 0x5f;
        }
        if (pcVar15 != (code *)0x0) {
          *(undefined1 *)(iVar12 + uVar27) = uVar3;
        }
        pcVar5 = *(code **)(iVar6 + 0x14);
        pcVar40 = *(code **)(iVar6 + 0x18);
        pcVar32 = pcVar15 + 1;
        pcVar25 = pcVar15;
        pcVar26 = pcVar40;
        if (pcVar40 != pcVar5) {
          do {
            pcVar26 = pcVar26 + -1;
            pcVar25[-1] = *pcVar26;
            pcVar25 = pcVar25 + -1;
          } while (pcVar26 != pcVar5);
          goto code_r0x0c8492c2;
        }
      }
      else {
        if (pcVar26 < pcVar15) goto code_r0x0c84922c;
        uVar27 = (int)pcVar26 - *(int *)(iVar6 + 0x14);
        uVar31 = uVar27 + 1;
        if ((int)uVar31 < 0) goto code_r0x0c84957e;
        uVar21 = 0x3fffffff;
        uVar16 = (int)pcVar15 - *(int *)(iVar6 + 0x14);
        if (uVar16 < 0x3fffffff) {
          uVar21 = uVar16 * 2;
          if ((uVar16 * 2 < uVar31) || (uVar31 = uVar21, uVar21 != 0)) goto code_r0x0c849532;
          iVar12 = 0;
          iVar43 = 0;
        }
        else {
          uVar31 = 0x7fffffff;
code_r0x0c849532:
          iVar12 = FUN_0c689664(uVar31);
          iVar43 = iVar12 + uVar31;
        }
        uVar3 = (undefined1)uVar21;
        pcVar15 = (code *)(iVar12 + uVar27);
        if (pcVar15 != (code *)0x0) {
          uVar3 = 0x5f;
        }
        if (pcVar15 != (code *)0x0) {
          *(undefined1 *)(iVar12 + uVar27) = uVar3;
        }
        pcVar5 = *(code **)(iVar6 + 0x14);
        pcVar40 = *(code **)(iVar6 + 0x18);
        pcVar32 = pcVar15 + 1;
        pcVar25 = pcVar15;
        pcVar26 = pcVar40;
        if (pcVar40 != pcVar5) {
          do {
            pcVar26 = pcVar26 + -1;
            pcVar25[-1] = *pcVar26;
            pcVar25 = pcVar25 + -1;
          } while (pcVar26 != pcVar5);
          goto code_r0x0c8492c2;
        }
      }
code_r0x0c8492c8:
      *(code **)(iVar6 + 0x14) = pcVar15;
      iVar12 = *(int *)(iVar6 + 0x1c);
      *(code **)(iVar6 + 0x18) = pcVar32;
      *(int *)(iVar6 + 0x1c) = iVar43;
    }
    else {
      uVar31 = (**(code **)(**(int **)(iVar6 + 0xc) + 0x14))(*(int **)(iVar6 + 0xc),0x5f);
      puVar17 = *(undefined1 **)(iVar6 + 0x18);
      puVar20 = *(undefined1 **)(iVar6 + 0x1c);
      if (puVar17 < puVar20) goto code_r0x0c849464;
      uVar27 = (int)puVar17 - *(int *)(iVar6 + 0x14);
      unaff_r9 = (code *)(uVar27 + 1);
      if ((int)unaff_r9 < 0) goto code_r0x0c84957e;
      uVar16 = (int)puVar20 - *(int *)(iVar6 + 0x14);
      if (uVar16 < 0x3fffffff) {
        pcVar15 = (code *)(uVar16 * 2);
        if (((code *)(uVar16 * 2) < unaff_r9) ||
           (unaff_r9 = pcVar15, pcVar26 = pcVar15, pcVar15 != (code *)0x0)) goto code_r0x0c849542;
      }
      else {
        unaff_r9 = (code *)0x7fffffff;
code_r0x0c849542:
        pcVar15 = (code *)FUN_0c689664(unaff_r9);
        pcVar26 = unaff_r9 + (int)pcVar15;
      }
      pcVar25 = pcVar15 + uVar27;
      if (pcVar25 != (code *)0x0) {
        pcVar15[uVar27] = SUB41(uVar31,0);
      }
      pcVar5 = *(code **)(iVar6 + 0x14);
      pcVar37 = *(code **)(iVar6 + 0x18);
      pcVar40 = pcVar25 + 1;
      pcVar32 = pcVar25;
      pcVar15 = pcVar37;
      if (pcVar37 != pcVar5) {
        do {
          pcVar15 = pcVar15 + -1;
          pcVar32[-1] = *pcVar15;
          pcVar32 = pcVar32 + -1;
        } while (pcVar15 != pcVar5);
code_r0x0c84944e:
        pcVar25 = pcVar25 + ((int)pcVar5 - (int)pcVar37);
      }
code_r0x0c849454:
      *(code **)(iVar6 + 0x14) = pcVar25;
      iVar12 = *(int *)(iVar6 + 0x1c);
      *(code **)(iVar6 + 0x18) = pcVar40;
      *(code **)(iVar6 + 0x1c) = pcVar26;
    }
    if (pcVar5 != (code *)0x0) {
      FUN_0c688864(pcVar5,iVar12 - (int)pcVar5);
    }
code_r0x0c849236:
    param_2 = param_2 + 1;
LAB_0c849238:
    return param_2;
  }
  switch(uVar16) {
  case 99:
    if (((pcVar15 != pcVar26 + 1) && (uVar16 = (uint)(byte)pcVar26[1], 0x40 < uVar16)) &&
       ((uVar16 < 0x5b || (pcVar15 = (code *)(uVar16 - 0x61), pcVar15 < (code *)0x1a)))) {
      if (puVar20 == (undefined1 *)0x0) {
        FUN_0c30dcd4(iVar12,uVar16 & 0x1f);
      }
      else {
        FUN_0c15cecc(puVar20);
      }
      return pcVar26 + 2;
    }
    break;
  default:
    goto LAB_0c8495c6;
  case 0x66:
    uVar16 = 0xc;
    goto joined_r0x0c849634;
  case 0x6e:
    uVar16 = 10;
    goto joined_r0x0c849634;
  case 0x72:
    uVar16 = 0xd;
    goto joined_r0x0c8496f8;
  case 0x74:
    uVar16 = 9;
joined_r0x0c849634:
    if (puVar20 == (undefined1 *)0x0) {
LAB_0c849628:
      FUN_0c30dcd4(iVar12,uVar16);
    }
    else {
code_r0x0c8495e4:
      FUN_0c15cecc(puVar20);
    }
LAB_0c8495ea:
    return pcVar26 + 1;
  case 0x75:
    if (pcVar15 != pcVar26 + 1) {
      uVar16 = (uint)(byte)pcVar26[1];
      if (((uVar16 & 0xf8) == 0x30) || ((uVar16 & 0xfe) == 0x38)) {
        iVar6 = uVar16 - 0x30;
      }
      else {
        if (5 < (uVar16 | 0x20) - 0x61) break;
        iVar6 = (uVar16 | 0x20) - 0x57;
      }
      pcVar25 = pcVar26 + 2;
      if (pcVar15 != pcVar25) {
        uVar16 = (uint)(byte)pcVar26[2];
        if (((uVar16 & 0xf8) == 0x30) || ((uVar16 & 0xfe) == 0x38)) {
          iVar43 = uVar16 - 0x30;
        }
        else {
          pcVar26 = (code *)((uVar16 | 0x20) - 0x61);
          if ((code *)0x5 < pcVar26) break;
          iVar43 = (uVar16 | 0x20) - 0x57;
        }
        pcVar5 = (code *)(iVar43 + iVar6 * 0x10);
        goto code_r0x0c84968e;
      }
    }
    break;
  case 0x76:
    uVar16 = 0xb;
joined_r0x0c8496f8:
    if (puVar20 != (undefined1 *)0x0) goto code_r0x0c8495e4;
    goto LAB_0c849628;
  case 0x78:
    pcVar5 = (code *)0x0;
    pcVar25 = pcVar26;
code_r0x0c84968e:
    pcVar26 = pcVar5;
    if (pcVar15 != pcVar25 + 1) {
      uVar16 = (uint)(byte)pcVar25[1];
      if (((uVar16 & 0xf8) == 0x30) || ((uVar16 & 0xfe) == 0x38)) {
        iVar6 = uVar16 - 0x30;
      }
      else {
        if (5 < (uVar16 | 0x20) - 0x61) break;
        iVar6 = (uVar16 | 0x20) - 0x57;
      }
      if (pcVar15 != pcVar25 + 2) {
        uVar16 = (uint)(byte)pcVar25[2];
        if (((uVar16 & 0xf8) == 0x30) || ((uVar16 & 0xfe) == 0x38)) {
          iVar43 = uVar16 - 0x30;
code_r0x0c8496e0:
          if (puVar20 == (undefined1 *)0x0) {
            FUN_0c30dcd4(iVar12,iVar43 + (iVar6 + (int)pcVar26 * 0x10) * 0x10 & 0xff);
          }
          else {
            FUN_0c15cecc(puVar20);
          }
          return pcVar25 + 3;
        }
        pcVar15 = (code *)((uVar16 | 0x20) - 0x61);
        if (pcVar15 < (code *)0x6) {
          iVar43 = (uVar16 | 0x20) - 0x57;
          goto code_r0x0c8496e0;
        }
      }
    }
  }
LAB_0c849754:
  uVar45 = 0xc849759;
  uVar48 = heapcheck();
  uVar21 = (uint)((ulonglong)uVar48 >> 0x20);
  uVar16 = (uint)uVar48;
  if ((uVar21 & 0xf8) == 0x30) {
    if (8 < uVar21 - 0x31) {
      return (code *)0x0;
    }
  }
  else if ((uVar21 & 0xfe) != 0x38) {
    return (code *)0x0;
  }
  pcVar32 = *(code **)(uVar16 + 0x10);
  pcVar5 = (code *)(uVar21 - 0x30);
  puStack_48 = puVar20;
  pcStack_44 = pcVar26;
  pcStack_40 = pcVar25;
  uStack_3c = uVar27;
  ppcStack_38 = &pcStack_30;
  uStack_34 = uVar45;
  if (pcVar5 <= pcVar32) {
    if ((int)((uint)*(ushort *)(uVar16 + 0xc) << 0x1f) < 0) {
      puVar7 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar7 != (undefined4 *)0x0) {
        iVar6 = *(int *)(uVar16 + 0x24);
        uVar45 = 0x2cd00890;
LAB_0c84979c:
        puVar7[1] = *(undefined4 *)(iVar6 + 4);
        *puVar7 = uVar45;
        FUN_0c150f80(puVar7 + 2,uVar16);
        uVar45 = *(undefined4 *)(uVar16 + 8);
        puVar7[3] = *(undefined4 *)(uVar16 + 4);
        puVar7[4] = uVar45;
        puVar7[5] = pcVar5;
      }
    }
    else {
      if (-1 < (int)((uint)*(ushort *)(uVar16 + 0xc) << 0x1c)) {
        puVar7 = (undefined4 *)FUN_0c689664(0xc);
        iVar6 = *(int *)(uVar16 + 0x24);
        if (puVar7 != (undefined4 *)0x0) {
          uVar45 = *(undefined4 *)(iVar6 + 4);
          puVar7[2] = pcVar5;
          *puVar7 = 0x2cd008c0;
          puVar7[1] = uVar45;
        }
        *(undefined4 **)(iVar6 + 4) = puVar7;
        goto LAB_0c8497d0;
      }
      puVar7 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar7 != (undefined4 *)0x0) {
        iVar6 = *(int *)(uVar16 + 0x24);
        uVar45 = 0x2cd008a8;
        goto LAB_0c84979c;
      }
    }
    *(undefined4 **)(*(int *)(uVar16 + 0x24) + 4) = puVar7;
LAB_0c8497d0:
    *(undefined4 *)(uVar16 + 0x24) = *(undefined4 *)(*(int *)(uVar16 + 0x24) + 4);
    return (code *)0x1;
  }
  uVar45 = 0xc8497f1;
  heapcheck();
  pcVar26 = pcVar32;
  pcStack_60 = pcVar32;
  pcStack_5c = pcVar5;
  uStack_58 = uVar16;
  uStack_54 = uVar27;
  ppuStack_50 = &puStack_48;
  uStack_4c = uVar45;
  if (pcVar15 == extraout_r1) goto LAB_0c8498fe;
  uVar21 = (uint)(byte)*extraout_r1;
  if (uVar21 == 0x22) goto LAB_0c84986c;
  pcVar26 = (code *)(uVar21 - 0x2f);
  uVar16 = (uint)pcVar26 & 0xff;
  pcVar5 = extraout_r1;
  if (uVar16 < 0x48) {
    switch(uVar21) {
    default:
      pcVar26 = (code *)(uVar21 - 0x30);
      uVar21 = (uint)pcVar26 & 0xff;
      if (uVar21 < 8) {
        pcVar25 = extraout_r1 + 1;
        if ((pcVar15 != pcVar25) && (((byte)extraout_r1[1] - 0x30 & 0xff) < 8)) {
          pcVar25 = extraout_r1 + 2;
          uVar21 = ((byte)extraout_r1[1] - 0x30) + (int)pcVar26 * 8;
          if ((pcVar15 == pcVar25) || (7 < ((byte)extraout_r1[2] - 0x30 & 0xff))) {
            uVar21 = uVar21 & 0xff;
          }
          else {
            pcVar25 = extraout_r1 + 3;
            uVar21 = ((byte)extraout_r1[2] - 0x30) + uVar21 * 8 & 0xff;
          }
        }
        if (pcVar32 == (code *)0x0) {
          FUN_0c30dcd4((uint)pcVar15 >> 2,uVar21);
          return pcVar25;
        }
        FUN_0c15cecc();
        return pcVar25;
      }
      goto LAB_0c8498fe;
    case 0x61:
      uVar21 = 7;
      break;
    case 0x62:
      uVar21 = 8;
      break;
    case 0x66:
      uVar21 = 0xc;
      break;
    case 0x6e:
      uVar21 = 10;
      break;
    case 0x72:
      uVar21 = 0xd;
      break;
    case 0x74:
      uVar21 = 9;
      break;
    case 0x76:
      uVar21 = 0xb;
    case 0x2f:
    case 0x5c:
LAB_0c84986c:
    }
    if (pcVar32 == (code *)0x0) {
      FUN_0c30dcd4((uint)pcVar15 >> 2,uVar21);
    }
    else {
      FUN_0c15cecc();
    }
    return extraout_r1 + 1;
  }
LAB_0c8498fe:
  uVar45 = 0xc849903;
  uVar48 = heapcheck();
  pcVar25 = (code *)((ulonglong)uVar48 >> 0x20);
  uVar21 = (uint)uVar48;
  if (pcVar15 == pcVar25) {
    return pcVar25;
  }
  if (*pcVar25 != (code)0x5c) {
    return pcVar25;
  }
  pcVar33 = pcVar25 + 1;
  pcVar32 = (code *)0x5c;
  pcVar40 = pcVar15;
  pcVar37 = unaff_r9;
  pcStack_80 = pcVar26;
  pcStack_7c = pcVar5;
  uStack_78 = uVar16;
  uStack_74 = uVar27;
  ppcStack_70 = &pcStack_60;
  uStack_6c = uVar31;
  pcStack_68 = unaff_r9;
  uStack_64 = uVar45;
  if (pcVar15 == pcVar33) {
LAB_0c8499b4:
    uVar45 = heapcheck();
    uVar48 = CONCAT44(pcVar32 + uVar27,uVar45);
    pcVar26 = pcVar40 + -(int)(pcVar32 + uVar27);
    pcStack_a4 = pcVar25;
    pcStack_a0 = pcVar15;
    uStack_9c = uVar27;
    ppcStack_98 = &pcStack_80;
    pcStack_94 = pcVar33;
    pcStack_90 = pcVar37;
    if (1 < (int)pcVar26) goto LAB_0c8499d0;
LAB_0c8499cc:
    uVar48 = heapcheck();
LAB_0c8499d0:
    pcVar25 = (code *)((ulonglong)uVar48 >> 0x20);
    pcVar26 = pcVar26 + -1 + (int)pcVar25;
    pcVar15 = pcVar25;
LAB_0c8499de:
    pcVar5 = pcVar15 + 1;
    if ((*pcVar15 != (code)0x3d) || (pcVar15[1] != (code)0x5d)) goto LAB_0c8499da;
    if (pcVar15 == pcVar40) goto LAB_0c8499cc;
    FUN_0c8480ac(&uStack_c0,(int)uVar48,pcVar25,pcVar15);
    pcVar40 = (code *)(uStack_c0 << 0x1f);
    if ((int)pcVar40 < 0) {
      puVar13 = puStack_b8;
      pcVar26 = pcStack_bc;
      if (pcStack_bc == (code *)0x0) goto LAB_0c8499cc;
    }
    else {
      pcVar26 = (code *)(uStack_c0 >> 1 & 0x7f);
      if (pcVar26 == (code *)0x0) goto LAB_0c8499cc;
      puVar13 = (ushort *)((int)&uStack_c0 + 1);
    }
    FUN_0c847fd8(&uStack_b4,(int)uVar48,puVar13,pcVar26 + (int)puVar13);
    uVar31 = uStack_ac;
    pcVar40 = (code *)(uStack_b4 & 1);
    uVar27 = uStack_b0;
    if ((uStack_b4 & 1) == 0) {
      uVar27 = (uStack_b4 & 0xff) >> 1;
    }
    if (uVar27 != 0) {
      pcVar25 = *(code **)(pcVar32 + 0x48);
      if (pcVar25 != *(code **)(pcVar32 + 0x4c)) {
        if (pcVar25 != (code *)0x0) {
          if ((uStack_b4 & 1) == 0) {
            *(uint *)pcVar25 = uStack_b4;
            *(uint *)(pcVar25 + 4) = uStack_b0;
            *(uint *)(pcVar25 + 8) = uStack_ac;
            pcVar40 = (code *)(uStack_b4 & 1);
          }
          else {
            if (uStack_b0 < 0xb) {
              pcVar26 = pcVar25 + 1;
              *pcVar25 = SUB41(uStack_b0 << 1,0);
            }
            else {
              pcVar26 = *(code **)(pcVar32 + 0x4c);
              if (0xffffffef < uStack_b0) goto LAB_0c8499cc;
              uVar27 = uStack_b0 + 0x10 & 0xfffffff0;
              pcVar26 = (code *)FUN_0c689664(uVar27);
              *(uint *)pcVar25 = uVar27 | 1;
              *(uint *)(pcVar25 + 4) = uStack_b0;
              *(code **)(pcVar25 + 8) = pcVar26;
            }
            func_0x0c4c7d80(pcVar26,uVar31,uStack_b0 + 1);
            pcVar40 = (code *)(uStack_b4 & 1);
          }
        }
        *(code **)(pcVar32 + 0x48) = pcVar25 + 0xc;
        goto LAB_0c849a56;
      }
      uVar31 = (int)pcVar25 - *(int *)(pcVar32 + 0x44);
      iVar6 = (int)uVar31 >> 2;
      pcVar40 = (code *)0x15555555;
      pcVar25 = (code *)(iVar6 * -0x55555555) + 1;
      pcVar26 = (code *)(iVar6 * -0x55555555);
      if ((code *)0x15555555 < pcVar25) goto LAB_0c8499cc;
      pcVar40 = (code *)0x7fffffec;
      if (uVar31 < 0x7fffffed) {
        pcVar40 = (code *)(iVar6 * 0x55555556);
        if ((code *)(iVar6 * 0x55555556) < pcVar25) {
          iVar6 = uVar31 + 0xc;
          goto LAB_0c849bb0;
        }
        if (pcVar40 != (code *)0x0) {
          iVar6 = iVar6 << 3;
          goto LAB_0c849bb0;
        }
        iVar12 = 0;
        iVar6 = 0;
      }
      else {
        iVar6 = -4;
LAB_0c849bb0:
        iVar12 = FUN_0c689664(iVar6);
        iVar6 = iVar6 + iVar12;
      }
      uVar27 = uStack_ac;
      puVar38 = (uint *)(iVar12 + uVar31);
      if (puVar38 != (uint *)0x0) {
        if ((int)(uStack_b4 & 0xff) << 0x1f < 0) {
          if (uStack_b0 < 0xb) {
            puVar20 = (undefined1 *)((int)puVar38 + 1);
            *(char *)puVar38 = (char)(uStack_b0 << 1);
          }
          else {
            pcVar26 = (code *)(uStack_b4 & 0xff);
            if (0xffffffef < uStack_b0) goto LAB_0c8499cc;
            uVar31 = uStack_b0 + 0x10 & 0xfffffff0;
            puVar20 = (undefined1 *)FUN_0c689664(uVar31);
            *puVar38 = uVar31 | 1;
            puVar38[1] = uStack_b0;
            puVar38[2] = (uint)puVar20;
          }
          func_0x0c4c7d80(puVar20,uVar27,uStack_b0 + 1);
        }
        else {
          *puVar38 = uStack_b4;
          puVar38[1] = uStack_b0;
          puVar38[2] = uStack_ac;
        }
      }
      puVar35 = *(uint **)(pcVar32 + 0x44);
      puVar41 = *(uint **)(pcVar32 + 0x48);
      puVar29 = puVar41;
      puVar39 = puVar38;
      if (puVar41 != puVar35) goto LAB_0c849be8;
      *(uint **)(pcVar32 + 0x44) = puVar38;
      iVar43 = *(int *)(pcVar32 + 0x4c);
      *(uint **)(pcVar32 + 0x48) = puVar38 + 3;
      *(int *)(pcVar32 + 0x4c) = iVar6;
      goto LAB_0c84a03a;
    }
    if (-1 < (int)(uStack_c0 << 0x1f)) {
      pcVar26 = (code *)(uStack_c0 >> 1 & 0x7f);
      if (pcVar26 == (code *)0x1) {
        uVar3 = uStack_c0._1_1_;
        if (pcVar32[0x55] == (code)0x0) goto FUN_0c849a94;
LAB_0c849b30:
        pcVar26 = *(code **)(**(int **)(pcVar32 + 0xc) + 0x14);
        uVar3 = (*pcVar26)(*(int **)(pcVar32 + 0xc),uVar3);
        puVar17 = *(undefined1 **)(pcVar32 + 0x18);
        puVar20 = *(undefined1 **)(pcVar32 + 0x1c);
        if (puVar17 < puVar20) {
          if (puVar17 != (undefined1 *)0x0) {
            *puVar17 = uVar3;
          }
          *(undefined1 **)(pcVar32 + 0x18) = puVar17 + 1;
          pcVar40 = (code *)(uStack_b4 & 1);
          goto LAB_0c849a56;
        }
        puVar14 = *(undefined1 **)(pcVar32 + 0x14);
        puVar34 = puVar17 + (1 - (int)puVar14);
        if (-1 < (int)puVar34) {
          uVar31 = (int)puVar20 - (int)puVar14;
          if (uVar31 < 0x3fffffff) {
            puVar19 = (undefined1 *)(uVar31 * 2);
            if (((undefined1 *)(uVar31 * 2) < puVar34) ||
               (puVar46 = puVar14, puVar34 = puVar19, puVar42 = puVar17,
               puVar19 != (undefined1 *)0x0)) goto LAB_0c849ff0;
          }
          else {
            puVar34 = (undefined1 *)0x7fffffff;
LAB_0c849ff0:
            puVar19 = (undefined1 *)FUN_0c689664(puVar34);
            puVar46 = *(undefined1 **)(pcVar32 + 0x14);
            puVar42 = *(undefined1 **)(pcVar32 + 0x18);
            puVar20 = *(undefined1 **)(pcVar32 + 0x1c);
            puVar34 = puVar34 + (int)puVar19;
          }
          puVar9 = puVar17 + ((int)puVar19 - (int)puVar14);
          if (puVar9 != (undefined1 *)0x0) {
            puVar17[(int)puVar19 - (int)puVar14] = uVar3;
          }
          puVar19 = puVar9 + 1;
          puVar14 = puVar9;
          puVar17 = puVar42;
          if (puVar42 != puVar46) {
            do {
              puVar17 = puVar17 + -1;
              puVar14[-1] = *puVar17;
              puVar14 = puVar14 + -1;
            } while (puVar46 != puVar17);
            puVar9 = puVar9 + ((int)puVar46 - (int)puVar42);
          }
          *(undefined1 **)(pcVar32 + 0x14) = puVar9;
          *(undefined1 **)(pcVar32 + 0x18) = puVar19;
          *(undefined1 **)(pcVar32 + 0x1c) = puVar34;
joined_r0x0c849e06:
          if (puVar46 != (undefined1 *)0x0) {
            FUN_0c688864(puVar46,(int)puVar20 - (int)puVar46);
            pcVar40 = (code *)(uStack_b4 & 1);
            goto LAB_0c849a56;
          }
          goto LAB_0c849edc;
        }
      }
      else if (pcVar26 == (code *)0x2) {
        puVar13 = (ushort *)((int)&uStack_c0 + 1);
        goto LAB_0c849c68;
      }
      goto LAB_0c8499cc;
    }
    if (pcStack_bc != (code *)0x1) {
      puVar13 = puStack_b8;
      pcVar26 = pcStack_bc;
      if (pcStack_bc == (code *)0x2) {
LAB_0c849c68:
        uVar2 = *puVar13;
        if (pcVar32[0x55] == (code)0x0) {
          puVar28 = *(ushort **)(pcVar32 + 0x3c);
          puVar13 = *(ushort **)(pcVar32 + 0x40);
          if (pcVar32[0x56] == (code)0x0) {
            if (puVar28 < puVar13) goto LAB_0c849d1c;
            puVar11 = *(ushort **)(pcVar32 + 0x38);
            iVar6 = (int)puVar28 - (int)puVar11;
            pcVar26 = (code *)(iVar6 >> 1);
            pcVar40 = pcVar26 + 1;
            if (-1 < (int)pcVar40) {
              pcVar26 = (code *)((int)puVar13 - (int)puVar11);
              if (pcVar26 < (code *)0x7ffffffd) {
                if (pcVar26 < pcVar40) {
                  iVar12 = iVar6 + 2;
                  goto LAB_0c849f68;
                }
                if (pcVar26 != (code *)0x0) {
                  iVar12 = (int)pcVar26 * 2;
                  goto LAB_0c849f68;
                }
                iVar43 = 0;
                iVar12 = 0;
              }
              else {
                iVar12 = -2;
LAB_0c849f68:
                iVar43 = FUN_0c689664(iVar12);
                puVar11 = *(ushort **)(pcVar32 + 0x38);
                puVar28 = *(ushort **)(pcVar32 + 0x3c);
                puVar13 = *(ushort **)(pcVar32 + 0x40);
                iVar12 = iVar12 + iVar43;
              }
              iVar47 = iVar43 + iVar6;
              if (iVar47 != 0) {
                *(ushort *)(iVar43 + iVar6) = uVar2;
              }
              iVar43 = iVar47 + 2;
              iVar6 = iVar47;
              puVar8 = puVar28;
              if (puVar28 != puVar11) {
                do {
                  puVar30 = puVar8;
                  *(ushort *)(iVar6 + -2) = puVar30[-1];
                  iVar6 = iVar6 + -2;
                  puVar8 = puVar30 + -1;
                } while (puVar11 != puVar30 + -1);
                iVar47 = iVar47 + ~((int)puVar28 - (int)puVar30 & 0xfffffffeU ^ 1);
              }
              *(int *)(pcVar32 + 0x38) = iVar47;
              *(int *)(pcVar32 + 0x3c) = iVar43;
              *(int *)(pcVar32 + 0x40) = iVar12;
              goto joined_r0x0c849b06;
            }
          }
          else {
            if (puVar28 < puVar13) {
LAB_0c849d1c:
              if (puVar28 != (ushort *)0x0) {
                *puVar28 = uVar2;
              }
              pcVar40 = (code *)(uStack_b4 & 1);
              *(ushort **)(pcVar32 + 0x3c) = puVar28 + 1;
              goto LAB_0c849a56;
            }
            puVar11 = *(ushort **)(pcVar32 + 0x38);
            iVar6 = (int)puVar28 - (int)puVar11;
            pcVar26 = (code *)(iVar6 >> 1);
            pcVar40 = pcVar26 + 1;
            if (-1 < (int)pcVar40) {
              pcVar26 = (code *)((int)puVar13 - (int)puVar11);
              if (pcVar26 < (code *)0x7ffffffd) {
                if (pcVar26 < pcVar40) {
                  iVar12 = iVar6 + 2;
                  goto LAB_0c849cac;
                }
                if (pcVar26 != (code *)0x0) {
                  iVar12 = (int)pcVar26 * 2;
                  goto LAB_0c849cac;
                }
                iVar43 = 0;
                iVar12 = 0;
              }
              else {
                iVar12 = -2;
LAB_0c849cac:
                iVar43 = FUN_0c689664(iVar12);
                puVar11 = *(ushort **)(pcVar32 + 0x38);
                puVar28 = *(ushort **)(pcVar32 + 0x3c);
                puVar13 = *(ushort **)(pcVar32 + 0x40);
                iVar12 = iVar12 + iVar43;
              }
              puVar8 = (ushort *)(iVar43 + iVar6);
              if (puVar8 != (ushort *)0x0) {
                *(ushort *)(iVar43 + iVar6) = uVar2;
              }
              puVar30 = puVar8 + 1;
              if (puVar28 != puVar11) {
                puVar18 = puVar28;
                puVar22 = puVar8;
                do {
                  puVar22 = puVar22 + -1;
                  *puVar22 = puVar18[-1];
                  puVar18 = puVar18 + -1;
                } while ((ushort *)(((int)puVar8 - (int)puVar28) + (int)puVar11) != puVar22);
                puVar8 = (ushort *)
                         ((int)puVar8 +
                         ~((uint)((int)puVar28 + (-2 - (int)puVar11)) & 0xfffffffe ^ 1));
              }
              *(ushort **)(pcVar32 + 0x38) = puVar8;
              *(ushort **)(pcVar32 + 0x3c) = puVar30;
              *(int *)(pcVar32 + 0x40) = iVar12;
              if (puVar11 == (ushort *)0x0) goto LAB_0c849edc;
              goto LAB_0c849b0a;
            }
          }
        }
        else {
          uVar3 = (**(code **)(**(int **)(pcVar32 + 0xc) + 0x14))
                            (*(int **)(pcVar32 + 0xc),(char)uVar2);
          uVar4 = (**(code **)(**(int **)(pcVar32 + 0xc) + 0x14))
                            (*(int **)(pcVar32 + 0xc),uVar2 >> 8);
          puVar17 = *(undefined1 **)(pcVar32 + 0x3c);
          puVar20 = *(undefined1 **)(pcVar32 + 0x40);
          if (puVar17 < puVar20) {
            if (puVar17 != (undefined1 *)0x0) {
              *puVar17 = uVar3;
              puVar17[1] = uVar4;
            }
            *(undefined1 **)(pcVar32 + 0x3c) = puVar17 + 2;
            pcVar40 = (code *)(uStack_b4 & 1);
            goto LAB_0c849a56;
          }
          puVar46 = *(undefined1 **)(pcVar32 + 0x38);
          iVar6 = (int)puVar17 - (int)puVar46;
          pcVar26 = (code *)(iVar6 >> 1);
          pcVar40 = pcVar26 + 1;
          if (-1 < (int)pcVar40) {
            pcVar26 = (code *)(puVar20 + -(int)puVar46);
            if (pcVar26 < (code *)0x7ffffffd) {
              if (pcVar26 < pcVar40) {
                iVar12 = iVar6 + 2;
                goto LAB_0c849e7c;
              }
              if (pcVar26 != (code *)0x0) {
                iVar12 = (int)pcVar26 * 2;
                goto LAB_0c849e7c;
              }
              iVar43 = 0;
              iVar12 = 0;
            }
            else {
              iVar12 = -2;
LAB_0c849e7c:
              iVar43 = FUN_0c689664(iVar12);
              puVar46 = *(undefined1 **)(pcVar32 + 0x38);
              puVar17 = *(undefined1 **)(pcVar32 + 0x3c);
              puVar20 = *(undefined1 **)(pcVar32 + 0x40);
              iVar12 = iVar12 + iVar43;
            }
            puVar10 = (undefined2 *)(iVar43 + iVar6);
            if (puVar10 != (undefined2 *)0x0) {
              *(undefined1 *)(iVar43 + iVar6) = uVar3;
              *(undefined1 *)((int)puVar10 + 1) = uVar4;
            }
            puVar36 = puVar10 + 1;
            if (puVar17 != puVar46) {
              puVar34 = puVar17;
              puVar23 = puVar10;
              do {
                puVar23 = puVar23 + -1;
                *puVar23 = *(undefined2 *)(puVar34 + -2);
                puVar34 = puVar34 + -2;
              } while ((undefined2 *)(puVar46 + ((int)puVar10 - (int)puVar17)) != puVar23);
              puVar10 = (undefined2 *)
                        ((int)puVar10 + ~((uint)(puVar17 + (-2 - (int)puVar46)) & 0xfffffffe ^ 1));
            }
            *(undefined2 **)(pcVar32 + 0x38) = puVar10;
            *(undefined2 **)(pcVar32 + 0x3c) = puVar36;
            *(int *)(pcVar32 + 0x40) = iVar12;
            goto joined_r0x0c849e06;
          }
        }
      }
      goto LAB_0c8499cc;
    }
    uVar3 = (char)*puStack_b8;
    if (pcVar32[0x55] != (code)0x0) goto LAB_0c849b30;
FUN_0c849a94:
    puVar28 = *(ushort **)(pcVar32 + 0x18);
    puVar13 = *(ushort **)(pcVar32 + 0x1c);
    pcVar26 = (code *)(uint)(byte)pcVar32[0x56];
    if (pcVar26 == (code *)0x0) {
      if (puVar28 != puVar13) goto LAB_0c849d46;
      puVar11 = *(ushort **)(pcVar32 + 0x14);
      uVar31 = (int)puVar28 - (int)puVar11;
      puVar20 = (undefined1 *)(uVar31 + 1);
      if ((int)puVar20 < 0) goto LAB_0c8499cc;
      if (uVar31 < 0x3fffffff) {
        puVar17 = (undefined1 *)(uVar31 * 2);
        if (((undefined1 *)(uVar31 * 2) < puVar20) ||
           (puVar20 = puVar17, puVar17 != (undefined1 *)0x0)) goto LAB_0c84a048;
      }
      else {
        puVar20 = (undefined1 *)0x7fffffff;
LAB_0c84a048:
        puVar17 = (undefined1 *)FUN_0c689664(puVar20);
        puVar11 = *(ushort **)(pcVar32 + 0x14);
        puVar28 = *(ushort **)(pcVar32 + 0x18);
        puVar13 = *(ushort **)(pcVar32 + 0x1c);
        puVar20 = puVar20 + (int)puVar17;
      }
      puVar46 = puVar17 + uVar31;
      if (puVar46 != (undefined1 *)0x0) {
        puVar17[uVar31] = uVar3;
      }
      puVar34 = puVar46 + 1;
      puVar17 = puVar46;
      puVar8 = puVar28;
      if (puVar28 == puVar11) goto LAB_0c849afc;
      do {
        puVar8 = (ushort *)((int)puVar8 + -1);
        puVar17[-1] = *(undefined1 *)puVar8;
        puVar17 = puVar17 + -1;
      } while (puVar11 != puVar8);
    }
    else {
      if (puVar28 < puVar13) {
LAB_0c849d46:
        if (puVar28 != (ushort *)0x0) {
          *(undefined1 *)puVar28 = uVar3;
        }
        pcVar40 = (code *)(uStack_b4 & 1);
        *(undefined1 **)(pcVar32 + 0x18) = (undefined1 *)((int)puVar28 + 1);
        goto LAB_0c849a56;
      }
      puVar8 = *(ushort **)(pcVar32 + 0x14);
      puVar20 = (undefined1 *)((int)puVar28 + (1 - (int)puVar8));
      if ((int)puVar20 < 0) goto LAB_0c8499cc;
      uVar31 = (int)puVar13 - (int)puVar8;
      if (uVar31 < 0x3fffffff) {
        puVar17 = (undefined1 *)(uVar31 * 2);
        if (((undefined1 *)(uVar31 * 2) < puVar20) ||
           (puVar11 = puVar8, puVar30 = puVar28, puVar20 = puVar17, puVar17 != (undefined1 *)0x0))
        goto LAB_0c849fda;
      }
      else {
        puVar20 = (undefined1 *)0x7fffffff;
LAB_0c849fda:
        puVar17 = (undefined1 *)FUN_0c689664(puVar20);
        puVar11 = *(ushort **)(pcVar32 + 0x14);
        puVar30 = *(ushort **)(pcVar32 + 0x18);
        puVar13 = *(ushort **)(pcVar32 + 0x1c);
        puVar20 = puVar20 + (int)puVar17;
      }
      puVar46 = (undefined1 *)((int)puVar28 + ((int)puVar17 - (int)puVar8));
      if (puVar46 != (undefined1 *)0x0) {
        *(undefined1 *)((int)puVar28 + ((int)puVar17 - (int)puVar8)) = uVar3;
      }
      puVar34 = puVar46 + 1;
      puVar17 = puVar46;
      puVar8 = puVar30;
      if (puVar30 == puVar11) goto LAB_0c849afc;
      do {
        puVar8 = (ushort *)((int)puVar8 + -1);
        puVar17[-1] = *(undefined1 *)puVar8;
        puVar17 = puVar17 + -1;
        puVar28 = puVar30;
      } while (puVar8 != puVar11);
    }
    puVar46 = puVar46 + ((int)puVar11 - (int)puVar28);
LAB_0c849afc:
    *(undefined1 **)(pcVar32 + 0x14) = puVar46;
    *(undefined1 **)(pcVar32 + 0x18) = puVar34;
    *(undefined1 **)(pcVar32 + 0x1c) = puVar20;
joined_r0x0c849b06:
    if (puVar11 != (ushort *)0x0) {
LAB_0c849b0a:
      FUN_0c688864(puVar11,(int)puVar13 - (int)puVar11);
      pcVar40 = (code *)(uStack_b4 & 1);
      goto LAB_0c849a56;
    }
    goto LAB_0c849edc;
  }
  uVar31 = (uint)(byte)pcVar25[1];
  if (uVar31 == 0x30) {
    FUN_0c30dcd4(uVar21,0);
    pcVar37 = pcVar25 + 2;
  }
  else {
    if (8 < uVar31 - 0x31) goto LAB_0c84998a;
    pcVar37 = pcVar25 + 2;
    pcVar26 = (code *)(uVar31 - 0x30);
    uVar27 = uVar21;
    if (pcVar15 != pcVar37) {
      do {
        pcVar32 = pcVar37 + 1;
        pcVar40 = (code *)(uint)(byte)*pcVar37;
        if ((code *)0x9 < pcVar40 + -0x30) break;
        if ((code *)0x19999998 < pcVar26) goto LAB_0c8499b4;
        pcVar40 = pcVar40 + (int)pcVar26 * 10;
        pcVar26 = pcVar40 + -0x30;
        pcVar37 = pcVar32;
      } while (pcVar15 != pcVar32);
      if (pcVar26 == (code *)0x0) goto LAB_0c8499b4;
    }
    pcVar32 = *(code **)(uVar21 + 0x10);
    if (pcVar32 < pcVar26) goto LAB_0c8499b4;
    FUN_0c30e040(uVar21);
  }
  if (pcVar33 != pcVar37) {
    return pcVar37;
  }
LAB_0c84998a:
  pcVar26 = (code *)FUN_0c8491ac(uVar21,pcVar33,pcVar15);
  if (pcVar33 != pcVar26) {
    return pcVar26;
  }
  pcVar15 = (code *)FUN_0c849584(uVar21,pcVar26,pcVar15,0);
  if (pcVar33 == pcVar15) {
    return pcVar25;
  }
  return pcVar15;
LAB_0c8499da:
  pcVar15 = pcVar5;
  if (pcVar26 == pcVar5) goto LAB_0c8499cc;
  goto LAB_0c8499de;
LAB_0c849be8:
  do {
    puVar24 = puVar29 + -3;
    uVar31 = *puVar24;
    uVar27 = puVar29[-2];
    uVar16 = puVar29[-1];
    puVar29[-3] = 0;
    puVar39[-3] = uVar31;
    puVar39[-2] = uVar27;
    puVar39[-1] = uVar16;
    puVar29[-2] = 0;
    puVar29[-1] = 0;
    puVar29 = puVar24;
    puVar39 = puVar39 + -3;
  } while (puVar35 != puVar24);
  iVar12 = -0xc - (int)puVar35;
  puVar35 = *(uint **)(pcVar32 + 0x44);
  puVar29 = *(uint **)(pcVar32 + 0x48);
  iVar43 = *(int *)(pcVar32 + 0x4c);
  *(uint **)(pcVar32 + 0x44) =
       puVar38 + ((((uint)((int)puVar41 + iVar12) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
  *(int *)(pcVar32 + 0x4c) = iVar6;
  *(uint **)(pcVar32 + 0x48) = puVar38 + 3;
  if (puVar35 == puVar29) {
LAB_0c84a03a:
    if (puVar35 == (uint *)0x0) {
LAB_0c849edc:
      pcVar40 = (code *)(uStack_b4 & 1);
      goto LAB_0c849a56;
    }
  }
  else {
    do {
      while (puVar38 = puVar29 + -3, -1 < (int)((uint)(byte)*puVar38 << 0x1f)) {
        puVar29 = puVar38;
        if (puVar38 == puVar35) goto LAB_0c849c4e;
      }
      FUN_0c688864(puVar29[-1],*puVar38 & 0xfffffffe);
      puVar29 = puVar38;
    } while (puVar38 != puVar35);
  }
LAB_0c849c4e:
  FUN_0c688864(puVar35,iVar43 - (int)puVar35);
  pcVar40 = (code *)(uStack_b4 & 1);
LAB_0c849a56:
  if (pcVar40 != (code *)0x0) {
    FUN_0c688864(uStack_ac,uStack_b4 & 0xfffffffe);
  }
  if ((int)(uStack_c0 << 0x1f) < 0) {
    FUN_0c688864(puStack_b8,uStack_c0 & 0xfffffffe);
    return pcVar15 + 2;
  }
  return pcVar15 + 2;
}


