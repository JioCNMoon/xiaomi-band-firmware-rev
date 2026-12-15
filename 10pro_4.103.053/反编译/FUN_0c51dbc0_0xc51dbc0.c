// FUN_0c51dbc0 @ 0xc51dbc0  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c51dbc0(uint *param_1,undefined4 param_2,int param_3,uint *param_4)

{
  char cVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined1 auVar4 [4];
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  char *pcVar17;
  int iVar18;
  undefined1 auVar19 [4];
  char *pcVar20;
  undefined1 *puVar21;
  undefined4 *puVar22;
  byte *pbVar23;
  int *piVar24;
  int *piVar25;
  int iVar26;
  uint uVar27;
  int *piVar28;
  int *piVar29;
  uint uVar30;
  undefined4 *puVar31;
  uint *puVar32;
  byte *pbVar33;
  byte *pbVar34;
  uint uVar35;
  undefined4 *puVar36;
  byte *pbVar37;
  int *piVar38;
  undefined2 *puVar39;
  undefined4 *puVar40;
  int iVar41;
  int *piVar42;
  byte bVar43;
  byte *pbVar44;
  int *piVar45;
  byte *unaff_r9;
  byte *pbVar46;
  byte *unaff_r10;
  undefined4 *puVar47;
  byte *unaff_r11;
  byte *pbVar48;
  byte *pbVar49;
  undefined4 uVar50;
  undefined4 *puVar51;
  bool bVar52;
  undefined8 uVar53;
  int **ppiStack_258;
  undefined4 *puStack_254;
  undefined4 *puStack_250;
  undefined1 *puStack_24c;
  undefined4 uStack_248;
  undefined4 *puStack_238;
  undefined1 auStack_22c [4];
  int *piStack_228;
  int *piStack_224;
  undefined1 auStack_220 [4];
  uint uStack_21c;
  int *piStack_218;
  undefined1 auStack_214 [4];
  uint uStack_210;
  int *piStack_20c;
  undefined1 auStack_208 [4];
  uint uStack_204;
  undefined4 *puStack_200;
  undefined1 auStack_1fc [4];
  uint uStack_1f8;
  undefined4 *puStack_1f4;
  undefined1 auStack_1f0 [4];
  undefined4 *puStack_1ec;
  undefined4 *puStack_1e8;
  undefined1 auStack_1e4 [4];
  uint uStack_1e0;
  int *piStack_1dc;
  uint uStack_1d8;
  int iStack_1d4;
  int iStack_1d0;
  int iStack_1cc;
  uint *puStack_1c8;
  uint uStack_1c4;
  int *apiStack_1c0 [4];
  int iStack_1b0;
  uint *puStack_1a8;
  uint uStack_1a4;
  int *apiStack_1a0 [4];
  int iStack_190;
  undefined1 auStack_188 [4];
  uint uStack_184;
  int *piStack_180;
  int iStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  uint uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [4];
  uint uStack_14c;
  int *piStack_148;
  int iStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [16];
  int *piStack_108;
  int *piStack_104;
  int iStack_100;
  uint *puStack_cc;
  byte *pbStack_c8;
  uint *puStack_c4;
  undefined1 *puStack_c0;
  byte *pbStack_bc;
  byte *pbStack_b8;
  byte *pbStack_b4;
  byte *pbStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a0 [4];
  uint *puStack_9c;
  byte *pbStack_98;
  byte *pbStack_94;
  uint uStack_90;
  uint *puStack_8c;
  undefined1 auStack_84 [4];
  uint *puStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  byte *pbStack_74;
  uint uStack_70;
  int iStack_68;
  undefined4 uStack_60;
  byte *pbStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  byte *pbStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pbVar23 = (byte *)0x28;
  func_0x0c596e18(param_1,0);
  bVar43 = *(byte *)(param_3 + 0x2cdba350);
  pbVar44 = (byte *)(uint)bVar43;
  if ((byte *)0x1 < pbVar44 + -1) {
    if (pbVar44 != (byte *)0x3) {
      return param_1;
    }
    puStack_80 = (uint *)CONCAT31(puStack_80._1_3_,bVar43);
    if (-1 < (int)((uint)(byte)*param_4 << 0x1f)) {
      uStack_78 = (int *)*param_4;
      pbStack_74 = (byte *)param_4[1];
      uStack_70 = param_4[2];
      goto LAB_0c51dc0c;
    }
    pbVar37 = (byte *)param_4[1];
    pbVar44 = (byte *)param_4[2];
    if (pbVar37 < (byte *)0xb) {
      uStack_78 = (int *)CONCAT31(uStack_78._1_3_,(char)((int)pbVar37 << 1));
      uVar7 = (int)&uStack_78 + 1;
    }
    else {
      if ((byte *)0xffffffef < pbVar37) goto LAB_0c51e0bc;
      uVar7 = FUN_0c9c1e5c((uint)(pbVar37 + 0x10) & 0xfffffff0);
      uStack_78 = (int *)((uint)(pbVar37 + 0x10) & 0xfffffff0 | 1);
      pbStack_74 = pbVar37;
      uStack_70 = uVar7;
    }
    func_0x0c595c58(uVar7,pbVar44,pbVar37 + 1);
    bVar43 = (byte)puStack_80;
LAB_0c51dc0c:
    iVar41 = 2;
    iStack_68 = 2;
    if ((byte)param_1[8] == 0) {
      *(byte *)(param_1 + 2) = 0;
      puStack_8c = &uStack_60;
      *(byte *)param_1 = bVar43;
      param_1[6] = 0xffffffff;
      FUN_0c51c154(puStack_8c,param_1 + 2,&uStack_78);
      param_1[6] = 2;
      *(byte *)(param_1 + 8) = 1;
    }
    else {
      puStack_8c = &uStack_60;
      uStack_60 = param_1 + 2;
      *(byte *)param_1 = bVar43;
      FUN_0c51cd48(puStack_8c,uStack_60,&uStack_78);
      iVar41 = iStack_68;
      if (iStack_68 == -1) {
        return param_1;
      }
    }
    *puStack_8c = (uint)puRam2cdba370;
    puStack_8c[1] = uRam2cdba374;
    puStack_8c[2] = (uint)piRam2cdba378;
    (*(code *)(&uStack_60)[iVar41])(auStack_84,&uStack_78);
    return param_1;
  }
  unaff_r9 = (byte *)0x20103fd4;
  uVar7 = uRam20103fd4 & 1;
  if ((uVar7 == 0) && (iVar41 = FUN_0c9ca63c(0x20103fd4), iVar41 != 0)) {
    unaff_r10 = (byte *)0x20103fd8;
    FUN_0c9b6cc4(0x20103fd8);
    uRam20103fdc = FUN_0c9b67e0(0x20103fd8,0x20120084);
    uRam20103fe0 = FUN_0c9b67e0(0x20103fd8,0x2011fe08);
    uRam20103fe4 = 0;
    pbVar37 = (byte *)0x2cc28827;
    pbVar23 = (byte *)0x2cc28827;
    uRam20103fe8 = 0;
    uRam20103ff0 = uVar7;
    uRam20103ff4 = uVar7;
    uRam20103ff8 = uVar7;
    uRam20103ffc = uVar7;
    iVar41 = FUN_0c3bfd24(0x20103fd8,0x2cc28808);
    if (iVar41 == 0x2cc28827) {
      FUN_0ca41f00(0x20103fd8,0xc51cfcd,0x200ee6fc);
      FUN_0c9ca6a0(0x20103fd4);
      goto LAB_0c51dc6e;
    }
LAB_0c51e0bc:
    uVar50 = 0xc51e0c1;
    uVar53 = FUN_0ca47fd4();
    pcVar17 = (char *)((ulonglong)uVar53 >> 0x20);
    puVar32 = (uint *)uVar53;
    *pcVar17 = '\x01';
    if ((pcVar17[4] & 1U) == 0) {
      *(ushort *)(pcVar17 + 4) = (byte)pcVar17[4] & 1;
    }
    else {
      **(undefined1 **)(pcVar17 + 0xc) = 0;
      pcVar17[8] = '\0';
      pcVar17[9] = '\0';
      pcVar17[10] = '\0';
      pcVar17[0xb] = '\0';
    }
    piVar42 = (int *)0x20103fa8;
    *puVar32 = 0;
    puVar32[1] = 0;
    puVar32[2] = 0;
    puVar32[3] = 0;
    puVar32[4] = 0;
    uVar7 = uRam20103fa8 & 1;
    puStack_cc = param_1;
    pbStack_c8 = pbVar37;
    puStack_c4 = param_4;
    puStack_c0 = auStack_a0;
    pbStack_bc = pbVar44;
    pbStack_b8 = unaff_r9;
    pbStack_b4 = unaff_r10;
    pbStack_b0 = unaff_r11;
    uStack_ac = uVar50;
    if ((uVar7 == 0) && (iVar41 = FUN_0c9ca63c(0x20103fa8), iVar41 != 0)) {
      FUN_0c9b6cc4(0x20103fac);
      uRam20103fb0 = FUN_0c9b67e0(0x20103fac,0x20120084);
      uRam20103fb4 = FUN_0c9b67e0(0x20103fac,0x2011fe08);
      uRam20103fb8 = 0;
      uRam20103fbc = uVar7;
      uRam20103fc0 = uVar7;
      uRam20103fc4 = uVar7;
      uRam20103fc8 = uVar7;
      uRam20103fcc = uVar7;
      uRam20103fd0 = uVar7;
      iVar41 = FUN_0c3bfd24(0x20103fac,0x2cc28828,0x2cc2885f);
      if (iVar41 != 0x2cc2885f) {
LAB_0c52103e:
        FUN_0ca47fd4();
        return (uint *)(uint)*(ushort *)(piVar42 + 2);
      }
      FUN_0ca41f00(0x20103fac,0xc51cfcd,0x200ee6fc);
      FUN_0c9ca6a0(0x20103fa8);
    }
    if ((int)((uint)*pbVar23 << 0x1f) < 0) {
      uVar7 = *(uint *)(pbVar23 + 4);
      pbVar44 = *(byte **)(pbVar23 + 8);
    }
    else {
      pbVar44 = pbVar23 + 1;
      uVar7 = (uint)(*pbVar23 >> 1);
    }
    FUN_0c51d264(auStack_118,pbVar44,pbVar44 + uVar7,0x20103fac,0);
    uStack_1d8 = 0;
    iStack_1d4 = 0;
    iStack_1d0 = 0;
    iStack_1cc = 0;
    if (piStack_104 == piStack_108) {
      if (*pcVar17 == '\x04') goto LAB_0c51e55e;
      if ((char)puVar32[4] != '\0') {
        *puVar32 = 0;
        piVar38 = (int *)puVar32[1];
        piVar42 = (int *)puVar32[2];
        goto joined_r0x0c51e818;
      }
      *puVar32 = 0;
      puVar32[1] = 0;
      puVar32[2] = 0;
      puVar32[3] = 0;
      goto LAB_0c51e708;
    }
    uStack_248 = 0;
    bVar3 = false;
    bVar52 = false;
LAB_0c51e142:
    piVar38 = piStack_108;
    if ((char)piStack_108[2] == '\0') {
      auStack_22c = (undefined1  [4])0x0;
      piStack_228 = (int *)0x0;
      piStack_224 = (int *)0x0;
LAB_0c51e156:
      piVar8 = (int *)(auStack_22c + 1);
      piVar42 = (int *)((int)piVar8 + (uint)(auStack_22c[0] >> 1));
      bVar43 = auStack_22c[0] >> 1;
      piVar45 = (int *)(uint)bVar43;
      piVar25 = piVar45;
      if (0x13 < auStack_22c[0]) {
        puStack_238 = (undefined4 *)0x0;
        piVar9 = piVar8;
LAB_0c51e18e:
        while (piVar8 = (int *)func_0x0c596668(piVar8,0x6e,(char *)((int)piVar45 + -9)),
              piVar10 = piVar9, piVar29 = piVar25, piVar8 != (int *)0x0) {
          iVar41 = FUN_0ca4ed90(piVar8,0x2cc28860,10);
          if (iVar41 == 0) {
            if ((piVar8 != piVar42) && ((int)piVar8 - (int)piVar9 != -1)) {
              bVar3 = true;
              bVar52 = true;
              goto joined_r0x0c51e59a;
            }
            break;
          }
          piVar45 = (int *)((int)piVar42 - ((int)piVar8 + 1));
          piVar8 = (int *)((int)piVar8 + 1);
          if ((int)piVar45 < 10) break;
        }
LAB_0c51e1b8:
        do {
          piVar8 = (int *)func_0x0c596668(piVar9,0x73,(char *)((int)piVar25 + -5));
          if (piVar8 == (int *)0x0) goto LAB_0c51e1c6;
          iVar41 = FUN_0ca4ed90(piVar8,0x2cbda864,6);
          if (iVar41 == 0) {
            if ((piVar8 != piVar42) && ((int)piVar8 - (int)piVar10 != -1)) goto LAB_0c51e596;
            goto LAB_0c51e1c6;
          }
          piVar25 = (int *)((int)piVar42 - ((int)piVar8 + 1));
          piVar9 = (int *)((int)piVar8 + 1);
          if ((int)piVar25 < 6) goto LAB_0c51e1c6;
        } while( true );
      }
      piVar29 = piVar45;
      if (piVar45 != (int *)0x5 && 4 < bVar43) {
        puStack_238 = (undefined4 *)0x0;
        piVar9 = (int *)(auStack_22c + 1);
        piVar10 = (int *)(auStack_22c + 1);
        goto LAB_0c51e1b8;
      }
      if (piVar45 != (int *)0x2 && 1 < bVar43) {
        puStack_238 = (undefined4 *)0x0;
        piVar10 = (int *)(auStack_22c + 1);
        piVar8 = (int *)(auStack_22c + 1);
        goto LAB_0c51e214;
      }
      if (piVar45 != (int *)0x0) {
        puStack_238 = (undefined4 *)0x0;
        piVar8 = (int *)(auStack_22c + 1);
        piVar9 = (int *)(auStack_22c + 1);
LAB_0c51e262:
        do {
          piVar8 = (int *)func_0x0c596668(piVar8,0x28,piVar45);
          if (piVar8 == (int *)0x0) goto LAB_0c51e26c;
          if ((char)*piVar8 == '(') {
            if ((piVar8 != piVar42) && ((int)piVar8 - (int)piVar9 != -1)) {
              *pcVar17 = '\x02';
              piVar38 = piVar9;
              goto LAB_0c51e8f0;
            }
            goto LAB_0c51e26c;
          }
          piVar45 = (int *)((int)piVar42 - ((int)piVar8 + 1));
          piVar8 = (int *)((int)piVar8 + 1);
          if ((int)piVar45 < 1) goto LAB_0c51e26c;
        } while( true );
      }
      goto LAB_0c51e750;
    }
    piVar8 = (int *)*piStack_108;
    piVar9 = (int *)piStack_108[1];
    piVar42 = (int *)((int)piVar9 - (int)piVar8);
    if ((int *)0xffffffef < piVar42) goto LAB_0c52103e;
    if (piVar42 < (int *)0xb) {
      auStack_22c[0] = (char)piVar42 * '\x02';
      piVar45 = (int *)(auStack_22c + 1);
    }
    else {
      piVar45 = (int *)FUN_0c9c1e5c((uint)(piVar42 + 4) & 0xfffffff0);
      auStack_22c = (undefined1  [4])((uint)(piVar42 + 4) & 0xfffffff0 | 1);
      piStack_228 = piVar42;
      piStack_224 = piVar45;
    }
    piVar25 = piVar45;
    if (piVar9 != piVar8) {
      if (((char *)((int)piVar42 + -1) < (char *)0x6) ||
         ((uint)((int)piVar45 - (int)((int)piVar8 + 1)) < 3)) {
        pcVar20 = (char *)((int)piVar8 + -1);
        piVar25 = (int *)((int)piVar45 + (int)piVar42);
        do {
          pcVar20 = pcVar20 + 1;
          piVar42 = (int *)((int)piVar45 + 1);
          *(char *)piVar45 = *pcVar20;
          piVar45 = piVar42;
        } while (piVar25 != piVar42);
      }
      else {
        piVar25 = (int *)((uint)piVar42 & 0xfffffffc);
        piVar28 = (int *)((int)piVar25 + (int)piVar45);
        piVar10 = piVar8;
        piVar29 = piVar45;
        do {
          piVar24 = piVar29 + 1;
          *piVar29 = *piVar10;
          piVar10 = piVar10 + 1;
          piVar29 = piVar24;
        } while (piVar28 != piVar24);
        pcVar20 = (char *)((int)piVar8 + (int)piVar25);
        if (piVar25 == piVar42) {
          piVar25 = (int *)((int)piVar25 + (int)piVar45);
        }
        else {
          *(char *)piVar28 = *(char *)((int)piVar8 + ((uint)piVar42 & 0xfffffffc));
          if ((piVar9 == (int *)(pcVar20 + 1)) ||
             (*(char *)((int)piVar28 + 1) = pcVar20[1], piVar9 == (int *)(pcVar20 + 2))) {
            piVar25 = (int *)((int)piVar45 + (int)piVar42);
          }
          else {
            piVar25 = (int *)((int)piVar45 + (int)piVar42);
            *(char *)((int)piVar28 + 2) = pcVar20[2];
          }
        }
      }
    }
    *(char *)piVar25 = '\0';
    puStack_238 = (undefined4 *)((uint)auStack_22c & 1);
    if (((uint)auStack_22c & 1) == 0) goto LAB_0c51e156;
    piVar42 = (int *)((int)piStack_228 + (int)piStack_224);
    piVar8 = piStack_224;
    piVar45 = piStack_228;
    piVar9 = piStack_224;
    piVar25 = piStack_228;
    if (9 < (int)piStack_228) goto LAB_0c51e18e;
    piVar10 = piStack_224;
    piVar29 = piStack_228;
    if (5 < (int)piStack_228) goto LAB_0c51e1b8;
    if (2 < (int)piStack_228) goto LAB_0c51e214;
    if (0 < (int)piStack_228) goto LAB_0c51e262;
    goto LAB_0c51e750;
  }
LAB_0c51dc6e:
  uVar7 = (uint)(byte)*param_4;
  bVar52 = (int)(uVar7 << 0x1f) < 0;
  unaff_r10 = (byte *)0x0;
  if (bVar52) {
    uVar7 = param_4[1];
    unaff_r9 = (byte *)param_4[2];
  }
  pbVar37 = (byte *)0x0;
  unaff_r11 = (byte *)0x0;
  uStack_a8 = 0x1040;
  if (!bVar52) {
    unaff_r9 = (byte *)((int)param_4 + 1);
    uVar7 = uVar7 >> 1;
  }
  puStack_8c = &uStack_60;
  uStack_60 = (uint *)0x0;
  pbStack_5c = (byte *)0x0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  pbStack_48 = (byte *)0x0;
  uStack_44 = 0;
  uStack_90 = FUN_0c3bbd70(0x20103fd8,unaff_r9,unaff_r9 + uVar7);
  pbVar23 = pbStack_5c + -(int)uStack_60;
  pbStack_94 = pbStack_48;
  if (pbVar23 == (byte *)0x0) {
    unaff_r10 = (byte *)0x0;
    unaff_r11 = (byte *)0x0;
    puVar32 = uStack_60;
  }
  else {
    puStack_9c = uStack_60;
    if ((int)pbVar23 < 0) goto LAB_0c51e0bc;
    pbStack_98 = pbVar23;
    unaff_r11 = (byte *)FUN_0c9c1e5c(pbVar23);
    unaff_r10 = unaff_r11 + (int)pbStack_98;
    for (pbVar23 = unaff_r11; pbVar23 != unaff_r10; pbVar23 = pbVar23 + 0xc) {
      if (pbVar23 != (byte *)0x0) {
        pbVar23[0] = 0;
        pbVar23[1] = 0;
        pbVar23[2] = 0;
        pbVar23[3] = 0;
        pbVar23[4] = 0;
        pbVar23[5] = 0;
        pbVar23[6] = 0;
        pbVar23[7] = 0;
        pbVar23[8] = 0;
      }
    }
    pbVar23 = pbStack_98;
    puVar32 = puStack_9c;
    if (pbStack_98 != (byte *)0x0) {
      puVar5 = puStack_9c;
      pbVar37 = unaff_r11;
      do {
        puVar6 = puVar5 + 3;
        *(byte **)pbVar37 = unaff_r9 + (*puVar5 - (int)pbStack_94);
        *(byte **)(pbVar37 + 4) = unaff_r9 + (puVar5[1] - (int)pbStack_94);
        pbVar23 = (byte *)(uint)(byte)puVar5[2];
        pbVar37[8] = (byte)puVar5[2];
        puVar5 = puVar6;
        pbVar37 = pbVar37 + 0xc;
      } while ((uint *)((int)puStack_9c + (int)pbStack_98) != puVar6);
    }
  }
  cVar1 = (char)uStack_34;
  if (puVar32 != (uint *)0x0) {
    FUN_0c9c1eac(puVar32,(int)uStack_58 - (int)puVar32);
  }
  if ((uStack_90 == 0) || (cVar1 != '\0')) {
    if (unaff_r11 == (byte *)0x0) {
      return param_1;
    }
    FUN_0c9c1eac(unaff_r11,(int)unaff_r10 - (int)unaff_r11);
    return param_1;
  }
  if ((unaff_r11 == unaff_r10) || (unaff_r11[8] == 0)) {
    uVar7 = *param_4;
    uStack_60 = (uint *)0x0;
    puStack_8c[1] = 0;
    puStack_8c[2] = 0;
    if ((int)((uint)(byte)uVar7 << 0x1f) < 0) {
LAB_0c51e02e:
      FUN_0c9c1eac(param_4[2],*param_4 & 0xfffffffe);
    }
    uVar7 = puStack_8c[1];
    uVar27 = puStack_8c[2];
    *param_4 = *puStack_8c;
    param_4[1] = uVar7;
    param_4[2] = uVar27;
    if (unaff_r11 != (byte *)0x0) goto LAB_0c51dd64;
  }
  else {
    pbVar37 = *(byte **)unaff_r11;
    pbVar16 = *(byte **)(unaff_r11 + 4);
    unaff_r9 = pbVar16 + -(int)pbVar37;
    if ((byte *)0xffffffef < unaff_r9) goto LAB_0c51e0bc;
    if (unaff_r9 < (byte *)0xb) {
      uStack_60 = (uint *)CONCAT31(uStack_60._1_3_,(char)unaff_r9 * '\x02');
      pbVar23 = (byte *)((int)&uStack_60 + 1);
    }
    else {
      uStack_90 = (uint)(unaff_r9 + 0x10) & 0xfffffff0;
      pbStack_94 = pbVar16;
      pbVar23 = (byte *)FUN_0c9c1e5c(uStack_90);
      uStack_60 = (uint *)(uStack_90 | 1);
      uStack_58 = CONCAT44(uStack_58._4_4_,pbVar23);
      pbVar16 = pbStack_94;
      pbStack_5c = unaff_r9;
    }
    pbVar46 = pbVar23;
    if (pbVar16 != pbVar37) {
      if ((unaff_r9 + -1 < (byte *)0x6) || ((uint)((int)pbVar23 - (int)(pbVar37 + 1)) < 3)) {
        pbVar37 = pbVar37 + -1;
        pbVar46 = unaff_r9 + (int)pbVar23;
        do {
          pbVar37 = pbVar37 + 1;
          pbVar16 = pbVar23 + 1;
          *pbVar23 = *pbVar37;
          pbVar23 = pbVar16;
        } while (pbVar46 != pbVar16);
      }
      else {
        uStack_90 = (uint)unaff_r9 >> 2;
        pbVar49 = (byte *)((uint)unaff_r9 & 0xfffffffc);
        pbVar48 = pbVar49 + (int)pbVar23;
        pbVar46 = pbVar37;
        pbVar33 = pbVar23;
        do {
          pbVar34 = pbVar33 + 4;
          *(undefined4 *)pbVar33 = *(undefined4 *)pbVar46;
          pbVar46 = pbVar46 + 4;
          pbVar33 = pbVar34;
        } while (pbVar48 != pbVar34);
        pbStack_94 = pbVar44;
        if (pbVar49 == unaff_r9) {
          pbVar46 = pbVar23 + (int)pbVar49;
        }
        else {
          pbVar49 = pbVar37 + (int)pbVar49;
          pbVar23[uStack_90 * 4] = pbVar37[uStack_90 * 4];
          if ((pbVar16 == pbVar49 + 1) || (pbVar48[1] = pbVar49[1], pbVar16 == pbVar49 + 2)) {
            pbVar46 = unaff_r9 + (int)pbVar23;
          }
          else {
            pbVar46 = unaff_r9 + (int)pbVar23;
            pbVar48[2] = pbVar49[2];
          }
        }
      }
    }
    *pbVar46 = 0;
    if ((int)((uint)(byte)*param_4 << 0x1f) < 0) goto LAB_0c51e02e;
    uVar7 = puStack_8c[1];
    uVar27 = puStack_8c[2];
    *param_4 = *puStack_8c;
    param_4[1] = uVar7;
    param_4[2] = uVar27;
LAB_0c51dd64:
    FUN_0c9c1eac(unaff_r11,(int)unaff_r10 - (int)unaff_r11);
  }
  if (pbVar44 == (byte *)0x2) {
    uStack_60 = (uint *)CONCAT31(uStack_60._1_3_,2);
    uVar50 = FUN_0c9c33b0(param_4,0,10);
    uStack_58 = CONCAT44(uStack_58._4_4_,uVar50);
    pbStack_48 = (byte *)0x1;
    if ((byte)param_1[8] == 0) {
      *(byte *)param_1 = (byte)uStack_60;
      *(byte *)(param_1 + 2) = 0;
      param_1[6] = 0xffffffff;
      FUN_0c51c144(&puStack_80,param_1 + 2,&uStack_58);
      pbVar23 = (byte *)0x1;
      param_1[6] = 1;
      *(byte *)(param_1 + 8) = 1;
      goto LAB_0c51df64;
    }
    puStack_80 = param_1 + 2;
    *(byte *)param_1 = (byte)uStack_60;
    FUN_0c51ccf4(&puStack_80,puStack_80,&uStack_58);
    pbVar23 = pbStack_48;
  }
  else {
    uStack_60 = (uint *)CONCAT31(uStack_60._1_3_,1);
    uStack_58 = FUN_0c9c34b0(param_4,0);
    pbStack_48 = (byte *)0x0;
    if ((byte)param_1[8] == 0) {
      *(byte *)param_1 = (byte)uStack_60;
      param_1[6] = 0xffffffff;
      *(byte *)(param_1 + 2) = 0;
      FUN_0c51c130(&puStack_80,param_1 + 2,&uStack_58);
      param_1[6] = 0;
      *(byte *)(param_1 + 8) = 1;
      pbVar23 = (byte *)0x0;
      goto LAB_0c51df64;
    }
    puStack_80 = param_1 + 2;
    *(byte *)param_1 = (byte)uStack_60;
    FUN_0c51cc98(&puStack_80,puStack_80,&uStack_58);
    pbVar23 = pbStack_48;
  }
  pbStack_48 = pbVar23;
  if (pbVar23 == (byte *)0xffffffff) {
    return param_1;
  }
LAB_0c51df64:
  puStack_80 = puRam2cdba370;
  uStack_7c = uRam2cdba374;
  uStack_78 = piRam2cdba378;
  (*(code *)(&puStack_80)[(int)pbVar23])(auStack_84,&uStack_58);
  return param_1;
LAB_0c51e1c6:
  piVar8 = piVar10;
  piVar45 = piVar29;
  if ((10 < (int)piVar29) &&
     (piVar9 = (int *)func_0x0c596668(piVar10,0x6f,(char *)((int)piVar29 + -10)),
     piVar9 != (int *)0x0)) {
    while (iVar41 = FUN_0ca4ed90(piVar9,0x2cc2886c,0xb), iVar41 != 0) {
      iVar41 = (int)piVar42 - ((int)piVar9 + 1);
      if ((iVar41 < 0xb) ||
         (piVar9 = (int *)func_0x0c596668((char *)((int)piVar9 + 1),0x6f,iVar41 + -10),
         piVar9 == (int *)0x0)) goto LAB_0c51e214;
    }
    if ((piVar9 != piVar42) && ((int)piVar9 - (int)piVar10 != -1)) goto LAB_0c51e596;
  }
LAB_0c51e214:
  do {
    piVar10 = (int *)func_0x0c596668(piVar10,0x61,(char *)((int)piVar29 + -2));
    piVar9 = piVar8;
    piVar25 = piVar45;
    if (piVar10 == (int *)0x0) goto LAB_0c51e262;
    if ((((char)*piVar10 == 'a') && (*(char *)((int)piVar10 + 1) == 'n')) &&
       (*(char *)((int)piVar10 + 2) == 'd')) {
      if (((piVar10 != piVar42) && ((int)piVar10 - (int)piVar8 != -1)) &&
         ((bVar52 && (*pcVar17 == '\x01')))) {
        if (bVar3) {
          uStack_1d8 = uStack_1d8 | 1;
        }
        bVar3 = false;
        bVar52 = false;
        goto joined_r0x0c51e59a;
      }
      goto LAB_0c51e262;
    }
    piVar29 = (int *)((int)piVar42 - ((int)piVar10 + 1));
    piVar10 = (int *)((int)piVar10 + 1);
    if ((int)piVar29 < 3) goto LAB_0c51e262;
  } while( true );
LAB_0c51e596:
  bVar52 = true;
  goto joined_r0x0c51e59a;
LAB_0c51e8f0:
  piVar38 = (int *)func_0x0c596668(piVar38,0x29,piVar25);
  if (piVar38 == (int *)0x0) goto LAB_0c51e8fa;
  if ((char)*piVar38 == ')') goto LAB_0c51e90a;
  piVar38 = (int *)((int)piVar38 + 1);
  piVar25 = (int *)((int)piVar42 - (int)piVar38);
  if ((int)piVar25 < 1) goto LAB_0c51e8fa;
  goto LAB_0c51e8f0;
LAB_0c51e90a:
  if ((piVar38 == piVar42) || ((int)piVar38 - (int)piVar9 == -1)) {
LAB_0c51e8fa:
    *pcVar17 = '\x04';
    FUN_0c9c2d70(pcVar17 + 4,0x2cc28878);
    goto LAB_0c51e75e;
  }
  uVar7 = uRam20103f7c & 1;
  if ((uVar7 == 0) && (iVar41 = FUN_0c9ca63c(0x20103f7c), iVar41 != 0)) {
    piVar42 = (int *)0x20103f80;
    FUN_0c9b6cc4(0x20103f80);
    uRam20103f84 = FUN_0c9b67e0(0x20103f80,0x20120084);
    uRam20103f88 = FUN_0c9b67e0(0x20103f80,0x2011fe08);
    uRam20103f8c = 0;
    uRam20103f90 = uVar7;
    uRam20103f94 = uVar7;
    uRam20103f98 = uVar7;
    uRam20103f9c = uVar7;
    uRam20103fa0 = uVar7;
    uRam20103fa4 = uVar7;
    iVar41 = FUN_0c3bfd24(0x20103f80,0x2cc28890,0x2cc288dd);
    if (iVar41 != 0x2cc288dd) goto LAB_0c52103e;
    FUN_0ca41f00(0x20103f80,0xc51cfcd,0x200ee6fc);
    FUN_0c9ca6a0(0x20103f7c);
  }
  piVar38 = piStack_228;
  piVar42 = piStack_224;
  if (-1 < (int)auStack_22c << 0x1f) {
    piVar38 = (int *)((uint)auStack_22c >> 1 & 0x7f);
    piVar42 = (int *)(auStack_22c + 1);
  }
  auStack_188 = (undefined1  [4])0x0;
  uStack_184 = 0;
  piStack_180 = (int *)0x0;
  iStack_17c = 0;
  iStack_178 = 0;
  uStack_174 = 0;
  iStack_170 = 0;
  uStack_16c = 0;
  uStack_168 = 0;
  uStack_164 = 0;
  uStack_160 = 0;
  uStack_15c = 0;
  uStack_158 = 0;
  uStack_154 = 0;
  iVar11 = FUN_0c3bbd70(0x20103f80,piVar42,(char *)((int)piVar42 + (int)piVar38),auStack_188,0x1040)
  ;
  iVar41 = iStack_170;
  auVar4 = auStack_188;
  iVar18 = uStack_184 - (int)auStack_188;
  if (iVar18 == 0) {
    piVar38 = (int *)0x0;
    uVar7 = 0;
    puStack_254 = (undefined4 *)0x0;
    puStack_250 = (undefined4 *)0x0;
    puStack_238 = (undefined4 *)0x0;
  }
  else {
    piVar8 = (int *)((iVar18 >> 2) * -0x55555555);
    if (piVar8 == (int *)0x0) {
      piVar38 = (int *)0x0;
      uVar7 = 0;
      puStack_254 = (undefined4 *)0x0;
      puStack_250 = (undefined4 *)0x0;
      puStack_238 = (undefined4 *)0x0;
    }
    else {
      if (iVar18 < 0) goto LAB_0c52103e;
      puStack_238 = (undefined4 *)FUN_0c9c1e5c(iVar18);
      puStack_250 = (undefined4 *)((int)puStack_238 + iVar18);
      puVar36 = puStack_238;
      do {
        if (puVar36 != (undefined4 *)0x0) {
          *puVar36 = 0;
          puVar36[1] = 0;
          *(undefined1 *)(puVar36 + 2) = 0;
        }
        puVar36 = puVar36 + 3;
      } while (puStack_250 != puVar36);
      iVar18 = ((iVar18 - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1;
      piVar38 = (int *)((iVar18 * 0xc >> 2) * -0x55555555);
      puStack_254 = puStack_238 + iVar18 * 3;
      uVar7 = iVar18 * 0xc;
      if (piVar38 == (int *)0x0) {
        uVar7 = 0;
      }
      else {
        if (piVar38 <= piVar8) {
          piVar8 = piVar38;
        }
        piVar9 = (int *)0x0;
        puVar36 = puStack_238;
        auVar19 = auVar4;
        do {
          piVar9 = (int *)((int)piVar9 + 1);
          *puVar36 = (char *)((int)piVar42 + (*(uint *)auVar19 - iVar41));
          puVar36[1] = (char *)((int)piVar42 + (*(uint *)((int)auVar19 + 4) - iVar41));
          *(char *)(puVar36 + 2) = (char)*(uint *)((int)auVar19 + 8);
          auVar19 = (undefined1  [4])((int)auVar19 + 0xc);
          puVar36 = puVar36 + 3;
        } while (piVar9 < piVar8);
        if (piVar9 < piVar38) {
          puVar36 = puStack_238 + (int)piVar9 * 3;
          do {
            piVar9 = (int *)((int)piVar9 + 1);
            *puVar36 = (char *)((int)piVar42 + (iStack_17c - iVar41));
            puVar36[1] = (char *)((int)piVar42 + (iStack_178 - iVar41));
            *(undefined1 *)(puVar36 + 2) = (undefined1)uStack_174;
            puVar36 = puVar36 + 3;
          } while (piVar9 <= piVar38 && (int)piVar38 - (int)piVar9 != 0);
        }
      }
    }
  }
  uVar27 = uStack_15c & 0xff;
  if (auVar4 != (undefined1  [4])0x0) {
    FUN_0c9c1eac(auVar4,(int)piStack_180 - (int)auVar4);
  }
  if (iVar11 != 0) {
    if (uVar27 != 0) {
      piVar38 = (int *)0x0;
      uVar7 = 0;
      puStack_254 = puStack_238;
      goto LAB_0c51ebf6;
    }
    piVar42 = (int *)0x0;
    if (uVar7 != 0x30) goto LAB_0c51ee44;
    if (*(char *)(puStack_238 + 5) == '\0') {
      auStack_220 = (undefined1  [4])0x0;
      uStack_21c = 0;
      piStack_218 = (int *)0x0;
    }
    else {
      piVar38 = (int *)puStack_238[3];
      piVar8 = (int *)puStack_238[4];
      uVar7 = (int)piVar8 - (int)piVar38;
      if (0xffffffef < uVar7) goto LAB_0c52103e;
      if (uVar7 < 0xb) {
        auStack_220[0] = (char)uVar7 * '\x02';
        piVar42 = (int *)(auStack_220 + 1);
      }
      else {
        uVar27 = uVar7 + 0x10 & 0xfffffff0;
        piVar42 = (int *)FUN_0c9c1e5c(uVar27);
        auStack_220 = (undefined1  [4])(uVar27 | 1);
        uStack_21c = uVar7;
        piStack_218 = piVar42;
      }
      piVar9 = piVar42;
      if (piVar38 != piVar8) {
        if ((uVar7 - 1 < 6) || ((uint)((int)piVar42 - ((int)piVar38 + 1)) < 3)) {
          pcVar20 = (char *)((int)piVar38 + -1);
          piVar9 = (int *)((int)piVar42 + uVar7);
          do {
            pcVar20 = pcVar20 + 1;
            piVar38 = (int *)((int)piVar42 + 1);
            *(char *)piVar42 = *pcVar20;
            piVar42 = piVar38;
          } while (piVar9 != piVar38);
        }
        else {
          uVar27 = uVar7 & 0xfffffffc;
          piVar25 = (int *)((int)piVar42 + uVar27);
          piVar45 = piVar38;
          do {
            piVar10 = piVar9 + 1;
            *piVar9 = *piVar45;
            piVar9 = piVar10;
            piVar45 = piVar45 + 1;
          } while (piVar25 != piVar10);
          if (uVar27 == uVar7) {
            piVar9 = (int *)((int)piVar42 + uVar27);
          }
          else {
            *(char *)piVar25 = *(char *)((int)piVar38 + (uVar7 & 0xfffffffc));
            if ((piVar8 == (int *)((int)piVar38 + uVar27 + 1)) ||
               (*(char *)((int)piVar25 + 1) = *(char *)((int)piVar38 + uVar27 + 1),
               piVar8 == (int *)((int)piVar38 + uVar27 + 2))) {
              piVar9 = (int *)((int)piVar42 + uVar7);
            }
            else {
              piVar9 = (int *)((int)piVar42 + uVar7);
              *(char *)((int)piVar25 + 2) = *(char *)((int)piVar38 + uVar27 + 2);
            }
          }
        }
      }
      *(char *)piVar9 = '\0';
    }
    if (*(char *)(puStack_238 + 0xb) == '\0') {
      auStack_214 = (undefined1  [4])0x0;
      uStack_210 = 0;
      piStack_20c = (int *)0x0;
    }
    else {
      piVar38 = (int *)puStack_238[9];
      piVar42 = (int *)puStack_238[10];
      uVar7 = (int)piVar42 - (int)piVar38;
      if (0xffffffef < uVar7) goto LAB_0c52103e;
      if (uVar7 < 0xb) {
        auStack_214[0] = (char)uVar7 * '\x02';
        piVar8 = (int *)(auStack_214 + 1);
      }
      else {
        uVar27 = uVar7 + 0x10 & 0xfffffff0;
        piVar8 = (int *)FUN_0c9c1e5c(uVar27);
        auStack_214 = (undefined1  [4])(uVar27 | 1);
        uStack_210 = uVar7;
        piStack_20c = piVar8;
      }
      piVar9 = piVar8;
      if (piVar42 != piVar38) {
        if ((uVar7 - 1 < 6) || ((uint)((int)piVar8 - (int)((int)piVar38 + 1)) < 3)) {
          pcVar20 = (char *)((int)piVar38 + -1);
          piVar9 = (int *)((int)piVar8 + uVar7);
          do {
            pcVar20 = pcVar20 + 1;
            piVar42 = (int *)((int)piVar8 + 1);
            *(char *)piVar8 = *pcVar20;
            piVar8 = piVar42;
          } while (piVar9 != piVar42);
        }
        else {
          uVar27 = uVar7 & 0xfffffffc;
          piVar25 = (int *)((int)piVar8 + uVar27);
          piVar45 = piVar38;
          do {
            piVar10 = piVar9 + 1;
            *piVar9 = *piVar45;
            piVar9 = piVar10;
            piVar45 = piVar45 + 1;
          } while (piVar25 != piVar10);
          if (uVar27 == uVar7) {
            piVar9 = (int *)((int)piVar8 + uVar27);
          }
          else {
            *(char *)piVar25 = *(char *)((int)piVar38 + (uVar7 & 0xfffffffc));
            if ((piVar42 == (int *)((int)piVar38 + uVar27 + 1)) ||
               (*(char *)((int)piVar25 + 1) = *(char *)((int)piVar38 + uVar27 + 1),
               piVar42 == (int *)((int)piVar38 + uVar27 + 2))) {
              piVar9 = (int *)((int)piVar8 + uVar7);
            }
            else {
              piVar9 = (int *)((int)piVar8 + uVar7);
              *(char *)((int)piVar25 + 2) = *(char *)((int)piVar38 + uVar27 + 2);
            }
          }
        }
      }
      *(char *)piVar9 = '\0';
    }
    if (*(char *)(puStack_238 + 8) == '\0') {
      auStack_1e4 = (undefined1  [4])0x0;
      uStack_1e0 = 0;
      piStack_1dc = (int *)0x0;
    }
    else {
      piVar42 = (int *)puStack_238[6];
      piVar38 = (int *)puStack_238[7];
      uVar7 = (int)piVar38 - (int)piVar42;
      if (0xffffffef < uVar7) goto LAB_0c52103e;
      if (uVar7 < 0xb) {
        auStack_1e4[0] = (char)uVar7 * '\x02';
        piVar8 = (int *)(auStack_1e4 + 1);
      }
      else {
        uVar27 = uVar7 + 0x10 & 0xfffffff0;
        piVar8 = (int *)FUN_0c9c1e5c(uVar27);
        auStack_1e4 = (undefined1  [4])(uVar27 | 1);
        uStack_1e0 = uVar7;
        piStack_1dc = piVar8;
      }
      piVar9 = piVar8;
      if (piVar38 != piVar42) {
        if ((uVar7 - 1 < 6) || ((uint)((int)piVar8 - (int)((int)piVar42 + 1)) < 3)) {
          pcVar20 = (char *)((int)piVar42 + -1);
          piVar9 = (int *)((int)piVar8 + uVar7);
          do {
            pcVar20 = pcVar20 + 1;
            piVar42 = (int *)((int)piVar8 + 1);
            *(char *)piVar8 = *pcVar20;
            piVar8 = piVar42;
          } while (piVar9 != piVar42);
        }
        else {
          uVar27 = uVar7 & 0xfffffffc;
          piVar25 = (int *)((int)piVar8 + uVar27);
          piVar45 = piVar42;
          do {
            piVar10 = piVar9 + 1;
            *piVar9 = *piVar45;
            piVar9 = piVar10;
            piVar45 = piVar45 + 1;
          } while (piVar25 != piVar10);
          if (uVar27 == uVar7) {
            piVar9 = (int *)((int)piVar8 + uVar27);
          }
          else {
            *(char *)piVar25 = *(char *)((int)piVar42 + (uVar7 & 0xfffffffc));
            if ((piVar38 == (int *)((int)piVar42 + uVar27 + 1)) ||
               (*(char *)((int)piVar25 + 1) = *(char *)((int)piVar42 + uVar27 + 1),
               piVar38 == (int *)((int)piVar42 + uVar27 + 2))) {
              piVar9 = (int *)((int)piVar8 + uVar7);
            }
            else {
              piVar9 = (int *)((int)piVar8 + uVar7);
              *(char *)((int)piVar25 + 2) = *(char *)((int)piVar42 + uVar27 + 2);
            }
          }
        }
      }
      *(char *)piVar9 = '\0';
    }
    uVar27 = (uint)auStack_220 & 1;
    uVar7 = uStack_21c;
    piVar42 = piStack_218;
    if (((uint)auStack_220 & 1) == 0) {
      uVar7 = (uint)auStack_220 >> 1 & 0x7f;
      piVar42 = (int *)(auStack_220 + 1);
    }
    if (3 < (int)uVar7) {
      piVar8 = (int *)((int)piVar42 + uVar7);
      piVar38 = piVar42;
      uVar30 = uVar7;
      while (piVar38 = (int *)func_0x0c596668(piVar38,0x6d,uVar30 - 3), piVar9 = piVar42,
            piVar38 != (int *)0x0) {
        if (((((char)*piVar38 == 'm') && (*(char *)((int)piVar38 + 1) == 'i')) &&
            (*(char *)((int)piVar38 + 2) == 'n')) && (*(char *)((int)piVar38 + 3) == '-')) {
          if ((piVar8 != piVar38) && (piVar38 == piVar42)) {
            uVar50 = 5;
            goto LAB_0c51eb72;
          }
          break;
        }
        piVar38 = (int *)((int)piVar38 + 1);
        uVar30 = (int)piVar8 - (int)piVar38;
        if ((int)uVar30 < 4) break;
      }
      do {
        piVar38 = (int *)func_0x0c596668(piVar9,0x6d,uVar7 - 3);
        if (piVar38 == (int *)0x0) break;
        if ((((char)*piVar38 == 'm') && (*(char *)((int)piVar38 + 1) == 'a')) &&
           ((*(char *)((int)piVar38 + 2) == 'x' && (*(char *)((int)piVar38 + 3) == '-')))) {
          if ((piVar8 != piVar38) && (piVar38 == piVar42)) {
            uVar50 = 3;
            goto LAB_0c51eb72;
          }
          break;
        }
        uVar7 = (int)piVar8 - ((int)piVar38 + 1);
        piVar9 = (int *)((int)piVar38 + 1);
        if ((int)uVar7 < 4) break;
      } while( true );
    }
    if ((int)auStack_1e4 << 0x1f < 0) {
      if (uStack_1e0 != 1) {
LAB_0c51f7ea:
        if (uStack_1e0 == 2) goto LAB_0c51f7ee;
        goto LAB_0c51f858;
      }
LAB_0c52081a:
      uVar50 = 1;
      iVar41 = FUN_0c9c2e88(auStack_1e4,0,0xffffffff,0x2cd054b0,1);
      if (iVar41 == 0) {
        uVar27 = (uint)auStack_220 & 1;
      }
      else {
        if ((int)auStack_1e4 << 0x1f < 0) {
          if (uStack_1e0 != 1) goto LAB_0c51f7ea;
        }
        else {
          uVar7 = (uint)auStack_1e4 >> 1 & 0x7f;
          if (uVar7 != 1) goto LAB_0c5205ec;
        }
        iVar41 = FUN_0c9c2e88(auStack_1e4,0,0xffffffff,0x2cbe1374,1);
        if (iVar41 == 0) {
          uVar50 = 2;
          uVar27 = (uint)auStack_220 & 1;
        }
        else {
          if ((int)auStack_1e4 << 0x1f < 0) {
            if (uStack_1e0 == 2) goto LAB_0c51f7ee;
            if (uStack_1e0 != 1) goto LAB_0c51f858;
          }
          else {
            uVar7 = (uint)auStack_1e4 >> 1 & 0x7f;
            if (uVar7 == 2) {
LAB_0c51f7ee:
              iVar41 = FUN_0c9c2e88(auStack_1e4,0,0xffffffff,0x2cbbd454,2);
              if (iVar41 == 0) {
                uVar50 = 3;
                uVar27 = (uint)auStack_220 & 1;
                goto LAB_0c51eb72;
              }
              uVar7 = uStack_1e0;
              if (-1 < (int)auStack_1e4 << 0x1f) {
                uVar7 = (uint)auStack_1e4 >> 1 & 0x7f;
              }
            }
            if (uVar7 != 1) goto LAB_0c51f83e;
          }
          iVar41 = FUN_0c9c2e88(auStack_1e4,0,0xffffffff,0x2cbea064,1);
          if (iVar41 != 0) {
            uVar7 = uStack_1e0;
            if (-1 < (int)(((uint)auStack_1e4 & 0xff) << 0x1f)) {
              uVar7 = ((uint)auStack_1e4 & 0xff) >> 1;
            }
            goto LAB_0c51f83e;
          }
          uVar50 = 4;
          uVar27 = (uint)auStack_220 & 1;
        }
      }
    }
    else {
      uVar7 = (uint)auStack_1e4 >> 1 & 0x7f;
      if (uVar7 == 1) goto LAB_0c52081a;
LAB_0c5205ec:
      if (uVar7 == 2) goto LAB_0c51f7ee;
LAB_0c51f83e:
      if ((uVar7 == 2) &&
         (iVar41 = FUN_0c9c2e88(auStack_1e4,0,0xffffffff,0x2cbbd450,2), iVar41 == 0)) {
        uVar50 = 5;
        uVar27 = (uint)auStack_220 & 1;
      }
      else {
LAB_0c51f858:
        *pcVar17 = '\x04';
        FUN_0c9c2d70(pcVar17 + 4,0x2cc2890c);
        uVar50 = 0;
        uVar27 = (uint)auStack_220 & 1;
      }
    }
LAB_0c51eb72:
    if (uVar27 != 0) {
      uVar7 = uStack_21c;
      if (uStack_21c == 5) goto LAB_0c51f6b8;
joined_r0x0c51eb84:
      if (uVar7 == 9) {
        iVar41 = FUN_0c9c2e88(auStack_220,0,0xffffffff,0x2cc1e4b4,9);
        if (iVar41 == 0) goto LAB_0c520ca6;
        uVar7 = uStack_21c;
        if (-1 < (int)auStack_220 << 0x1f) {
          uVar7 = (uint)auStack_220 >> 1 & 0x7f;
        }
        if (uVar7 == 9) {
          iVar41 = FUN_0c9c2e88(auStack_220,0,0xffffffff,0x2cc23380,9);
          if (iVar41 == 0) goto LAB_0c520ca6;
          uVar7 = uStack_21c;
          if (-1 < (int)auStack_220 << 0x1f) {
            uVar7 = (uint)auStack_220 >> 1 & 0x7f;
          }
        }
      }
      if (uVar7 == 6) {
        iVar41 = FUN_0c9c2e88(auStack_220,0,0xffffffff,0x2cbe094c,6);
        if (iVar41 != 0) {
          uVar7 = uStack_21c;
          if (-1 < (int)auStack_220 << 0x1f) {
            uVar7 = (uint)auStack_220 >> 1 & 0x7f;
          }
          goto joined_r0x0c51f458;
        }
LAB_0c520d18:
        puStack_254 = (undefined4 *)0x3;
        goto LAB_0c51f004;
      }
joined_r0x0c51f458:
      if (uVar7 == 10) {
        iVar41 = FUN_0c9c2e88(auStack_220,0,0xffffffff,0x2cc1e4c0,10);
        if (iVar41 == 0) goto LAB_0c520d18;
        uVar7 = uStack_21c;
        if (-1 < (int)auStack_220 << 0x1f) {
          uVar7 = (uint)auStack_220 >> 1 & 0x7f;
        }
        if (uVar7 == 10) {
          iVar41 = FUN_0c9c2e88(auStack_220,0,0xffffffff,0x2cc23280,10);
          if (iVar41 == 0) goto LAB_0c520d18;
          uVar7 = uStack_21c;
          if (-1 < (int)auStack_220 << 0x1f) {
            uVar7 = (uint)auStack_220 >> 1 & 0x7f;
          }
        }
      }
      if (uVar7 == 0xc) {
        iVar41 = FUN_0c9c2e88(auStack_220,0,0xffffffff,0x2cc287ec,0xc);
        if (iVar41 != 0) {
          uVar7 = uStack_21c;
          if (-1 < (int)auStack_220 << 0x1f) {
            uVar7 = (uint)auStack_220 >> 1 & 0x7f;
          }
          goto joined_r0x0c51f464;
        }
LAB_0c520ec4:
        puStack_254 = (undefined4 *)0x4;
        goto LAB_0c51f004;
      }
joined_r0x0c51f464:
      if (uVar7 == 0x10) {
        iVar41 = FUN_0c9c2e88(auStack_220,0,0xffffffff,0x2cc287d4,0x10);
        if (iVar41 == 0) goto LAB_0c520ec4;
        uVar7 = uStack_21c;
        if (-1 < (int)auStack_220 << 0x1f) {
          uVar7 = (uint)auStack_220 >> 1 & 0x7f;
        }
        if (uVar7 == 0x10) {
          iVar41 = FUN_0c9c2e88(auStack_220,0,0xffffffff,0x2cc287e8,0x10);
          if (iVar41 == 0) goto LAB_0c520ec4;
          uVar7 = uStack_21c;
          if (-1 < (int)auStack_220 << 0x1f) {
            uVar7 = (uint)auStack_220 >> 1 & 0x7f;
          }
        }
      }
      if (uVar7 == 5) {
        iVar41 = FUN_0c9c2e88(auStack_220,0,0xffffffff,0x2cbe600c,5);
        if (iVar41 == 0) {
          puStack_254 = (undefined4 *)0x1;
          goto LAB_0c51f004;
        }
        uVar7 = uStack_21c;
        if (-1 < (int)(((uint)auStack_220 & 0xff) << 0x1f)) {
          uVar7 = ((uint)auStack_220 & 0xff) >> 1;
        }
      }
      if ((uVar7 == 0xb) &&
         (iVar41 = FUN_0c9c2e88(auStack_220,0,0xffffffff,0x2cc287fc,0xb), iVar41 == 0)) {
        puStack_254 = (undefined4 *)0x5;
        goto LAB_0c51f004;
      }
      puStack_254 = (undefined4 *)FUN_0c51d020(auStack_214);
      piVar42 = piStack_218;
      uVar7 = uStack_21c;
      auVar4 = auStack_220;
      if (puStack_254 != (undefined4 *)0x0) {
        auStack_150 = auStack_220;
        uStack_14c = uStack_21c;
        piStack_148 = piStack_218;
        auStack_220 = auStack_214;
        uStack_21c = uStack_210;
        piStack_218 = piStack_20c;
        auStack_214 = auVar4;
        uStack_210 = uVar7;
        piStack_20c = piVar42;
        switch(uVar50) {
        case 2:
          uVar50 = 4;
          break;
        case 3:
          uVar50 = 5;
          break;
        case 4:
          uVar50 = 2;
          break;
        case 5:
          uVar50 = 3;
        }
        goto LAB_0c51f004;
      }
      *pcVar17 = '\x04';
      FUN_0c9c2d70(pcVar17 + 4,0x2cc28930);
LAB_0c520d82:
      piVar42 = (int *)((int)auStack_1e4 << 0x1f);
      if ((int)piVar42 < 0) {
        FUN_0c51cfb4(auStack_1e4);
      }
      if ((int)auStack_214 << 0x1f < 0) {
        FUN_0c51cfb4(auStack_214);
      }
      if ((int)auStack_220 << 0x1f < 0) {
        FUN_0c51cfb4(auStack_220);
      }
      goto LAB_0c51ee5a;
    }
    uVar7 = (uint)auStack_220 >> 1 & 0x7f;
    if (uVar7 != 5) goto joined_r0x0c51eb84;
LAB_0c51f6b8:
    iVar41 = FUN_0c9c2e88(auStack_220,0,0xffffffff,0x2cbdacdc,5);
    if (iVar41 != 0) {
      uVar7 = uStack_21c;
      if (-1 < (int)auStack_220 << 0x1f) {
        uVar7 = (uint)auStack_220 >> 1 & 0x7f;
      }
      goto joined_r0x0c51eb84;
    }
LAB_0c520ca6:
    puStack_254 = (undefined4 *)0x2;
LAB_0c51f004:
    puStack_24c = auStack_150;
    FUN_0c51dbc0(puStack_24c,pcVar17,puStack_254,auStack_214,pcVar17 + 4);
    func_0x0c596e18(auStack_188,0,0x20);
    iStack_170 = 1;
    if ((char)iStack_130 == '\0') {
      puStack_1a8 = (uint *)((uint)puStack_1a8._1_3_ << 8);
      apiStack_1a0[0] = (int *)((uint)apiStack_1a0[0]._1_3_ << 8);
      iStack_190 = 0xffffffff;
      FUN_0c51c144(&puStack_1c8,apiStack_1a0,&piStack_180);
      iStack_190 = 1;
LAB_0c51f4c2:
      iVar41 = 1;
LAB_0c51f4c8:
      ppiStack_258 = &piStack_180;
      puStack_1c8 = puRam2cdba370;
      uStack_1c4 = uRam2cdba374;
      apiStack_1c0[0] = piRam2cdba378;
      (*(code *)(&puStack_1c8)[iVar41])(auStack_1f0,ppiStack_258);
    }
    else {
      apiStack_1a0[0] = (int *)((uint)apiStack_1a0[0]._1_3_ << 8);
      iStack_190 = -1;
      puStack_1a8 = (uint *)CONCAT31(puStack_1a8._1_3_,auStack_150[0]);
      if (iStack_138 == -1) goto LAB_0c51f4c2;
      puStack_1c8 = puRam2cdba37c;
      uStack_1c4 = uRam2cdba380;
      apiStack_1c0[0] = piRam2cdba384;
      (*(code *)(&puStack_1c8)[iStack_138])(auStack_1f0,apiStack_1a0,&piStack_148);
      iStack_190 = iStack_138;
      iVar41 = iStack_170;
      if (iStack_170 != -1) goto LAB_0c51f4c8;
    }
    if (((char)iStack_130 != '\0') && (iStack_138 != -1)) {
      auStack_188 = (undefined1  [4])puRam2cdba370;
      uStack_184 = uRam2cdba374;
      piStack_180 = piRam2cdba378;
      (**(code **)(auStack_188 + iStack_138 * 4))(&puStack_1c8,&piStack_148);
    }
    if ((char)puStack_1a8 == '\0') {
      *pcVar17 = '\x04';
      if (iStack_190 != -1) {
        auStack_150 = (undefined1  [4])puRam2cdba370;
        uStack_14c = uRam2cdba374;
        piStack_148 = piRam2cdba378;
        (**(code **)(auStack_150 + iStack_190 * 4))(auStack_188,apiStack_1a0);
      }
      goto LAB_0c520d82;
    }
    auStack_188[0] = (char)puStack_1a8;
    piStack_180 = (int *)((uint)piStack_180 & 0xffffff00);
    iStack_170 = -1;
    if (iStack_190 != -1) {
      auStack_150 = (undefined1  [4])puRam2cdba37c;
      uStack_14c = uRam2cdba380;
      piStack_148 = piRam2cdba384;
      (**(code **)(auStack_150 + iStack_190 * 4))(&puStack_1c8,&piStack_180,apiStack_1a0);
      iStack_170 = iStack_190;
    }
    FUN_0c51c69c(puStack_24c,puStack_254,uVar50,auStack_188);
    FUN_0c51c8dc(&uStack_1d8,puStack_24c,uStack_248);
    if (iStack_130 != -1) {
      puStack_1c8 = puRam2cdba370;
      uStack_1c4 = uRam2cdba374;
      apiStack_1c0[0] = piRam2cdba378;
      (*(code *)(&puStack_1c8)[iStack_130])(auStack_1f0,&iStack_140);
    }
    if (iStack_170 != -1) {
      auStack_150 = (undefined1  [4])puRam2cdba370;
      uStack_14c = uRam2cdba374;
      piStack_148 = piRam2cdba378;
      (**(code **)(auStack_150 + iStack_170 * 4))(&puStack_1c8,&piStack_180);
    }
    if (iStack_190 != -1) {
      auStack_150 = (undefined1  [4])puRam2cdba370;
      uStack_14c = uRam2cdba374;
      piStack_148 = piRam2cdba378;
      (**(code **)(auStack_150 + iStack_190 * 4))(auStack_188,apiStack_1a0);
    }
    if ((int)auStack_1e4 << 0x1f < 0) {
      FUN_0c9c1eac(piStack_1dc,(uint)auStack_1e4 & 0xfffffffe);
    }
    if ((int)auStack_214 << 0x1f < 0) {
      FUN_0c9c1eac(piStack_20c,(uint)auStack_214 & 0xfffffffe);
    }
    if ((int)auStack_220 << 0x1f < 0) {
      FUN_0c9c1eac(piStack_218,(uint)auStack_220 & 0xfffffffe);
    }
LAB_0c51f18c:
    FUN_0c9c1eac(puStack_238,(int)puStack_250 - (int)puStack_238);
    puStack_238 = (undefined4 *)((uint)auStack_22c & 1);
    piVar38 = piStack_108;
    goto joined_r0x0c51e59a;
  }
LAB_0c51ebf6:
  piVar42 = (int *)0x20103f50;
  uVar27 = uRam20103f50 & 1;
  if ((uVar27 == 0) && (iVar41 = FUN_0c9ca63c(0x20103f50), iVar41 != 0)) {
    FUN_0c9b6cc4(0x20103f54);
    uRam20103f58 = FUN_0c9b67e0(0x20103f54,0x20120084);
    uRam20103f5c = FUN_0c9b67e0(0x20103f54,0x2011fe08);
    uRam20103f60 = 0;
    uRam20103f64 = uVar27;
    uRam20103f68 = uVar27;
    uRam20103f6c = uVar27;
    uRam20103f70 = uVar27;
    uRam20103f74 = uVar27;
    uRam20103f78 = uVar27;
    iVar41 = FUN_0c3bfd24(0x20103f54,0x2cc28950,0x2cc289aa);
    if (iVar41 != 0x2cc289aa) goto LAB_0c52103e;
    FUN_0ca41f00(0x20103f54,0xc51cfcd,0x200ee6fc);
    FUN_0c9ca6a0(0x20103f50);
  }
  piVar42 = piStack_228;
  piVar8 = piStack_224;
  if (-1 < (int)auStack_22c << 0x1f) {
    piVar42 = (int *)((uint)auStack_22c >> 1 & 0x7f);
    piVar8 = (int *)(auStack_22c + 1);
  }
  auStack_150 = (undefined1  [4])0x0;
  uStack_14c = 0;
  piStack_148 = (int *)0x0;
  iStack_144 = 0;
  iStack_140 = 0;
  uStack_13c = 0;
  iStack_138 = 0;
  uStack_134 = 0;
  iStack_130 = 0;
  uStack_12c = 0;
  uStack_128 = 0;
  uStack_124 = 0;
  uStack_120 = 0;
  uStack_11c = 0;
  piVar9 = (int *)FUN_0c3bbd70(0x20103f54,piVar8,(char *)((int)piVar8 + (int)piVar42),auStack_150,
                               0x1040);
  iVar41 = iStack_138;
  auVar4 = auStack_150;
  uVar27 = uStack_14c - (int)auStack_150;
  piVar42 = (int *)(((int)uVar27 >> 2) * -0x55555555);
  if (uVar7 < uVar27) {
    uVar30 = (int)piVar42 - (int)piVar38;
    if ((uint)(((int)puStack_250 - (int)puStack_254 >> 2) * -0x55555555) < uVar30) {
      if ((int)uVar27 < 0) goto LAB_0c52103e;
      uVar35 = (int)puStack_250 - (int)puStack_238;
      iVar11 = (int)uVar35 >> 2;
      if (uVar35 < 0x7fffffed) {
        if ((int *)(iVar11 * 0x55555556) <= piVar42 &&
            (char *)((int)piVar42 + iVar11 * -0x55555556) != (char *)0x0) goto LAB_0c51f4e8;
        if (iVar11 * 0x55555556 != 0) {
          uVar27 = iVar11 * 8;
          goto LAB_0c51f4e8;
        }
        iVar11 = 0;
        puStack_250 = (undefined4 *)0x0;
      }
      else {
        uVar27 = 0xfffffffc;
LAB_0c51f4e8:
        iVar11 = FUN_0c9c1e5c(uVar27);
        puStack_250 = (undefined4 *)(iVar11 + uVar27);
      }
      puVar40 = (undefined4 *)(uVar7 + iVar11);
      puVar36 = puVar40;
      do {
        if (puVar36 != (undefined4 *)0x0) {
          *puVar36 = 0;
          puVar36[1] = 0;
          *(undefined1 *)(puVar36 + 2) = 0;
        }
        puVar36 = puVar36 + 3;
      } while (puVar40 + uVar30 * 3 != puVar36);
      puVar36 = puVar40;
      if (puStack_254 != puStack_238) {
        iVar11 = (((uint)((int)puStack_254 + (-0xc - (int)puStack_238)) >> 2) * 0x2aaaaaab &
                 0x3fffffff) + 1;
        func_0x0c595e30(puVar40 + iVar11 * -3,puStack_254 + iVar11 * -3,iVar11 * 0xc);
        puVar36 = puVar40 + iVar11 * -3;
      }
      if (puStack_238 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puStack_238,uVar35);
      }
      uVar7 = (int)puVar40 +
              ((((uVar30 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 0xc - (int)puVar36);
      piVar38 = (int *)(((int)uVar7 >> 2) * -0x55555555);
      puStack_238 = puVar36;
    }
    else {
      puVar36 = puStack_254;
      if (puStack_254 == (undefined4 *)0x0) {
        if (puStack_254 + uVar30 * 3 != (undefined4 *)0xc) {
          puVar36 = (undefined4 *)0xc;
          goto LAB_0c51efb2;
        }
      }
      else {
LAB_0c51efb2:
        do {
          *(undefined1 *)(puVar36 + 2) = 0;
          *puVar36 = 0;
          puVar36[1] = 0;
          puVar36 = puVar36 + 3;
        } while (puStack_254 + uVar30 * 3 != puVar36);
      }
      uVar7 = (int)puStack_254 +
              ((((uVar30 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 0xc - (int)puStack_238)
      ;
      piVar38 = (int *)(((int)uVar7 >> 2) * -0x55555555);
    }
  }
  else if (uVar27 < uVar7) {
    piVar38 = piVar42;
    uVar7 = uVar27;
  }
  if (piVar38 != (int *)0x0) {
    if (piVar42 != (int *)0x0) {
      piVar45 = piVar42;
      if (piVar38 <= piVar42) {
        piVar45 = piVar38;
      }
      piVar42 = (int *)0x0;
      auVar19 = auVar4;
      puVar36 = puStack_238;
      do {
        piVar42 = (int *)((int)piVar42 + 1);
        *puVar36 = (char *)((int)piVar8 + (*(uint *)auVar19 - iVar41));
        puVar36[1] = (char *)((int)piVar8 + (*(uint *)((int)auVar19 + 4) - iVar41));
        *(char *)(puVar36 + 2) = (char)*(uint *)((int)auVar19 + 8);
        auVar19 = (undefined1  [4])((int)auVar19 + 0xc);
        puVar36 = puVar36 + 3;
      } while (piVar42 < piVar45);
      if (piVar38 <= piVar42) goto LAB_0c51edac;
    }
    puVar36 = puStack_238 + (int)piVar42 * 3;
    do {
      piVar42 = (int *)((int)piVar42 + 1);
      *puVar36 = (char *)((int)piVar8 + (iStack_144 - iVar41));
      puVar36[1] = (char *)((int)piVar8 + (iStack_140 - iVar41));
      *(undefined1 *)(puVar36 + 2) = (undefined1)uStack_13c;
      puVar36 = puVar36 + 3;
    } while (piVar42 < piVar38);
  }
LAB_0c51edac:
  piVar42 = (int *)(uStack_124 & 0xff);
  if (auVar4 != (undefined1  [4])0x0) {
    FUN_0c9c1eac(auVar4,(int)piStack_148 - (int)auVar4);
  }
  if ((piVar9 == (int *)0x0) || (piVar42 != (int *)0x0)) {
LAB_0c51ee44:
    *pcVar17 = '\x04';
    FUN_0c9c2d70(pcVar17 + 4,0x2cc288e0);
LAB_0c51ee52:
    if (puStack_238 == (undefined4 *)0x0) goto LAB_0c51e75e;
  }
  else {
    if (uVar7 != 0x48) {
      *pcVar17 = '\x04';
      goto LAB_0c51ee52;
    }
    if (*(char *)(puStack_238 + 8) == '\0') {
      auStack_208 = (undefined1  [4])0x0;
      uStack_204 = 0;
      puStack_200 = (undefined4 *)0x0;
LAB_0c51edec:
      uVar7 = (uint)auStack_208 >> 1 & 0x7f;
    }
    else {
      puVar36 = (undefined4 *)puStack_238[6];
      puVar40 = (undefined4 *)puStack_238[7];
      uVar7 = (int)puVar40 - (int)puVar36;
      if (0xffffffef < uVar7) goto LAB_0c52103e;
      if (uVar7 < 0xb) {
        auStack_208[0] = (char)uVar7 * '\x02';
        puVar47 = (undefined4 *)(auStack_208 + 1);
      }
      else {
        uVar27 = uVar7 + 0x10 & 0xfffffff0;
        puVar47 = (undefined4 *)FUN_0c9c1e5c(uVar27);
        auStack_208 = (undefined1  [4])(uVar27 | 1);
        uStack_204 = uVar7;
        puStack_200 = puVar47;
      }
      puVar14 = puVar47;
      if (puVar36 != puVar40) {
        if ((uVar7 - 1 < 6) || ((uint)((int)puVar47 - ((int)puVar36 + 1)) < 3)) {
          puVar21 = (undefined1 *)((int)puVar36 + -1);
          puVar14 = (undefined4 *)((int)puVar47 + uVar7);
          do {
            puVar21 = puVar21 + 1;
            puVar36 = (undefined4 *)((int)puVar47 + 1);
            *(undefined1 *)puVar47 = *puVar21;
            puVar47 = puVar36;
          } while (puVar14 != puVar36);
        }
        else {
          uVar27 = uVar7 & 0xfffffffc;
          puVar15 = (undefined4 *)(uVar27 + (int)puVar47);
          puVar31 = puVar36;
          do {
            puVar51 = puVar14 + 1;
            *puVar14 = *puVar31;
            puVar14 = puVar51;
            puVar31 = puVar31 + 1;
          } while (puVar15 != puVar51);
          if (uVar27 == uVar7) {
            puVar14 = (undefined4 *)(uVar27 + (int)puVar47);
          }
          else {
            *(undefined1 *)puVar15 = *(undefined1 *)((int)puVar36 + (uVar7 & 0xfffffffc));
            if ((puVar40 == (undefined4 *)((int)puVar36 + uVar27 + 1)) ||
               (*(undefined1 *)((int)puVar15 + 1) = *(undefined1 *)((int)puVar36 + uVar27 + 1),
               puVar40 == (undefined4 *)((int)puVar36 + uVar27 + 2))) {
              puVar14 = (undefined4 *)((int)puVar47 + uVar7);
            }
            else {
              puVar14 = (undefined4 *)((int)puVar47 + uVar7);
              *(undefined1 *)((int)puVar15 + 2) = *(undefined1 *)((int)puVar36 + uVar27 + 2);
            }
          }
        }
      }
      *(undefined1 *)puVar14 = 0;
      uVar7 = uStack_204;
      if (-1 < (int)auStack_208 << 0x1f) goto LAB_0c51edec;
    }
    piVar38 = piVar9;
    if ((uVar7 == 1) &&
       (piVar8 = (int *)FUN_0c9c2e88(auStack_208,0,0xffffffff,0x2cbe1374,1), piVar8 == (int *)0x0))
    {
LAB_0c51f950:
      if (*(char *)(puStack_238 + 0xe) == '\0') {
        auStack_1e4 = (undefined1  [4])0x0;
        uStack_1e0 = 0;
        piStack_1dc = (int *)0x0;
LAB_0c51f96a:
        uVar7 = (uint)auStack_1e4 >> 1 & 0x7f;
      }
      else {
        piVar45 = (int *)puStack_238[0xc];
        piVar38 = (int *)puStack_238[0xd];
        uVar7 = (int)piVar38 - (int)piVar45;
        if (0xffffffef < uVar7) goto LAB_0c52103e;
        if (uVar7 < 0xb) {
          auStack_1e4[0] = (char)uVar7 * '\x02';
          piVar25 = (int *)(auStack_1e4 + 1);
        }
        else {
          uVar27 = uVar7 + 0x10 & 0xfffffff0;
          piVar25 = (int *)FUN_0c9c1e5c(uVar27);
          auStack_1e4 = (undefined1  [4])(uVar27 | 1);
          uStack_1e0 = uVar7;
          piStack_1dc = piVar25;
        }
        piVar10 = piVar25;
        if (piVar38 != piVar45) {
          if ((uVar7 - 1 < 6) || ((uint)((int)piVar25 - ((int)piVar45 + 1)) < 3)) {
            pcVar20 = (char *)((int)piVar45 + -1);
            piVar10 = (int *)((int)piVar25 + uVar7);
            do {
              pcVar20 = pcVar20 + 1;
              piVar38 = (int *)((int)piVar25 + 1);
              *(char *)piVar25 = *pcVar20;
              piVar25 = piVar38;
            } while (piVar10 != piVar38);
          }
          else {
            uVar27 = uVar7 & 0xfffffffc;
            piVar28 = (int *)((int)piVar25 + uVar27);
            piVar29 = piVar45;
            do {
              piVar24 = piVar10 + 1;
              *piVar10 = *piVar29;
              piVar10 = piVar24;
              piVar29 = piVar29 + 1;
            } while (piVar28 != piVar24);
            if (uVar27 == uVar7) {
              piVar10 = (int *)((int)piVar25 + uVar27);
            }
            else {
              *(char *)piVar28 = *(char *)((int)piVar45 + (uVar7 & 0xfffffffc));
              if ((piVar38 == (int *)((int)piVar45 + uVar27 + 1)) ||
                 (*(char *)((int)piVar28 + 1) = *(char *)((int)piVar45 + uVar27 + 1),
                 piVar38 == (int *)((int)piVar45 + uVar27 + 2))) {
                piVar10 = (int *)((int)piVar25 + uVar7);
              }
              else {
                piVar10 = (int *)((int)piVar25 + uVar7);
                *(char *)((int)piVar28 + 2) = *(char *)((int)piVar45 + uVar27 + 2);
              }
            }
          }
        }
        *(char *)piVar10 = '\0';
        uVar7 = uStack_1e0;
        if (-1 < (int)auStack_1e4 << 0x1f) goto LAB_0c51f96a;
      }
      if ((uVar7 != 1) ||
         (iVar41 = FUN_0c9c2e88(auStack_1e4,0,0xffffffff,0x2cbe1374,1), piVar38 = piVar42,
         iVar41 != 0)) {
        if (*(char *)(puStack_238 + 0xe) == '\0') {
          uStack_14c = 0;
          piStack_148 = (int *)0x0;
          auStack_150 = (undefined1  [4])0x0;
LAB_0c51f98c:
          piVar38 = piVar9;
          if (auStack_150[0] >> 1 == 2) {
LAB_0c51ff04:
            piVar38 = (int *)FUN_0c9c2e88(auStack_150,0,0xffffffff,0x2cbbd454,2);
            if (piVar38 != (int *)0x0) {
              piVar38 = (int *)0x1;
            }
            if ((int)auStack_150 << 0x1f < 0) goto LAB_0c51ff26;
          }
        }
        else {
          piVar42 = (int *)puStack_238[0xc];
          piVar38 = (int *)puStack_238[0xd];
          uVar7 = (int)piVar38 - (int)piVar42;
          if (0xffffffef < uVar7) goto LAB_0c52103e;
          if (uVar7 < 0xb) {
            auStack_150[0] = (char)uVar7 * '\x02';
            piVar45 = (int *)(auStack_150 + 1);
          }
          else {
            uVar27 = uVar7 + 0x10 & 0xfffffff0;
            piVar45 = (int *)FUN_0c9c1e5c(uVar27);
            auStack_150 = (undefined1  [4])(uVar27 | 1);
            uStack_14c = uVar7;
            piStack_148 = piVar45;
          }
          piVar25 = piVar45;
          if (piVar38 != piVar42) {
            if ((uVar7 - 1 < 6) || ((uint)((int)piVar45 - (int)((int)piVar42 + 1)) < 3)) {
              pcVar20 = (char *)((int)piVar42 + -1);
              piVar25 = (int *)((int)piVar45 + uVar7);
              do {
                pcVar20 = pcVar20 + 1;
                piVar42 = (int *)((int)piVar45 + 1);
                *(char *)piVar45 = *pcVar20;
                piVar45 = piVar42;
              } while (piVar42 != piVar25);
            }
            else {
              uVar27 = uVar7 & 0xfffffffc;
              piVar29 = (int *)((int)piVar45 + uVar27);
              piVar10 = piVar42;
              do {
                piVar28 = piVar25 + 1;
                *piVar25 = *piVar10;
                piVar25 = piVar28;
                piVar10 = piVar10 + 1;
              } while (piVar29 != piVar28);
              if (uVar27 == uVar7) {
                piVar25 = (int *)((int)piVar45 + uVar27);
              }
              else {
                *(char *)piVar29 = *(char *)((int)piVar42 + (uVar7 & 0xfffffffc));
                if ((piVar38 == (int *)((int)piVar42 + uVar27 + 1)) ||
                   (*(char *)((int)piVar29 + 1) = *(char *)((int)piVar42 + uVar27 + 1),
                   piVar38 == (int *)((int)piVar42 + uVar27 + 2))) {
                  piVar25 = (int *)((int)piVar45 + uVar7);
                }
                else {
                  piVar25 = (int *)((int)piVar45 + uVar7);
                  *(char *)((int)piVar29 + 2) = *(char *)((int)piVar42 + uVar27 + 2);
                }
              }
            }
          }
          *(char *)piVar25 = '\0';
          piVar38 = (int *)((uint)auStack_150 & 1);
          if (((uint)auStack_150 & 1) == 0) goto LAB_0c51f98c;
          if (uStack_14c == 2) goto LAB_0c51ff04;
LAB_0c51ff26:
          FUN_0c9c1eac(piStack_148,(uint)auStack_150 & 0xfffffffe);
        }
      }
      if ((int)auStack_1e4 << 0x1f < 0) {
        FUN_0c9c1eac(piStack_1dc,(uint)auStack_1e4 & 0xfffffffe);
      }
      if ((piVar8 != (int *)0x0) && ((int)auStack_1f0 << 0x1f < 0)) {
LAB_0c51f9b4:
        FUN_0c9c1eac(puStack_1e8,(uint)auStack_1f0 & 0xfffffffe);
      }
      piVar42 = piVar38;
      if ((int)auStack_208 << 0x1f < 0) {
LAB_0c51f9c8:
        FUN_0c9c1eac(puStack_200,(uint)auStack_208 & 0xfffffffe);
        piVar42 = piVar38;
      }
      if (piVar42 == (int *)0x0) {
        func_0x0c596e18(&puStack_1c8,0,0x20);
        puStack_1c8 = (uint *)CONCAT31(puStack_1c8._1_3_,2);
        if (*(char *)(puStack_238 + 5) == '\0') {
          auStack_188 = (undefined1  [4])0x0;
          uStack_184 = 0;
          piStack_180 = (int *)0x0;
LAB_0c51fa02:
          uVar7 = 0;
          piVar38 = (int *)(auStack_188 + 1);
        }
        else {
          piVar38 = (int *)puStack_238[3];
          piVar8 = (int *)puStack_238[4];
          uVar7 = (int)piVar8 - (int)piVar38;
          if (0xffffffef < uVar7) goto LAB_0c52103e;
          if (uVar7 < 0xb) {
            auStack_188[0] = (char)uVar7 * '\x02';
            piVar45 = (int *)(auStack_188 + 1);
          }
          else {
            uVar27 = uVar7 + 0x10 & 0xfffffff0;
            piVar45 = (int *)FUN_0c9c1e5c(uVar27);
            auStack_188 = (undefined1  [4])(uVar27 | 1);
            uStack_184 = uVar7;
            piStack_180 = piVar45;
          }
          if (piVar8 != piVar38) {
            if ((uVar7 - 1 < 6) || ((uint)((int)piVar45 - ((int)piVar38 + 1)) < 3)) {
              pcVar20 = (char *)((int)piVar38 + -1);
              piVar38 = piVar45;
              do {
                pcVar20 = pcVar20 + 1;
                piVar8 = (int *)((int)piVar38 + 1);
                *(char *)piVar38 = *pcVar20;
                piVar38 = piVar8;
              } while (piVar8 != (int *)((int)piVar45 + uVar7));
            }
            else {
              uVar27 = uVar7 & 0xfffffffc;
              piVar29 = (int *)((int)piVar45 + uVar27);
              piVar25 = piVar45;
              piVar10 = piVar38;
              do {
                piVar28 = piVar25 + 1;
                *piVar25 = *piVar10;
                piVar25 = piVar28;
                piVar10 = piVar10 + 1;
              } while (piVar29 != piVar28);
              if (((uVar7 != uVar27) &&
                  (*(char *)piVar29 = *(char *)((int)piVar38 + (uVar7 & 0xfffffffc)),
                  piVar8 != (int *)((int)piVar38 + uVar27 + 1))) &&
                 (*(char *)((int)piVar29 + 1) = *(char *)((int)piVar38 + uVar27 + 1),
                 piVar8 != (int *)((int)piVar38 + uVar27 + 2))) {
                *(char *)((int)piVar29 + 2) = *(char *)((int)piVar38 + uVar27 + 2);
              }
            }
            piVar45 = (int *)((int)piVar45 + uVar7);
          }
          *(char *)piVar45 = '\0';
          uVar7 = (uint)auStack_188 & 1;
          piVar38 = piStack_180;
          if (((uint)auStack_188 & 1) == 0) goto LAB_0c51fa02;
        }
        uVar27 = func_0x0c5975d8(piVar38);
        if (uVar27 < 0xb) {
          auStack_150[0] = (char)(uVar27 << 1);
          piVar8 = (int *)(auStack_150 + 1);
          if (uVar27 != 0) goto LAB_0c51fd78;
        }
        else {
          uVar30 = uVar27 + 0x10 & 0xfffffff0;
          piVar8 = (int *)FUN_0c9c1e5c(uVar30);
          auStack_150 = (undefined1  [4])(uVar30 | 1);
          uStack_14c = uVar27;
          piStack_148 = piVar8;
LAB_0c51fd78:
          piVar8 = (int *)func_0x0c595c58(piVar8,piVar38,uVar27);
        }
        *(char *)((int)piVar8 + uVar27) = '\0';
        apiStack_1c0[0] = (int *)FUN_0c9c33b0(auStack_150,0,10);
        iStack_1b0 = 1;
        if ((int)auStack_150 << 0x1f < 0) {
          FUN_0c9c1eac(piStack_148,(uint)auStack_150 & 0xfffffffe);
        }
        if (uVar7 != 0) {
          FUN_0c9c1eac(piStack_180,(uint)auStack_188 & 0xfffffffe);
        }
        if (*(char *)(puStack_238 + 8) == '\0') {
          auStack_1fc = (undefined1  [4])0x0;
          uStack_1f8 = 0;
          puStack_1f4 = (undefined4 *)0x0;
LAB_0c51fa64:
          puVar36 = (undefined4 *)(auStack_1fc + 1);
        }
        else {
          puVar40 = (undefined4 *)puStack_238[6];
          puVar36 = (undefined4 *)puStack_238[7];
          uVar7 = (int)puVar36 - (int)puVar40;
          if (0xffffffef < uVar7) goto LAB_0c52103e;
          if (uVar7 < 0xb) {
            auStack_1fc[0] = (char)uVar7 * '\x02';
            puVar47 = (undefined4 *)(auStack_1fc + 1);
          }
          else {
            uVar27 = uVar7 + 0x10 & 0xfffffff0;
            puVar47 = (undefined4 *)FUN_0c9c1e5c(uVar27);
            auStack_1fc = (undefined1  [4])(uVar27 | 1);
            uStack_1f8 = uVar7;
            puStack_1f4 = puVar47;
          }
          if (puVar36 != puVar40) {
            if ((uVar7 - 1 < 6) || ((uint)((int)puVar47 - ((int)puVar40 + 1)) < 3)) {
              puVar21 = (undefined1 *)((int)puVar40 + -1);
              puVar36 = puVar47;
              do {
                puVar21 = puVar21 + 1;
                puVar40 = (undefined4 *)((int)puVar36 + 1);
                *(undefined1 *)puVar36 = *puVar21;
                puVar36 = puVar40;
              } while ((undefined4 *)(uVar7 + (int)puVar47) != puVar40);
            }
            else {
              uVar27 = uVar7 & 0xfffffffc;
              puVar14 = puVar40;
              puVar31 = puVar47;
              do {
                puVar15 = puVar31;
                puVar31 = puVar15 + 1;
                *puVar15 = *puVar14;
                puVar14 = puVar14 + 1;
              } while (puVar31 != (undefined4 *)((int)puVar47 + uVar27));
              if (((uVar7 != uVar27) &&
                  (*(undefined1 *)puVar31 = *(undefined1 *)((int)puVar40 + (uVar7 & 0xfffffffc)),
                  puVar36 != (undefined4 *)((int)puVar40 + uVar27 + 1))) &&
                 (*(undefined1 *)((int)puVar15 + 5) = *(undefined1 *)((int)puVar40 + uVar27 + 1),
                 puVar36 != (undefined4 *)((int)puVar40 + uVar27 + 2))) {
                *(undefined1 *)((int)puVar15 + 6) = *(undefined1 *)((int)puVar40 + uVar27 + 2);
              }
            }
            puVar47 = (undefined4 *)(uVar7 + (int)puVar47);
          }
          *(undefined1 *)puVar47 = 0;
          puVar36 = puStack_1f4;
          if (-1 < (int)auStack_1fc << 0x1f) goto LAB_0c51fa64;
        }
        *(undefined1 *)puVar36 = 0x3e;
        if ((int)auStack_1fc << 0x1f < 0) {
          if (uStack_1f8 == 1) {
LAB_0c51fb64:
            uVar50 = 1;
            iVar41 = FUN_0c9c2e88(auStack_1fc,0,0xffffffff,0x2cd054b0,1);
            if (iVar41 != 0) {
              if ((int)auStack_1fc << 0x1f < 0) {
                if (uStack_1f8 != 1) goto LAB_0c51fa7c;
              }
              else {
                uVar7 = (uint)auStack_1fc >> 1 & 0x7f;
                if (uVar7 != 1) goto LAB_0c51fae0;
              }
              iVar41 = FUN_0c9c2e88(auStack_1fc,0,0xffffffff,0x2cbe1374,1);
              if (iVar41 == 0) {
                uVar50 = 2;
              }
              else {
                if ((int)auStack_1fc << 0x1f < 0) {
                  if (uStack_1f8 == 2) goto LAB_0c51ffc8;
                  if (uStack_1f8 != 1) goto LAB_0c51fa82;
                }
                else {
                  uVar7 = (uint)auStack_1fc >> 1 & 0x7f;
                  if (uVar7 == 2) {
LAB_0c51ffc8:
                    iVar41 = FUN_0c9c2e88(auStack_1fc,0,0xffffffff,0x2cbbd454,2);
                    if (iVar41 == 0) {
                      uVar50 = 3;
                      goto LAB_0c51fb02;
                    }
                    uVar7 = uStack_1f8;
                    if (-1 < (int)auStack_1fc << 0x1f) {
                      uVar7 = (uint)auStack_1fc >> 1 & 0x7f;
                    }
                  }
                  if (uVar7 != 1) goto LAB_0c51fae8;
                }
                iVar41 = FUN_0c9c2e88(auStack_1fc,0,0xffffffff,0x2cbea064,1);
                if (iVar41 != 0) {
                  uVar7 = uStack_1f8;
                  if (-1 < (int)(((uint)auStack_1fc & 0xff) << 0x1f)) {
                    uVar7 = ((uint)auStack_1fc & 0xff) >> 1;
                  }
                  goto LAB_0c51fae8;
                }
                uVar50 = 4;
              }
            }
            goto LAB_0c51fb02;
          }
LAB_0c51fa7c:
          if (uStack_1f8 == 2) goto LAB_0c51ffc8;
        }
        else {
          uVar7 = (uint)auStack_1fc >> 1 & 0x7f;
          if (uVar7 == 1) goto LAB_0c51fb64;
LAB_0c51fae0:
          if (uVar7 == 2) goto LAB_0c51ffc8;
LAB_0c51fae8:
          if ((uVar7 == 2) &&
             (iVar41 = FUN_0c9c2e88(auStack_1fc,0,0xffffffff,0x2cbbd450,2), iVar41 == 0)) {
            uVar50 = 5;
LAB_0c51fb02:
            if (*(char *)(puStack_238 + 0xb) == '\0') {
              uStack_14c = 0;
              piStack_148 = (int *)0x0;
              auStack_150 = (undefined1  [4])0x0;
LAB_0c51fb18:
              uVar7 = (uint)auStack_150 >> 1 & 0x7f;
              if (uVar7 == 5) {
LAB_0c51fdea:
                iVar41 = FUN_0c9c2e88(auStack_150,0,0xffffffff,0x2cbdacdc,5);
                uVar7 = (uint)auStack_150 & 0xff;
                if (iVar41 != 0) {
                  if ((int)(uVar7 << 0x1f) < 0) goto LAB_0c51fe7a;
                  uVar7 = (uint)auStack_150 >> 1 & 0x7f;
                  goto LAB_0c51fb26;
                }
                goto LAB_0c5201c8;
              }
LAB_0c51fb26:
              if (uVar7 == 9) goto LAB_0c51fbe2;
LAB_0c51fb2a:
              if (uVar7 != 6) {
LAB_0c51fb30:
                if (uVar7 == 10) goto LAB_0c5200a2;
LAB_0c51fb36:
                piVar38 = piVar42;
                if (uVar7 == 0xc) goto LAB_0c520128;
                goto joined_r0x0c51fe94;
              }
LAB_0c52006c:
              iVar41 = FUN_0c9c2e88(auStack_150,0,0xffffffff,0x2cbe094c,6);
              if (iVar41 != 0) {
                if ((int)auStack_150 << 0x1f < 0) goto LAB_0c51fe86;
                uVar7 = (uint)auStack_150 >> 1 & 0x7f;
                goto LAB_0c51fb30;
              }
LAB_0c520744:
              uVar7 = (uint)auStack_150 & 0xff;
LAB_0c520748:
              if ((int)(uVar7 << 0x1f) < 0) {
                FUN_0c9c1eac(piStack_148,(uint)auStack_150 & 0xfffffffe);
              }
              piVar42 = (int *)0x3;
            }
            else {
              piVar8 = (int *)puStack_238[9];
              piVar38 = (int *)puStack_238[10];
              uVar7 = (int)piVar38 - (int)piVar8;
              if (0xffffffef < uVar7) goto LAB_0c52103e;
              if (uVar7 < 0xb) {
                auStack_150[0] = (char)uVar7 * '\x02';
                piVar45 = (int *)(auStack_150 + 1);
              }
              else {
                uVar27 = uVar7 + 0x10 & 0xfffffff0;
                piVar45 = (int *)FUN_0c9c1e5c(uVar27);
                auStack_150 = (undefined1  [4])(uVar27 | 1);
                uStack_14c = uVar7;
                piStack_148 = piVar45;
              }
              piVar25 = piVar45;
              if (piVar38 != piVar8) {
                if ((uVar7 - 1 < 6) || ((uint)((int)piVar45 - ((int)piVar8 + 1)) < 3)) {
                  pcVar20 = (char *)((int)piVar8 + -1);
                  piVar25 = (int *)((int)piVar45 + uVar7);
                  do {
                    pcVar20 = pcVar20 + 1;
                    piVar38 = (int *)((int)piVar45 + 1);
                    *(char *)piVar45 = *pcVar20;
                    piVar45 = piVar38;
                  } while (piVar38 != piVar25);
                }
                else {
                  uVar27 = uVar7 & 0xfffffffc;
                  piVar29 = (int *)((int)piVar45 + uVar27);
                  piVar10 = piVar8;
                  do {
                    piVar28 = piVar25 + 1;
                    *piVar25 = *piVar10;
                    piVar25 = piVar28;
                    piVar10 = piVar10 + 1;
                  } while (piVar29 != piVar28);
                  if (uVar27 == uVar7) {
                    piVar25 = (int *)((int)piVar45 + uVar27);
                  }
                  else {
                    *(char *)piVar29 = *(char *)((int)piVar8 + (uVar7 & 0xfffffffc));
                    if ((piVar38 == (int *)((int)piVar8 + uVar27 + 1)) ||
                       (*(char *)((int)piVar29 + 1) = *(char *)((int)piVar8 + uVar27 + 1),
                       piVar38 == (int *)((int)piVar8 + uVar27 + 2))) {
                      piVar25 = (int *)((int)piVar45 + uVar7);
                    }
                    else {
                      piVar25 = (int *)((int)piVar45 + uVar7);
                      *(char *)((int)piVar29 + 2) = *(char *)((int)piVar8 + uVar27 + 2);
                    }
                  }
                }
              }
              *(char *)piVar25 = '\0';
              if (-1 < (int)auStack_150 << 0x1f) goto LAB_0c51fb18;
              if (uStack_14c == 5) goto LAB_0c51fdea;
LAB_0c51fe7a:
              if (uStack_14c == 9) {
LAB_0c51fbe2:
                iVar41 = FUN_0c9c2e88(auStack_150,0,0xffffffff,0x2cc1e4b4,9);
                if (iVar41 == 0) {
                  uVar7 = (uint)auStack_150 & 0xff;
                }
                else {
                  if ((int)auStack_150 << 0x1f < 0) {
                    if (uStack_14c != 9) goto LAB_0c51fe80;
                  }
                  else {
                    uVar7 = (uint)auStack_150 >> 1 & 0x7f;
                    if (uVar7 != 9) goto LAB_0c51fb2a;
                  }
                  iVar41 = FUN_0c9c2e88(auStack_150,0,0xffffffff,0x2cc23380,9);
                  uVar7 = (uint)auStack_150 & 0xff;
                  if (iVar41 != 0) {
                    if (-1 < (int)(uVar7 << 0x1f)) {
                      uVar7 = (uint)auStack_150 >> 1 & 0x7f;
                      goto LAB_0c51fb2a;
                    }
                    goto LAB_0c51fe80;
                  }
                }
LAB_0c5201c8:
                if ((int)(uVar7 << 0x1f) < 0) {
                  FUN_0c9c1eac(piStack_148,(uint)auStack_150 & 0xfffffffe);
                }
                piVar42 = (int *)0x2;
              }
              else {
LAB_0c51fe80:
                if (uStack_14c == 6) goto LAB_0c52006c;
LAB_0c51fe86:
                if (uStack_14c == 10) {
LAB_0c5200a2:
                  iVar41 = FUN_0c9c2e88(auStack_150,0,0xffffffff,0x2cc1e4c0,10);
                  if (iVar41 == 0) goto LAB_0c520744;
                  if ((int)auStack_150 << 0x1f < 0) {
                    if (uStack_14c != 10) goto LAB_0c51fe8c;
                  }
                  else {
                    uVar7 = (uint)auStack_150 >> 1 & 0x7f;
                    if (uVar7 != 10) goto LAB_0c51fb36;
                  }
                  iVar41 = FUN_0c9c2e88(auStack_150,0,0xffffffff,0x2cc23280,10);
                  uVar7 = (uint)auStack_150 & 0xff;
                  if (iVar41 == 0) goto LAB_0c520748;
                  if (-1 < (int)(uVar7 << 0x1f)) {
                    uVar7 = (uint)auStack_150 >> 1 & 0x7f;
                    goto LAB_0c51fb36;
                  }
                }
LAB_0c51fe8c:
                piVar38 = piVar9;
                uVar7 = uStack_14c;
                if (uStack_14c != 0xc) {
joined_r0x0c51fe94:
                  if (uVar7 == 0x10) {
                    iVar41 = FUN_0c9c2e88(auStack_150,0,0xffffffff,0x2cc287d4,0x10);
                    if (iVar41 == 0) goto LAB_0c5207ea;
                    piVar38 = piVar9;
                    uVar7 = uStack_14c;
                    if (-1 < (int)auStack_150 << 0x1f) {
                      piVar38 = piVar42;
                      uVar7 = (uint)auStack_150 >> 1 & 0x7f;
                    }
                    if (uVar7 == 0x10) {
                      iVar41 = FUN_0c9c2e88(auStack_150,0,0xffffffff,0x2cc287e8,0x10);
                      uVar27 = (uint)auStack_150 & 0xff;
                      if (iVar41 == 0) goto LAB_0c5207ee;
                      piVar38 = piVar9;
                      uVar7 = uStack_14c;
                      if (-1 < (int)(uVar27 << 0x1f)) {
                        uVar7 = (uint)auStack_150 >> 1 & 0x7f;
                        piVar38 = piVar42;
                      }
                    }
                  }
                  if (uVar7 == 5) {
                    iVar41 = FUN_0c9c2e88(auStack_150,0,0xffffffff,0x2cbe600c,5);
                    if (iVar41 == 0) {
                      if ((int)auStack_150 << 0x1f < 0) {
                        FUN_0c9c1eac(piStack_148,(uint)auStack_150 & 0xfffffffe);
                      }
                      piVar42 = (int *)0x1;
                      goto LAB_0c5201d0;
                    }
                    uVar7 = uStack_14c;
                    piVar38 = piVar9;
                    if (-1 < (int)auStack_150 << 0x1f) {
                      uVar7 = (uint)auStack_150 >> 1 & 0x7f;
                      piVar38 = piVar42;
                    }
                  }
                  piVar42 = piVar38;
                  if (uVar7 == 0xb) {
                    iVar41 = FUN_0c9c2e88(auStack_150,0,0xffffffff,0x2cc287fc,0xb);
                    if (iVar41 == 0) {
                      if ((int)(((uint)auStack_150 & 0xff) << 0x1f) < 0) {
                        FUN_0c9c1eac(piStack_148,(uint)auStack_150 & 0xfffffffe);
                      }
                      piVar42 = (int *)0x5;
                      goto LAB_0c5201d0;
                    }
                    if ((int)(((uint)auStack_150 & 0xff) << 0x1f) < 0) goto LAB_0c51fb52;
                  }
                  else if (piVar38 != (int *)0x0) {
LAB_0c51fb52:
                    FUN_0c9c1eac(piStack_148,(uint)auStack_150 & 0xfffffffe);
                  }
                  goto LAB_0c51fa82;
                }
LAB_0c520128:
                iVar41 = FUN_0c9c2e88(auStack_150,0,0xffffffff,0x2cc287ec,0xc);
                if (iVar41 != 0) {
                  piVar38 = piVar9;
                  uVar7 = uStack_14c;
                  if (-1 < (int)auStack_150 << 0x1f) {
                    uVar7 = (uint)auStack_150 >> 1 & 0x7f;
                    piVar38 = piVar42;
                  }
                  goto joined_r0x0c51fe94;
                }
LAB_0c5207ea:
                uVar27 = (uint)auStack_150 & 0xff;
LAB_0c5207ee:
                if ((int)(uVar27 << 0x1f) < 0) {
                  FUN_0c9c1eac(piStack_148,(uint)auStack_150 & 0xfffffffe);
                }
                piVar42 = (int *)0x4;
              }
            }
LAB_0c5201d0:
            piStack_180 = (int *)((uint)piStack_180 & 0xffffff00);
            iStack_170 = -1;
            auStack_188[0] = puStack_1c8._0_1_;
            if (iStack_1b0 != -1) {
              auStack_150 = (undefined1  [4])puRam2cdba37c;
              uStack_14c = uRam2cdba380;
              piStack_148 = piRam2cdba384;
              (**(code **)(auStack_150 + iStack_1b0 * 4))(&puStack_1a8,&piStack_180,apiStack_1c0);
              iStack_170 = iStack_1b0;
            }
            FUN_0c51c69c(auStack_150,piVar42,uVar50,auStack_188);
            FUN_0c51c8dc(&uStack_1d8,auStack_150,uStack_248);
            if (iStack_130 != -1) {
              puStack_1a8 = puRam2cdba370;
              uStack_1a4 = uRam2cdba374;
              apiStack_1a0[0] = piRam2cdba378;
              (*(code *)(&puStack_1a8)[iStack_130])(auStack_1e4,&iStack_140);
            }
            if (iStack_170 != -1) {
              auStack_150 = (undefined1  [4])puRam2cdba370;
              uStack_14c = uRam2cdba374;
              piStack_148 = piRam2cdba378;
              (**(code **)(auStack_150 + iStack_170 * 4))(&puStack_1a8,&piStack_180);
            }
            func_0x0c596e18(&puStack_1a8,0,0x20);
            puStack_1a8 = (uint *)CONCAT31(puStack_1a8._1_3_,2);
            if (*(char *)(puStack_238 + 0x11) == '\0') {
              uStack_14c = 0;
              piStack_148 = (int *)0x0;
              auStack_150 = (undefined1  [4])0x0;
LAB_0c5202ac:
              piVar38 = (int *)(auStack_150 + 1);
            }
            else {
              piVar8 = (int *)puStack_238[0xf];
              piVar38 = (int *)puStack_238[0x10];
              uVar7 = (int)piVar38 - (int)piVar8;
              if (0xffffffef < uVar7) goto LAB_0c52103e;
              if (uVar7 < 0xb) {
                auStack_150[0] = (char)uVar7 * '\x02';
                piVar9 = (int *)(auStack_150 + 1);
              }
              else {
                uVar27 = uVar7 + 0x10 & 0xfffffff0;
                piVar9 = (int *)FUN_0c9c1e5c(uVar27);
                auStack_150 = (undefined1  [4])(uVar27 | 1);
                uStack_14c = uVar7;
                piStack_148 = piVar9;
              }
              piVar45 = piVar9;
              if (piVar38 != piVar8) {
                if ((uVar7 - 1 < 6) || ((uint)((int)piVar9 - ((int)piVar8 + 1)) < 3)) {
                  pcVar20 = (char *)((int)piVar8 + -1);
                  piVar45 = (int *)((int)piVar9 + uVar7);
                  do {
                    pcVar20 = pcVar20 + 1;
                    piVar38 = (int *)((int)piVar9 + 1);
                    *(char *)piVar9 = *pcVar20;
                    piVar9 = piVar38;
                  } while (piVar45 != piVar38);
                }
                else {
                  uVar27 = uVar7 & 0xfffffffc;
                  piVar25 = piVar8;
                  do {
                    piVar10 = piVar45;
                    piVar45 = piVar10 + 1;
                    *piVar10 = *piVar25;
                    piVar25 = piVar25 + 1;
                  } while (piVar45 != (int *)((int)piVar9 + uVar27));
                  if (uVar27 == uVar7) {
                    piVar45 = (int *)((int)piVar9 + uVar27);
                  }
                  else {
                    *(char *)piVar45 = *(char *)((int)piVar8 + (uVar7 & 0xfffffffc));
                    if ((piVar38 == (int *)((int)piVar8 + uVar27 + 1)) ||
                       (*(char *)((int)piVar10 + 5) = *(char *)((int)piVar8 + uVar27 + 1),
                       piVar38 == (int *)((int)piVar8 + uVar27 + 2))) {
                      piVar45 = (int *)((int)piVar9 + uVar7);
                    }
                    else {
                      piVar45 = (int *)((int)piVar9 + uVar7);
                      *(char *)((int)piVar10 + 6) = *(char *)((int)piVar8 + uVar27 + 2);
                    }
                  }
                }
              }
              *(char *)piVar45 = '\0';
              piVar38 = piStack_148;
              if (-1 < (int)auStack_150 << 0x1f) goto LAB_0c5202ac;
            }
            apiStack_1a0[0] = (int *)FUN_0ca4803c(piVar38);
            iStack_190 = 1;
            if ((int)auStack_150 << 0x1f < 0) {
              FUN_0c9c1eac(piStack_148,(uint)auStack_150 & 0xfffffffe);
            }
            puVar36 = (undefined4 *)(uint)*(byte *)(puStack_238 + 0xe);
            if (puVar36 == (undefined4 *)0x0) {
              auStack_1f0 = (undefined1  [4])puVar36;
              puStack_1ec = puVar36;
              puStack_1e8 = puVar36;
LAB_0c5202de:
              puVar36 = (undefined4 *)((uint)auStack_1f0 >> 1 & 0x7f);
              if (puVar36 == (undefined4 *)0x1) {
LAB_0c520440:
                uVar50 = 1;
                iVar41 = FUN_0c9c2e88(auStack_1f0,0,0xffffffff,0x2cd054b0,1);
                if (iVar41 != 0) {
                  if ((int)auStack_1f0 << 0x1f < 0) {
                    if (puStack_1ec != (undefined4 *)0x1) goto LAB_0c52053a;
                  }
                  else {
                    puVar36 = (undefined4 *)((uint)auStack_1f0 >> 1 & 0x7f);
                    if (puVar36 != (undefined4 *)0x1) goto LAB_0c5202e8;
                  }
                  iVar41 = FUN_0c9c2e88(auStack_1f0,0,0xffffffff,0x2cbe1374,1);
                  if (iVar41 == 0) {
                    uVar50 = 2;
                  }
                  else {
                    if ((int)auStack_1f0 << 0x1f < 0) {
                      if (puStack_1ec == (undefined4 *)0x2) goto LAB_0c520540;
                      if (puStack_1ec != (undefined4 *)0x1) goto LAB_0c52030a;
                    }
                    else {
                      puVar36 = (undefined4 *)((uint)auStack_1f0 >> 1 & 0x7f);
                      if (puVar36 == (undefined4 *)0x2) {
LAB_0c520540:
                        iVar41 = FUN_0c9c2e88(auStack_1f0,0,0xffffffff,0x2cbbd454,2);
                        if (iVar41 == 0) {
                          uVar50 = 3;
                          goto LAB_0c52030c;
                        }
                        puVar36 = puStack_1ec;
                        if (-1 < (int)auStack_1f0 << 0x1f) {
                          puVar36 = (undefined4 *)((uint)auStack_1f0 >> 1 & 0x7f);
                        }
                      }
                      if (puVar36 != (undefined4 *)0x1) goto LAB_0c5202f0;
                    }
                    iVar41 = FUN_0c9c2e88(auStack_1f0,0,0xffffffff,0x2cbea064,1);
                    if (iVar41 != 0) {
                      puVar36 = puStack_1ec;
                      if (-1 < (int)(((uint)auStack_1f0 & 0xff) << 0x1f)) {
                        puVar36 = (undefined4 *)(((uint)auStack_1f0 & 0xff) >> 1);
                      }
                      goto LAB_0c5202f0;
                    }
                    uVar50 = 4;
                  }
                }
              }
              else {
LAB_0c5202e8:
                if (puVar36 == (undefined4 *)0x2) goto LAB_0c520540;
LAB_0c5202f0:
                if ((puVar36 != (undefined4 *)0x2) ||
                   (iVar41 = FUN_0c9c2e88(auStack_1f0,0,0xffffffff,0x2cbbd450,2), iVar41 != 0))
                goto LAB_0c52030a;
                uVar50 = 5;
              }
            }
            else {
              puVar47 = (undefined4 *)puStack_238[0xc];
              puVar36 = (undefined4 *)puStack_238[0xd];
              puVar40 = (undefined4 *)((int)puVar36 - (int)puVar47);
              if ((undefined4 *)0xffffffef < puVar40) goto LAB_0c52103e;
              if (puVar40 < (undefined4 *)0xb) {
                auStack_1f0[0] = (char)puVar40 * '\x02';
                puVar14 = (undefined4 *)(auStack_1f0 + 1);
              }
              else {
                puVar14 = (undefined4 *)FUN_0c9c1e5c((uint)(puVar40 + 4) & 0xfffffff0);
                auStack_1f0 = (undefined1  [4])((uint)(puVar40 + 4) & 0xfffffff0 | 1);
                puStack_1ec = puVar40;
                puStack_1e8 = puVar14;
              }
              puVar31 = puVar14;
              if (puVar47 != puVar36) {
                if (((undefined1 *)((int)puVar40 + -1) < (undefined1 *)0x6) ||
                   ((uint)((int)puVar14 - (int)((int)puVar47 + 1)) < 3)) {
                  puVar21 = (undefined1 *)((int)puVar47 + -1);
                  puVar31 = (undefined4 *)((int)puVar14 + (int)puVar40);
                  do {
                    puVar21 = puVar21 + 1;
                    puVar36 = (undefined4 *)((int)puVar14 + 1);
                    *(undefined1 *)puVar14 = *puVar21;
                    puVar14 = puVar36;
                  } while (puVar36 != puVar31);
                }
                else {
                  puVar31 = (undefined4 *)((uint)puVar40 & 0xfffffffc);
                  puVar15 = puVar14;
                  puVar51 = puVar47;
                  do {
                    puVar22 = puVar15;
                    puVar15 = puVar22 + 1;
                    *puVar22 = *puVar51;
                    puVar51 = puVar51 + 1;
                  } while (puVar15 != (undefined4 *)((int)puVar14 + (int)puVar31));
                  puVar21 = (undefined1 *)((int)puVar47 + (int)puVar31);
                  if (puVar31 == puVar40) {
                    puVar31 = (undefined4 *)((int)puVar31 + (int)puVar14);
                  }
                  else {
                    *(undefined1 *)puVar15 =
                         *(undefined1 *)((int)puVar47 + ((uint)puVar40 & 0xfffffffc));
                    if ((puVar36 == (undefined4 *)(puVar21 + 1)) ||
                       (*(undefined1 *)((int)puVar22 + 5) = puVar21[1],
                       puVar36 == (undefined4 *)(puVar21 + 2))) {
                      puVar31 = (undefined4 *)((int)puVar14 + (int)puVar40);
                    }
                    else {
                      puVar31 = (undefined4 *)((int)puVar14 + (int)puVar40);
                      *(undefined1 *)((int)puVar22 + 6) = puVar21[2];
                    }
                  }
                }
              }
              *(undefined1 *)puVar31 = 0;
              if (-1 < (int)auStack_1f0 << 0x1f) goto LAB_0c5202de;
              if (puStack_1ec == (undefined4 *)0x1) goto LAB_0c520440;
LAB_0c52053a:
              if (puStack_1ec == (undefined4 *)0x2) goto LAB_0c520540;
LAB_0c52030a:
              uVar50 = 0;
            }
LAB_0c52030c:
            piStack_180 = (int *)((uint)piStack_180 & 0xffffff00);
            iStack_170 = -1;
            auStack_188[0] = (char)puStack_1a8;
            if (iStack_190 != -1) {
              auStack_150 = (undefined1  [4])puRam2cdba37c;
              uStack_14c = uRam2cdba380;
              piStack_148 = piRam2cdba384;
              (**(code **)(auStack_150 + iStack_190 * 4))(auStack_1e4,&piStack_180,apiStack_1a0);
              iStack_170 = iStack_190;
            }
            FUN_0c51c69c(auStack_150,piVar42,uVar50,auStack_188);
            FUN_0c51c8dc(&uStack_1d8,auStack_150,1);
            if (iStack_130 != -1) {
              auStack_1e4 = (undefined1  [4])puRam2cdba370;
              uStack_1e0 = uRam2cdba374;
              piStack_1dc = piRam2cdba378;
              (**(code **)(auStack_1e4 + iStack_130 * 4))(auStack_208,&iStack_140);
            }
            if (iStack_170 != -1) {
              auStack_150 = (undefined1  [4])puRam2cdba370;
              uStack_14c = uRam2cdba374;
              piStack_148 = piRam2cdba378;
              (**(code **)(auStack_150 + iStack_170 * 4))(auStack_1e4,&piStack_180);
            }
            if ((int)auStack_1f0 << 0x1f < 0) {
              FUN_0c9c1eac(puStack_1e8,(uint)auStack_1f0 & 0xfffffffe);
            }
            if (iStack_190 != -1) {
              auStack_150 = (undefined1  [4])puRam2cdba370;
              uStack_14c = uRam2cdba374;
              piStack_148 = piRam2cdba378;
              (**(code **)(auStack_150 + iStack_190 * 4))(auStack_188,apiStack_1a0);
            }
            if ((int)auStack_1fc << 0x1f < 0) {
              FUN_0c9c1eac(puStack_1f4,(uint)auStack_1fc & 0xfffffffe);
            }
            if (iStack_1b0 != -1) {
              auStack_150 = (undefined1  [4])puRam2cdba370;
              uStack_14c = uRam2cdba374;
              piStack_148 = piRam2cdba378;
              (**(code **)(auStack_150 + iStack_1b0 * 4))(auStack_188,apiStack_1c0);
            }
            uStack_248 = 1;
            goto LAB_0c51f18c;
          }
        }
LAB_0c51fa82:
        FUN_0c9c2d70(pcVar17 + 4,0x2cc2890c);
        *pcVar17 = '\x04';
        if ((int)auStack_1fc << 0x1f < 0) {
          FUN_0c51cfb4(auStack_1fc);
        }
        if (iStack_1b0 != -1) {
          auStack_150 = (undefined1  [4])puRam2cdba370;
          uStack_14c = uRam2cdba374;
          piStack_148 = piRam2cdba378;
          (**(code **)(auStack_150 + iStack_1b0 * 4))(auStack_188,apiStack_1c0);
        }
        goto LAB_0c51ee5a;
      }
    }
    else {
      if (*(char *)(puStack_238 + 8) != '\0') {
        puVar40 = (undefined4 *)puStack_238[6];
        puVar47 = (undefined4 *)puStack_238[7];
        puVar36 = (undefined4 *)((int)puVar47 - (int)puVar40);
        if ((undefined4 *)0xffffffef < puVar36) goto LAB_0c52103e;
        if (puVar36 < (undefined4 *)0xb) {
          auStack_1f0[0] = (char)puVar36 * '\x02';
          puVar14 = (undefined4 *)(auStack_1f0 + 1);
        }
        else {
          puVar14 = (undefined4 *)FUN_0c9c1e5c((uint)(puVar36 + 4) & 0xfffffff0);
          auStack_1f0 = (undefined1  [4])((uint)(puVar36 + 4) & 0xfffffff0 | 1);
          puStack_1ec = puVar36;
          puStack_1e8 = puVar14;
        }
        puVar31 = puVar14;
        if (puVar47 != puVar40) {
          if (((undefined1 *)((int)puVar36 + -1) < (undefined1 *)0x6) ||
             ((uint)((int)puVar14 - (int)((int)puVar40 + 1)) < 3)) {
            puVar21 = (undefined1 *)((int)puVar40 + -1);
            puVar31 = (undefined4 *)((int)puVar36 + (int)puVar14);
            do {
              puVar21 = puVar21 + 1;
              puVar36 = (undefined4 *)((int)puVar14 + 1);
              *(undefined1 *)puVar14 = *puVar21;
              puVar14 = puVar36;
            } while (puVar31 != puVar36);
          }
          else {
            puVar31 = (undefined4 *)((uint)puVar36 & 0xfffffffc);
            puVar22 = (undefined4 *)((int)puVar31 + (int)puVar14);
            puVar15 = puVar14;
            puVar51 = puVar40;
            do {
              puVar13 = puVar15 + 1;
              *puVar15 = *puVar51;
              puVar15 = puVar13;
              puVar51 = puVar51 + 1;
            } while (puVar22 != puVar13);
            if (puVar31 == puVar36) {
              puVar31 = (undefined4 *)((int)puVar14 + (int)puVar31);
            }
            else {
              puVar21 = (undefined1 *)((int)puVar31 + (int)puVar40);
              *(undefined1 *)puVar22 = *(undefined1 *)((int)puVar40 + ((uint)puVar36 & 0xfffffffc));
              if ((puVar47 == (undefined4 *)(puVar21 + 1)) ||
                 (*(undefined1 *)((int)puVar22 + 1) = puVar21[1],
                 puVar47 == (undefined4 *)(puVar21 + 2))) {
                puVar31 = (undefined4 *)((int)puVar36 + (int)puVar14);
              }
              else {
                puVar31 = (undefined4 *)((int)puVar36 + (int)puVar14);
                *(undefined1 *)((int)puVar22 + 2) = puVar21[2];
              }
            }
          }
        }
        *(undefined1 *)puVar31 = 0;
        if (-1 < (int)auStack_1f0 << 0x1f) goto LAB_0c51ee0e;
        if (puStack_1ec == (undefined4 *)0x2) goto LAB_0c51ff9e;
        goto LAB_0c51f9b4;
      }
      auStack_1f0 = (undefined1  [4])0x0;
      puStack_1ec = (undefined4 *)0x0;
      puStack_1e8 = (undefined4 *)0x0;
LAB_0c51ee0e:
      if (auStack_1f0[0] >> 1 != 2) {
        piVar42 = (int *)((uint)auStack_208 & 1);
        piVar38 = piVar42;
        if (((uint)auStack_208 & 1) == 0) goto LAB_0c51ee24;
        goto LAB_0c51f9c8;
      }
LAB_0c51ff9e:
      iVar41 = FUN_0c9c2e88(auStack_1f0,0,0xffffffff,0x2cbbd454,2);
      piVar8 = piVar9;
      if (iVar41 == 0) goto LAB_0c51f950;
      if ((int)auStack_1f0 << 0x1f < 0) goto LAB_0c51f9b4;
      piVar42 = (int *)((int)auStack_208 << 0x1f);
      if ((int)piVar42 < 0) {
        FUN_0c9c1eac(puStack_200,(uint)auStack_208 & 0xfffffffe);
      }
    }
LAB_0c51ee24:
    *pcVar17 = '\x04';
    FUN_0c9c2d70(pcVar17 + 4,0x2cc289ac);
  }
LAB_0c51ee5a:
  FUN_0c9c1eac(puStack_238,(int)puStack_250 - (int)puStack_238);
LAB_0c51e75e:
  if ((int)auStack_22c << 0x1f < 0) {
    FUN_0c9c1eac(piStack_224,(uint)auStack_22c & 0xfffffffe);
  }
  goto LAB_0c51e3d4;
LAB_0c51e26c:
  piVar10 = piVar9;
  piVar24 = piVar25;
  piVar8 = piVar9;
  piVar45 = piVar9;
  piVar29 = piVar25;
  piVar28 = piVar25;
  if ((int)piVar25 < 3) {
    if (piVar25 == (int *)0x1) {
LAB_0c51f5a6:
      do {
        piVar8 = (int *)func_0x0c596668(piVar8,0x2c,piVar29);
        if (piVar8 == (int *)0x0) goto LAB_0c51e750;
        if ((char)*piVar8 == ',') goto code_r0x0c51f5b8;
        piVar29 = (int *)((int)piVar42 - ((int)piVar8 + 1));
        piVar8 = (int *)((int)piVar8 + 1);
        if ((int)piVar29 < 1) goto LAB_0c51e750;
      } while( true );
    }
  }
  else {
    while (piVar10 = (int *)func_0x0c596668(piVar10,0x61,(char *)((int)piVar24 + -2)),
          piVar10 != (int *)0x0) {
      if ((((char)*piVar10 == 'a') && (*(char *)((int)piVar10 + 1) == 'n')) &&
         (*(char *)((int)piVar10 + 2) == 'd')) {
        if ((piVar10 != piVar42) && ((int)piVar10 - (int)piVar9 != -1)) goto LAB_0c51e2b8;
        break;
      }
      piVar24 = (int *)((int)piVar42 - ((int)piVar10 + 1));
      piVar10 = (int *)((int)piVar10 + 1);
      if ((int)piVar24 < 3) break;
    }
  }
  do {
    piVar45 = (int *)func_0x0c596668(piVar45,0x6f,(char *)((int)piVar28 + -1));
    if (piVar45 == (int *)0x0) goto LAB_0c51f5a6;
    if (((char)*piVar45 == 'o') && (*(char *)((int)piVar45 + 1) == 'r')) {
      if ((piVar45 != piVar42) && ((int)piVar45 - (int)piVar9 != -1)) goto LAB_0c51e2b8;
      goto LAB_0c51f5a6;
    }
    piVar28 = (int *)((int)piVar42 - ((int)piVar45 + 1));
    piVar45 = (int *)((int)piVar45 + 1);
    if ((int)piVar28 < 2) goto LAB_0c51f5a6;
  } while( true );
code_r0x0c51f5b8:
  if ((piVar8 == piVar42) || ((int)piVar8 - (int)piVar9 == -1)) {
LAB_0c51e750:
    *pcVar17 = '\x04';
    FUN_0c9c2d70(pcVar17 + 4,0x2cc289c8);
    goto LAB_0c51e75e;
  }
LAB_0c51e2b8:
  cVar1 = *pcVar17;
  piVar8 = piVar9;
  piVar45 = piVar25;
  if (cVar1 != '\x02') {
    while (piVar8 = (int *)func_0x0c596668(piVar8,0x2c,piVar45), piVar8 != (int *)0x0) {
      if ((char)*piVar8 == ',') {
        if ((piVar8 != piVar42) && ((int)piVar8 - (int)piVar9 != -1)) goto LAB_0c51e326;
        break;
      }
      piVar45 = (int *)((int)piVar42 - ((int)piVar8 + 1));
      piVar8 = (int *)((int)piVar8 + 1);
      if ((int)piVar45 < 1) break;
    }
    piVar8 = piVar9;
    if (1 < (int)piVar25) {
      while( true ) {
        piVar8 = (int *)func_0x0c596668(piVar8,0x6f,(char *)((int)piVar25 + -1));
        if (piVar8 == (int *)0x0) goto LAB_0c5200f2;
        if (((char)*piVar8 == 'o') && (*(char *)((int)piVar8 + 1) == 'r')) break;
        piVar25 = (int *)((int)piVar42 - ((int)piVar8 + 1));
        piVar8 = (int *)((int)piVar8 + 1);
        if ((int)piVar25 < 2) goto LAB_0c5200f2;
      }
      if ((piVar8 != piVar42) && ((int)piVar8 - (int)piVar9 != -1)) {
LAB_0c51e326:
        if (cVar1 == '\x01') {
          *pcVar17 = '\x03';
          uStack_248 = 0;
          bVar3 = false;
          goto joined_r0x0c51e59a;
        }
      }
    }
LAB_0c5200f2:
    *pcVar17 = '\x04';
    FUN_0c9c2d70(pcVar17 + 4,0x2cc289e0);
    goto LAB_0c51e75e;
  }
  *pcVar17 = '\x03';
  uStack_248 = 2;
  piVar45 = piVar9;
  piVar10 = piVar25;
  if (piVar25 != (int *)0x1) {
    while (piVar45 = (int *)func_0x0c596668(piVar45,0x6f,(char *)((int)piVar10 + -1)),
          piVar45 != (int *)0x0) {
      if (((char)*piVar45 == 'o') && (*(char *)((int)piVar45 + 1) == 'r')) {
        if ((piVar45 != piVar42) && ((int)piVar45 - (int)piVar9 != -1)) goto joined_r0x0c51e59a;
        break;
      }
      piVar10 = (int *)((int)piVar42 - ((int)piVar45 + 1));
      piVar45 = (int *)((int)piVar45 + 1);
      if ((int)piVar10 < 2) break;
    }
  }
  do {
    piVar8 = (int *)func_0x0c596668(piVar8,0x2c,piVar25);
    if (piVar8 == (int *)0x0) break;
    if ((char)*piVar8 == ',') {
      if (piVar8 != piVar42) {
        if ((int)piVar8 - (int)piVar9 == -1) {
          uStack_248 = 1;
        }
        goto joined_r0x0c51e59a;
      }
      break;
    }
    piVar25 = (int *)((int)piVar42 - ((int)piVar8 + 1));
    piVar8 = (int *)((int)piVar8 + 1);
  } while (0 < (int)piVar25);
  uStack_248 = 1;
joined_r0x0c51e59a:
  if (puStack_238 != (undefined4 *)0x0) {
    FUN_0c9c1eac(piStack_224,(uint)auStack_22c & 0xfffffffe);
  }
  piVar42 = piStack_104;
  iVar41 = (int)piStack_104 - (int)piVar38;
  if (iVar41 == 0) {
LAB_0c51e578:
    FUN_0c51d5a8(auStack_118);
    goto LAB_0c51e3c8;
  }
  if (iVar41 < 0) goto LAB_0c52103e;
  piVar8 = (int *)FUN_0c9c1e5c(iVar41);
  if (piVar42 == piVar38) {
LAB_0c51e3b2:
    FUN_0c51d5a8(auStack_118);
    if (piVar8 == (int *)0x0) goto LAB_0c51e3c8;
  }
  else {
    piVar9 = piVar38 + 3;
    if (piVar8 == (int *)0x0) {
      if (piVar42 == piVar9) goto LAB_0c51e578;
      piVar45 = (int *)0xc;
LAB_0c51e3a0:
      do {
        iVar11 = *piVar9;
        iVar18 = piVar9[1];
        iVar26 = piVar9[2];
        piVar9 = piVar9 + 3;
        *piVar45 = iVar11;
        piVar45[1] = iVar18;
        piVar45[2] = iVar26;
        piVar45 = piVar45 + 3;
      } while (piVar42 != piVar9);
      goto LAB_0c51e3b2;
    }
    piVar45 = piVar8 + 3;
    iVar11 = piVar38[1];
    iVar18 = piVar38[2];
    *piVar8 = *piVar38;
    piVar8[1] = iVar11;
    piVar8[2] = iVar18;
    if (piVar9 != piVar42) goto LAB_0c51e3a0;
    FUN_0c51d5a8(auStack_118);
  }
  FUN_0c9c1eac(piVar8,iVar41);
LAB_0c51e3c8:
  piVar42 = piStack_108;
  if (piStack_104 == piStack_108) goto LAB_0c51e3d4;
  goto LAB_0c51e142;
LAB_0c51e3d4:
  iVar11 = iStack_1d0;
  iVar41 = iStack_1d4;
  if (*pcVar17 != '\x04') {
    if (bVar3) {
      uStack_1d8 = uStack_1d8 | 1;
    }
    uVar7 = iStack_1d0 - iStack_1d4;
    *puVar32 = uStack_1d8;
    if ((char)puVar32[4] == '\0') {
      puVar32[1] = 0;
      puVar32[2] = 0;
      puVar32[3] = 0;
      if (uVar7 != 0) {
        if ((int)uVar7 < 0) goto LAB_0c52103e;
        puVar12 = (undefined2 *)FUN_0c9c1e5c(uVar7);
        puVar32[1] = (uint)puVar12;
        puVar32[2] = (uint)puVar12;
        puVar32[3] = (int)puVar12 + uVar7;
        if (iVar11 != iVar41) {
          iVar18 = iVar41 + 0x10;
          puVar39 = puVar12;
          if (puVar12 == (undefined2 *)0x0) {
            puVar12 = (undefined2 *)0x30;
            iVar18 = iVar41 + 0x40;
            puVar39 = puVar12;
            if (iVar11 == iVar41 + 0x30) goto LAB_0c51e6fa;
          }
          do {
            *puVar39 = *(undefined2 *)(iVar18 + -0x10);
            uVar2 = *(undefined1 *)(iVar18 + -8);
            *(undefined4 *)(puVar39 + 0x10) = 0xffffffff;
            *(undefined1 *)(puVar39 + 4) = uVar2;
            *(undefined1 *)(puVar39 + 8) = 0;
            if (*(int *)(iVar18 + 0x10) != -1) {
              auStack_150 = (undefined1  [4])puRam2cdba394;
              uStack_14c = uRam2cdba398;
              piStack_148 = piRam2cdba39c;
              (**(code **)(auStack_150 + *(int *)(iVar18 + 0x10) * 4))
                        (auStack_188,puVar39 + 8,iVar18);
              *(undefined4 *)(puVar39 + 0x10) = *(undefined4 *)(iVar18 + 0x10);
            }
            puVar12 = puVar39 + 0x18;
            *(undefined1 *)(puVar39 + 0x14) = *(undefined1 *)(iVar18 + 0x18);
            iVar41 = iVar18 + 0x20;
            iVar18 = iVar18 + 0x30;
            puVar39 = puVar12;
          } while (iVar11 != iVar41);
        }
LAB_0c51e6fa:
        puVar32[2] = (uint)puVar12;
      }
LAB_0c51e708:
      *(undefined1 *)(puVar32 + 4) = 1;
    }
    else {
      piVar38 = (int *)puVar32[1];
      uVar27 = puVar32[3] - (int)piVar38;
      if (uVar27 < uVar7) {
        if (piVar38 == (int *)0x0) {
          if ((int)uVar7 < 0) goto LAB_0c52103e;
          if (uVar27 < 0x7fffffb1) {
            uVar30 = ((int)uVar7 >> 4) * -0x55555555;
            uVar7 = ((int)uVar27 >> 4) * 0x55555556;
            if (uVar7 < uVar30) {
              uVar7 = uVar30;
            }
            uVar7 = uVar7 * 0x30;
          }
          else {
            uVar7 = 0xfffffff0;
          }
        }
        else {
          piVar42 = (int *)puVar32[2];
          if (piVar38 != piVar42) {
            do {
              while( true ) {
                piVar8 = piVar42 + -0xc;
                if (piVar42[-4] == -1) break;
                auStack_150 = (undefined1  [4])puRam2cdba370;
                uStack_14c = uRam2cdba374;
                piStack_148 = piRam2cdba378;
                (**(code **)(auStack_150 + piVar42[-4] * 4))(auStack_188,piVar42 + -8);
                piVar42 = piVar8;
                if (piVar38 == piVar8) goto LAB_0c51e454;
              }
              piVar42 = piVar8;
            } while (piVar38 != piVar8);
LAB_0c51e454:
            piVar42 = (int *)puVar32[1];
            uVar27 = puVar32[3] - (int)piVar42;
          }
          puVar32[2] = (uint)piVar38;
          FUN_0c9c1eac(piVar42,uVar27);
          puVar32[2] = 0;
          puVar32[3] = 0;
          puVar32[1] = 0;
          if ((int)uVar7 < 0) goto LAB_0c52103e;
        }
        piVar38 = (int *)FUN_0c9c1e5c(uVar7);
        puVar32[1] = (uint)piVar38;
        puVar32[2] = (uint)piVar38;
        puVar32[3] = (uint)((int)piVar38 + uVar7);
        if (iVar11 != iVar41) {
          iVar18 = iVar41 + 0x10;
          if (piVar38 == (int *)0x0) {
            piVar38 = (int *)0x30;
            iVar18 = iVar41 + 0x40;
            if (iVar11 == iVar41 + 0x30) goto LAB_0c51e4fe;
          }
          do {
            *(undefined2 *)piVar38 = *(undefined2 *)(iVar18 + -0x10);
            cVar1 = *(char *)(iVar18 + -8);
            piVar38[8] = -1;
            *(char *)(piVar38 + 2) = cVar1;
            *(char *)(piVar38 + 4) = '\0';
            if (*(int *)(iVar18 + 0x10) != -1) {
              auStack_150 = (undefined1  [4])puRam2cdba394;
              uStack_14c = uRam2cdba398;
              piStack_148 = piRam2cdba39c;
              (**(code **)(auStack_150 + *(int *)(iVar18 + 0x10) * 4))
                        (auStack_188,piVar38 + 4,iVar18);
              piVar38[8] = *(int *)(iVar18 + 0x10);
            }
            iVar41 = iVar18 + 0x20;
            *(char *)(piVar38 + 10) = *(char *)(iVar18 + 0x18);
            piVar38 = piVar38 + 0xc;
            iVar18 = iVar18 + 0x30;
          } while (iVar11 != iVar41);
        }
      }
      else {
        piVar42 = (int *)puVar32[2];
        if ((uint)((int)piVar42 - (int)piVar38) < uVar7) {
          iVar41 = iStack_1d4 + ((int)piVar42 - (int)piVar38);
          if (iVar41 != iStack_1d4) {
            iVar18 = iStack_1d4 + 0x10;
            puVar5 = (uint *)(piVar38 + 4);
            do {
              *(char *)(puVar5 + -4) = *(char *)(iVar18 + -0x10);
              *(char *)((int)puVar5 + -0xf) = *(char *)(iVar18 + -0xf);
              *(char *)(puVar5 + -2) = *(char *)(iVar18 + -8);
              iVar26 = *(int *)(iVar18 + 0x10);
              if (puVar5[4] == 0xffffffff) {
                if (iVar26 != -1) {
LAB_0c51f1f6:
                  auStack_150 = (undefined1  [4])puRam2cdba388;
                  uStack_14c = uRam2cdba38c;
                  piStack_148 = piRam2cdba390;
                  auStack_188 = (undefined1  [4])puVar5;
                  (**(code **)(auStack_150 + iVar26 * 4))(auStack_188,puVar5,iVar18);
                }
              }
              else {
                if (iVar26 != -1) goto LAB_0c51f1f6;
                auStack_150 = (undefined1  [4])puRam2cdba370;
                uStack_14c = uRam2cdba374;
                piStack_148 = piRam2cdba378;
                (**(code **)(auStack_150 + puVar5[4] * 4))(auStack_188,puVar5);
                puVar5[4] = 0xffffffff;
              }
              *(char *)(puVar5 + 6) = *(char *)(iVar18 + 0x18);
              iVar26 = iVar18 + 0x20;
              iVar18 = iVar18 + 0x30;
              puVar5 = puVar5 + 0xc;
            } while (iVar41 != iVar26);
            piVar42 = (int *)puVar32[2];
          }
          if (iVar41 != iVar11) {
            iVar18 = iVar41 + 0x10;
            if (piVar42 == (int *)0x0) {
              piVar42 = (int *)0x30;
              iVar18 = iVar41 + 0x40;
              if (iVar11 == iVar41 + 0x30) goto LAB_0c51f310;
            }
            do {
              *(undefined2 *)piVar42 = *(undefined2 *)(iVar18 + -0x10);
              cVar1 = *(char *)(iVar18 + -8);
              piVar42[8] = -1;
              *(char *)(piVar42 + 2) = cVar1;
              *(char *)(piVar42 + 4) = '\0';
              if (*(int *)(iVar18 + 0x10) != -1) {
                auStack_150 = (undefined1  [4])puRam2cdba394;
                uStack_14c = uRam2cdba398;
                piStack_148 = piRam2cdba39c;
                (**(code **)(auStack_150 + *(int *)(iVar18 + 0x10) * 4))
                          (auStack_188,piVar42 + 4,iVar18);
                piVar42[8] = *(int *)(iVar18 + 0x10);
              }
              iVar41 = iVar18 + 0x20;
              *(char *)(piVar42 + 10) = *(char *)(iVar18 + 0x18);
              piVar42 = piVar42 + 0xc;
              iVar18 = iVar18 + 0x30;
            } while (iVar11 != iVar41);
          }
LAB_0c51f310:
          puVar32[2] = (uint)piVar42;
          goto LAB_0c51e50a;
        }
        if (iStack_1d0 != iStack_1d4) {
          iVar41 = iStack_1d4 + 0x10;
          piVar42 = piVar38;
          do {
            piVar38 = piVar42 + 0xc;
            *(char *)piVar42 = *(char *)(iVar41 + -0x10);
            *(char *)((int)piVar42 + 1) = *(char *)(iVar41 + -0xf);
            *(char *)(piVar42 + 2) = *(char *)(iVar41 + -8);
            iVar18 = *(int *)(iVar41 + 0x10);
            puVar5 = (uint *)(piVar42 + 4);
            if (piVar42[8] == -1) {
              if (iVar18 != -1) {
LAB_0c51ef2a:
                auStack_150 = (undefined1  [4])puRam2cdba388;
                uStack_14c = uRam2cdba38c;
                piStack_148 = piRam2cdba390;
                auStack_188 = (undefined1  [4])puVar5;
                (**(code **)(auStack_150 + iVar18 * 4))(auStack_188,puVar5,iVar41);
              }
            }
            else {
              if (iVar18 != -1) goto LAB_0c51ef2a;
              auStack_150 = (undefined1  [4])puRam2cdba370;
              uStack_14c = uRam2cdba374;
              piStack_148 = piRam2cdba378;
              (**(code **)(auStack_150 + piVar42[8] * 4))(auStack_188,puVar5);
              piVar42[8] = -1;
            }
            *(char *)(piVar42 + 10) = *(char *)(iVar41 + 0x18);
            iVar18 = iVar41 + 0x20;
            iVar41 = iVar41 + 0x30;
            piVar42 = piVar38;
          } while (iVar11 != iVar18);
          piVar42 = (int *)puVar32[2];
        }
joined_r0x0c51e818:
        while (piVar38 != piVar42) {
          iVar41 = piVar42[-4];
          piVar8 = piVar42;
          while (piVar42 = piVar8 + -0xc, iVar41 != -1) {
            auStack_150 = (undefined1  [4])puRam2cdba370;
            uStack_14c = uRam2cdba374;
            piStack_148 = piRam2cdba378;
            (**(code **)(auStack_150 + iVar41 * 4))(auStack_188,piVar8 + -8);
            if (piVar38 == piVar42) goto LAB_0c51e4fe;
            iVar41 = piVar8[-0x10];
            piVar8 = piVar42;
          }
        }
      }
LAB_0c51e4fe:
      puVar32[2] = (uint)piVar38;
    }
  }
LAB_0c51e50a:
  iVar41 = iStack_1d4;
  iVar11 = iStack_1d0;
  if (iStack_1d4 != 0) {
    while (iVar18 = iVar11, iVar18 != iVar41) {
      while( true ) {
        iVar11 = iVar18 + -0x30;
        if (*(int *)(iVar18 + -0x10) == -1) break;
        auStack_150 = (undefined1  [4])puRam2cdba370;
        uStack_14c = uRam2cdba374;
        piStack_148 = piRam2cdba378;
        (**(code **)(auStack_150 + *(int *)(iVar18 + -0x10) * 4))(auStack_188,iVar18 + -0x20);
        iVar18 = iVar11;
        if (iVar11 == iVar41) goto LAB_0c51e550;
      }
    }
LAB_0c51e550:
    iStack_1d0 = iVar41;
    FUN_0c9c1eac(iStack_1d4,iStack_1cc - iStack_1d4);
  }
LAB_0c51e55e:
  if (piStack_108 != (int *)0x0) {
    FUN_0c9c1eac(piStack_108,iStack_100 - (int)piStack_108);
  }
  return puVar32;
}


