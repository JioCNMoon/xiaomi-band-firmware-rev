// FUN_0c5e9c20 @ 0xc5e9c20  (thumb)

uint FUN_0c5e9c20(undefined4 param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  short *extraout_r1;
  undefined *puVar7;
  undefined4 uVar8;
  undefined *puVar9;
  uint *puVar10;
  uint uVar11;
  short *psVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr12;
  longlong lVar19;
  longlong lVar20;
  short sStack_c6;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  uint *puStack_b4;
  uint *puStack_ac;
  undefined4 uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint *puStack_84;
  uint *puStack_80;
  uint *puStack_7c;
  uint *puStack_78;
  uint uStack_74;
  uint *puStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  int iStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  puStack_48 = (uint *)0x0;
  iStack_44 = 0;
  puStack_58 = (uint *)0x0;
  puStack_4c = (uint *)0x0;
  puStack_78 = param_2;
  uStack_74 = param_3;
  FUN_0c5e90e4(0x2cc3f18c,&puStack_58);
  FUN_0c5e90e4(0x2cc31abc,&puStack_4c);
  puVar6 = puStack_4c;
  puVar1 = puStack_54;
  puVar2 = puStack_58;
  uStack_68 = ((int)puStack_54 - (int)puStack_58 >> 2) * -0x33333333;
  puStack_70 = puStack_48;
  uStack_64 = ((int)puStack_48 - (int)puStack_4c >> 2) * -0x33333333;
  puVar9 = (undefined *)(uStack_64 + uStack_68);
  if (puVar9 == (undefined *)0x0) {
    puVar13 = (uint *)0x0;
    puStack_60 = (uint *)0x0;
  }
  else {
    puVar7 = &UNK_0ccccccc;
    if (&UNK_0ccccccc < puVar9) {
      uVar18 = 0xc5ea02d;
      FUN_0ca47fd4();
      coprocessor_function(0xc,10,6,in_cr2,in_cr12,in_cr3);
      puStack_ac = param_2;
      if (puVar7 == (undefined *)0x0) {
        uVar18 = 6;
        uVar8 = 0x2cc3f1e8;
      }
      else {
        psVar12 = extraout_r1;
        uStack_9c = uVar18;
        if (*extraout_r1 == 0) {
          FUN_0ca4ef40(6,0,0x2cc3f200,0x2cc3eeac);
          puVar7 = (undefined *)((uint)(puVar7 + -1) & 0xff);
          psVar12 = extraout_r1 + 10;
          if (puVar7 == (undefined *)0x0) {
            uVar18 = 6;
            uVar8 = 0x2cc3f224;
            goto code_r0x0ca4ef40;
          }
        }
        iVar3 = FUN_0ca284b8(0x2cc3f18c,0x26,0x1a4);
        if (-1 < iVar3) {
          puVar7 = puVar7 + -1;
          sStack_c6 = 0;
          FUN_0ca2a76c(iVar3,&sStack_c6);
          psVar12 = psVar12 + (int)puVar7 * 10;
          do {
            uStack_c0 = *(undefined4 *)(psVar12 + 2);
            uStack_c4 = *(undefined4 *)psVar12;
            puStack_bc = *(undefined4 **)(psVar12 + 4);
            uStack_b8 = *(undefined4 *)(psVar12 + 6);
            puStack_b4 = *(uint **)(psVar12 + 8);
            iVar4 = FUN_0ca2a76c(iVar3,&uStack_c4,0x14);
            psVar12 = psVar12 + -10;
            if (iVar4 != 0x14) {
              FUN_0ca4ef40(3,0,0x2cc3f268,0x2cc3eeac,puVar7);
              break;
            }
            puVar7 = puVar7 + -1;
            sStack_c6 = sStack_c6 + 1;
          } while (puVar7 != (undefined *)0xffffffff);
          FUN_0ca27eb8(iVar3,0,0,0,0);
          FUN_0ca2a76c(iVar3,&sStack_c6);
          FUN_0ca2ac70(iVar3);
          FUN_0ca2661c(iVar3);
          uVar16 = FUN_0ca4ef40(6,0,0x2cc3f288,0x2cc3eeac,sStack_c6);
          return uVar16;
        }
        uVar18 = 3;
        uVar8 = 0x2cc3f248;
      }
code_r0x0ca4ef40:
      uStack_9c = 0x2cc3eeac;
      puStack_b4 = puStack_ac;
      puStack_ac = puVar1;
      uVar16 = FUN_0ca4efc4();
      if (uVar16 != 0) {
        puStack_bc = &uStack_9c;
        uVar16 = FUN_0c9fbb04(uVar18,0,uVar8,&puStack_bc);
      }
      return uVar16;
    }
    puStack_60 = (uint *)FUN_0c9c1e5c((int)puVar9 * 0x14);
    puVar13 = puStack_60;
    if (puStack_60 == (uint *)0x0) {
      if (puStack_60 + (int)puVar9 * 5 == (uint *)0x14) {
        puVar13 = (uint *)0x14;
        goto LAB_0c5e9cb4;
      }
      puVar13 = (uint *)0x14;
    }
    do {
      *puVar13 = 0;
      puVar13[1] = 0;
      puVar13[2] = 0;
      puVar13[3] = 0;
      puVar13[4] = 0;
      puVar13 = puVar13 + 5;
    } while (puStack_60 + (int)puVar9 * 5 != puVar13);
  }
LAB_0c5e9cb4:
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  FUN_0ca61a5c(1,&uStack_40);
  uVar16 = (int)uStack_38 / 1000000;
  puStack_5c = (uint *)(uStack_40 * 1000 + uVar16);
  uStack_6c = ((uStack_3c +
               ((((uStack_3c << 5 | uStack_40 >> 0x1b) - uStack_3c) -
                (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 | uStack_40 * 0x7d >> 0x1d) +
              ((int)uVar16 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar16);
  if (puVar2 == puVar1) {
    puVar1 = puVar6;
    if (puVar6 != puStack_70) {
      uVar16 = 0;
      goto LAB_0c5e9d9e;
    }
  }
  else {
    uVar16 = 0;
    uVar15 = 0;
    puStack_80 = puVar6;
    puStack_7c = puVar2;
    puStack_84 = puVar13;
LAB_0c5e9d20:
    do {
      if ((short)*puVar2 != 0) {
        puVar1 = (uint *)puVar2[3];
        uVar5 = puVar2[4];
        if ((puVar1 != (uint *)0x0 || uVar5 != 0) &&
           (-((uStack_6c - uVar5) - (uint)(puStack_5c < puVar1)) <
            (uint)((uint)((int)puStack_5c - (int)puVar1) < 0x48190801))) {
          if (uVar16 != 0) {
            lVar19 = FUN_0ca9dd58(puVar1,uVar5,1000,0);
            uVar5 = 0;
            puVar1 = puStack_60;
            do {
              lVar20 = FUN_0ca9dd58(puVar1[3],puVar1[4],1000,0);
              if (lVar19 == lVar20) goto LAB_0c5e9d84;
              uVar5 = uVar5 + 1;
              puVar1 = puVar1 + 5;
            } while (uVar5 != uVar16);
          }
          uVar14 = puVar2[1];
          uVar5 = puVar2[2];
          uVar11 = puVar2[3];
          puStack_60[uVar16 * 5] = *puVar2;
          puStack_60[uVar16 * 5 + 1] = uVar14;
          puStack_60[uVar16 * 5 + 2] = uVar5;
          puStack_60[uVar16 * 5 + 3] = uVar11;
          uVar15 = uVar15 + 1;
          puStack_60[uVar16 * 5 + 4] = puVar2[4];
          uVar16 = uVar16 + 1;
          puVar2 = puVar2 + 5;
          if (uStack_68 <= uVar15) break;
          goto LAB_0c5e9d20;
        }
      }
LAB_0c5e9d84:
      uVar15 = uVar15 + 1;
      puVar2 = puVar2 + 5;
    } while (uVar15 < uStack_68);
    puVar13 = puStack_84;
    puVar1 = puStack_80;
    puVar6 = puStack_80;
    puVar2 = puStack_7c;
    if (puStack_80 != puStack_70) {
LAB_0c5e9d9e:
      uVar15 = 0;
      puStack_80 = puVar13;
      puStack_7c = puVar6;
      puStack_70 = puVar2;
LAB_0c5e9dac:
      do {
        if ((short)*puVar6 != 0) {
          puVar2 = (uint *)puVar6[3];
          uVar5 = puVar6[4];
          if ((puVar2 != (uint *)0x0 || uVar5 != 0) &&
             (-((uStack_6c - uVar5) - (uint)(puStack_5c < puVar2)) <
              (uint)((uint)((int)puStack_5c - (int)puVar2) < 0x48190801))) {
            if (uVar16 != 0) {
              lVar19 = FUN_0ca9dd58(puVar2,uVar5,1000,0);
              uVar5 = 0;
              puVar2 = puStack_60;
              do {
                lVar20 = FUN_0ca9dd58(puVar2[3],puVar2[4],1000,0);
                if (lVar19 == lVar20) goto LAB_0c5e9e10;
                uVar5 = uVar5 + 1;
                puVar2 = puVar2 + 5;
              } while (uVar16 != uVar5);
            }
            uVar14 = puVar6[1];
            uVar5 = puVar6[2];
            uVar11 = puVar6[3];
            puStack_60[uVar16 * 5] = *puVar6;
            puStack_60[uVar16 * 5 + 1] = uVar14;
            puStack_60[uVar16 * 5 + 2] = uVar5;
            puStack_60[uVar16 * 5 + 3] = uVar11;
            uVar15 = uVar15 + 1;
            puStack_60[uVar16 * 5 + 4] = puVar6[4];
            uVar16 = uVar16 + 1;
            puVar6 = puVar6 + 5;
            puVar13 = puStack_80;
            puVar1 = puStack_7c;
            puVar2 = puStack_70;
            if (uStack_64 <= uVar15) break;
            goto LAB_0c5e9dac;
          }
        }
LAB_0c5e9e10:
        uVar15 = uVar15 + 1;
        puVar6 = puVar6 + 5;
        puVar13 = puStack_80;
        puVar1 = puStack_7c;
        puVar2 = puStack_70;
      } while (uVar15 < uStack_64);
    }
    if (uVar16 < 2) {
      if (uVar16 == 0) goto LAB_0c5ea018;
    }
    else {
      uVar15 = 1;
      puVar6 = puStack_60;
      do {
        puStack_5c = puVar6 + 5;
        uStack_40 = *puStack_5c;
        uStack_3c = puVar6[6];
        uStack_34 = puVar6[8];
        uStack_38 = puVar6[7];
        uStack_30 = puVar6[9];
        puVar6 = puStack_5c;
        uVar5 = uVar15;
        do {
          uVar5 = uVar5 - 1;
          puVar10 = puVar6;
          if (uStack_30 < puVar6[-1] || puVar6[-1] - uStack_30 < (uint)(uStack_34 <= puVar6[-2]))
          break;
          puVar6[3] = puVar6[-2];
          *puVar6 = puVar6[-5];
          puVar6[1] = puVar6[-4];
          puVar6[2] = puVar6[-3];
          puVar6[4] = puVar6[-1];
          puVar6 = puVar6 + -5;
          puVar10 = puStack_60;
        } while (uVar5 != 0);
        puVar10[3] = uStack_34;
        uVar15 = uVar15 + 1;
        *puVar10 = uStack_40;
        puVar10[1] = uStack_3c;
        puVar10[2] = uStack_38;
        puVar10[4] = uStack_30;
        puVar6 = puStack_5c;
        puStack_70 = puVar2;
        uStack_6c = uVar16;
      } while (uVar16 != uVar15);
    }
    if (1 < uStack_74) {
      uVar15 = 0;
      puVar6 = puStack_60;
      puVar10 = puStack_78;
      do {
        uVar11 = puVar6[3];
        puVar10[9] = puVar6[4];
        uVar17 = puVar6[1];
        uVar14 = puVar6[2];
        puVar10[5] = *puVar6;
        uVar5 = uVar15 + 2;
        uVar15 = uVar15 + 1;
        puVar10[6] = uVar17;
        puVar10[7] = uVar14;
        puVar10[8] = uVar11;
        uVar5 = uVar5 & 0xff;
        if (uVar16 == uVar15) break;
        puVar6 = puVar6 + 5;
        puVar10 = puVar10 + 5;
      } while ((uStack_74 - 1 & 0xff) != uVar15);
      goto LAB_0c5e9f3a;
    }
  }
LAB_0c5ea018:
  uVar5 = 1;
LAB_0c5e9f3a:
  uStack_94 = uStack_64;
  uStack_98 = uStack_68;
  uStack_90 = uVar5;
  FUN_0ca4ef40(6,0,0x2cc3f1b8,0x2cc3eeac);
  if (puStack_60 != (uint *)0x0) {
    FUN_0c9c1eac(puStack_60,(int)puVar13 - (int)puStack_60);
  }
  if (puVar1 != (uint *)0x0) {
    FUN_0c9c1eac(puVar1,iStack_44 - (int)puVar1);
  }
  if (puVar2 != (uint *)0x0) {
    FUN_0c9c1eac(puVar2,iStack_50 - (int)puVar2);
  }
  return uVar5;
}


