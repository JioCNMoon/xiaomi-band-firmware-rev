// FUN_0c51e0c4 @ 0xc51e0c4  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c51e0c4(uint *param_1,char *param_2,byte *param_3)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  undefined1 auVar6 [4];
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  int iVar18;
  undefined1 auVar19 [4];
  char *pcVar20;
  undefined1 *puVar21;
  undefined4 *puVar22;
  int *piVar23;
  int *piVar24;
  int iVar25;
  uint uVar26;
  int *piVar27;
  uint uVar28;
  undefined4 *puVar29;
  uint uVar30;
  undefined4 *puVar31;
  uint uVar32;
  int *piVar33;
  undefined2 *puVar34;
  undefined4 *puVar35;
  int *piVar36;
  undefined4 uVar37;
  int *piVar38;
  undefined4 *puVar39;
  undefined4 *puVar40;
  int **ppiStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 *puStack_1a8;
  undefined1 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_190;
  undefined1 auStack_184 [4];
  int *piStack_180;
  int *piStack_17c;
  undefined1 auStack_178 [4];
  uint uStack_174;
  int *piStack_170;
  undefined1 auStack_16c [4];
  uint uStack_168;
  int *piStack_164;
  undefined1 auStack_160 [4];
  uint uStack_15c;
  undefined4 *puStack_158;
  undefined1 auStack_154 [4];
  uint uStack_150;
  undefined4 *puStack_14c;
  undefined1 auStack_148 [4];
  undefined4 *puStack_144;
  undefined4 *puStack_140;
  undefined1 auStack_13c [4];
  uint uStack_138;
  int *piStack_134;
  uint uStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int *piStack_120;
  uint uStack_11c;
  int *apiStack_118 [4];
  int iStack_108;
  int *piStack_100;
  uint uStack_fc;
  int *apiStack_f8 [4];
  int iStack_e8;
  undefined1 auStack_e0 [4];
  uint uStack_dc;
  int *piStack_d8;
  int iStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  uint uStack_a4;
  int *piStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [16];
  int *piStack_60;
  int *piStack_5c;
  int iStack_58;
  
  *param_2 = '\x01';
  if ((param_2[4] & 1U) == 0) {
    *(ushort *)(param_2 + 4) = (byte)param_2[4] & 1;
  }
  else {
    **(undefined1 **)(param_2 + 0xc) = 0;
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
  }
  piVar36 = (int *)0x20103fa8;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  uVar32 = uRam20103fa8 & 1;
  if ((uVar32 == 0) && (iVar9 = FUN_0c9ca63c(0x20103fa8), iVar9 != 0)) {
    FUN_0c9b6cc4(0x20103fac);
    uRam20103fb0 = FUN_0c9b67e0(0x20103fac,0x20120084);
    uRam20103fb4 = FUN_0c9b67e0(0x20103fac,0x2011fe08);
    uRam20103fb8 = 0;
    uRam20103fbc = uVar32;
    uRam20103fc0 = uVar32;
    uRam20103fc4 = uVar32;
    uRam20103fc8 = uVar32;
    uRam20103fcc = uVar32;
    uRam20103fd0 = uVar32;
    iVar9 = FUN_0c3bfd24(0x20103fac,0x2cc28828,0x2cc2885f);
    if (iVar9 != 0x2cc2885f) goto LAB_0c52103e;
    FUN_0ca41f00(0x20103fac,0xc51cfcd,0x200ee6fc);
    FUN_0c9ca6a0(0x20103fa8);
  }
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar32 = *(uint *)(param_3 + 4);
    pbVar17 = *(byte **)(param_3 + 8);
  }
  else {
    pbVar17 = param_3 + 1;
    uVar32 = (uint)(*param_3 >> 1);
  }
  FUN_0c51d264(auStack_70,pbVar17,pbVar17 + uVar32,0x20103fac,0);
  uStack_130 = 0;
  iStack_12c = 0;
  iStack_128 = 0;
  iStack_124 = 0;
  if (piStack_5c != piStack_60) {
    uStack_1a0 = 0;
    bVar5 = false;
    bVar4 = false;
LAB_0c51e142:
    piVar33 = piStack_60;
    if ((char)piStack_60[2] != '\0') {
      piVar7 = (int *)*piStack_60;
      piVar38 = (int *)piStack_60[1];
      piVar36 = (int *)((int)piVar38 - (int)piVar7);
      if (piVar36 < (int *)0xfffffff0) {
        if (piVar36 < (int *)0xb) {
          auStack_184[0] = (char)piVar36 * '\x02';
          piVar8 = (int *)(auStack_184 + 1);
        }
        else {
          piVar8 = (int *)FUN_0c9c1e5c((uint)(piVar36 + 4) & 0xfffffff0);
          auStack_184 = (undefined1  [4])((uint)(piVar36 + 4) & 0xfffffff0 | 1);
          piStack_180 = piVar36;
          piStack_17c = piVar8;
        }
        piVar24 = piVar8;
        if (piVar38 != piVar7) {
          if (((char *)((int)piVar36 + -1) < (char *)0x6) ||
             ((uint)((int)piVar8 - (int)((int)piVar7 + 1)) < 3)) {
            pcVar20 = (char *)((int)piVar7 + -1);
            piVar24 = (int *)((int)piVar8 + (int)piVar36);
            do {
              pcVar20 = pcVar20 + 1;
              piVar36 = (int *)((int)piVar8 + 1);
              *(char *)piVar8 = *pcVar20;
              piVar8 = piVar36;
            } while (piVar24 != piVar36);
          }
          else {
            piVar24 = (int *)((uint)piVar36 & 0xfffffffc);
            piVar27 = (int *)((int)piVar24 + (int)piVar8);
            piVar11 = piVar7;
            piVar10 = piVar8;
            do {
              piVar23 = piVar10 + 1;
              *piVar10 = *piVar11;
              piVar11 = piVar11 + 1;
              piVar10 = piVar23;
            } while (piVar27 != piVar23);
            pcVar20 = (char *)((int)piVar7 + (int)piVar24);
            if (piVar24 == piVar36) {
              piVar24 = (int *)((int)piVar24 + (int)piVar8);
            }
            else {
              *(char *)piVar27 = *(char *)((int)piVar7 + ((uint)piVar36 & 0xfffffffc));
              if ((piVar38 == (int *)(pcVar20 + 1)) ||
                 (*(char *)((int)piVar27 + 1) = pcVar20[1], piVar38 == (int *)(pcVar20 + 2))) {
                piVar24 = (int *)((int)piVar8 + (int)piVar36);
              }
              else {
                piVar24 = (int *)((int)piVar8 + (int)piVar36);
                *(char *)((int)piVar27 + 2) = pcVar20[2];
              }
            }
          }
        }
        *(char *)piVar24 = '\0';
        puStack_190 = (undefined4 *)((uint)auStack_184 & 1);
        if (((uint)auStack_184 & 1) == 0) goto LAB_0c51e156;
        piVar36 = (int *)((int)piStack_180 + (int)piStack_17c);
        piVar7 = piStack_17c;
        piVar38 = piStack_180;
        piVar24 = piStack_17c;
        piVar8 = piStack_180;
        if (9 < (int)piStack_180) goto LAB_0c51e18e;
        piVar10 = piStack_17c;
        piVar11 = piStack_180;
        if (5 < (int)piStack_180) goto LAB_0c51e1b8;
        if (2 < (int)piStack_180) goto LAB_0c51e214;
        piVar8 = piStack_17c;
        piVar24 = piStack_180;
        if (0 < (int)piStack_180) goto LAB_0c51e262;
        goto LAB_0c51e750;
      }
      goto LAB_0c52103e;
    }
    auStack_184 = (undefined1  [4])0x0;
    piStack_180 = (int *)0x0;
    piStack_17c = (int *)0x0;
LAB_0c51e156:
    piVar7 = (int *)(auStack_184 + 1);
    piVar36 = (int *)((int)piVar7 + (uint)(auStack_184[0] >> 1));
    bVar3 = auStack_184[0] >> 1;
    piVar38 = (int *)(uint)bVar3;
    piVar8 = piVar38;
    if (0x13 < auStack_184[0]) {
      puStack_190 = (undefined4 *)0x0;
      piVar24 = piVar7;
LAB_0c51e18e:
      while (piVar7 = (int *)func_0x0c596668(piVar7,0x6e,(char *)((int)piVar38 + -9)),
            piVar10 = piVar24, piVar11 = piVar8, piVar7 != (int *)0x0) {
        iVar9 = FUN_0ca4ed90(piVar7,0x2cc28860,10);
        if (iVar9 == 0) {
          if ((piVar7 != piVar36) && ((int)piVar7 - (int)piVar24 != -1)) {
            bVar5 = true;
            bVar4 = true;
            goto joined_r0x0c51e59a;
          }
          break;
        }
        piVar38 = (int *)((int)piVar36 - ((int)piVar7 + 1));
        piVar7 = (int *)((int)piVar7 + 1);
        if ((int)piVar38 < 10) break;
      }
LAB_0c51e1b8:
      do {
        piVar7 = (int *)func_0x0c596668(piVar24,0x73,(char *)((int)piVar8 + -5));
        if (piVar7 == (int *)0x0) goto LAB_0c51e1c6;
        iVar9 = FUN_0ca4ed90(piVar7,0x2cbda864,6);
        if (iVar9 == 0) {
          if ((piVar7 != piVar36) && ((int)piVar7 - (int)piVar10 != -1)) goto LAB_0c51e596;
          goto LAB_0c51e1c6;
        }
        piVar8 = (int *)((int)piVar36 - ((int)piVar7 + 1));
        piVar24 = (int *)((int)piVar7 + 1);
        if ((int)piVar8 < 6) goto LAB_0c51e1c6;
      } while( true );
    }
    piVar11 = piVar38;
    if (piVar38 != (int *)0x5 && 4 < bVar3) {
      puStack_190 = (undefined4 *)0x0;
      piVar24 = (int *)(auStack_184 + 1);
      piVar10 = (int *)(auStack_184 + 1);
      goto LAB_0c51e1b8;
    }
    if (piVar38 != (int *)0x2 && 1 < bVar3) {
      puStack_190 = (undefined4 *)0x0;
      piVar10 = (int *)(auStack_184 + 1);
      piVar7 = (int *)(auStack_184 + 1);
      goto LAB_0c51e214;
    }
    if (piVar38 != (int *)0x0) {
      puStack_190 = (undefined4 *)0x0;
      piVar7 = (int *)(auStack_184 + 1);
      piVar8 = (int *)(auStack_184 + 1);
      piVar24 = piVar38;
LAB_0c51e262:
      do {
        piVar7 = (int *)func_0x0c596668(piVar7,0x28,piVar11);
        if (piVar7 == (int *)0x0) goto LAB_0c51e26c;
        if ((char)*piVar7 == '(') {
          if ((piVar7 != piVar36) && ((int)piVar7 - (int)piVar8 != -1)) {
            *param_2 = '\x02';
            piVar33 = piVar8;
            goto LAB_0c51e8f0;
          }
          goto LAB_0c51e26c;
        }
        piVar11 = (int *)((int)piVar36 - ((int)piVar7 + 1));
        piVar7 = (int *)((int)piVar7 + 1);
        if ((int)piVar11 < 1) goto LAB_0c51e26c;
      } while( true );
    }
    goto LAB_0c51e750;
  }
  if (*param_2 == '\x04') goto LAB_0c51e55e;
  if ((char)param_1[4] != '\0') {
    *param_1 = 0;
    piVar33 = (int *)param_1[1];
    piVar36 = (int *)param_1[2];
joined_r0x0c51e818:
    while (piVar33 != piVar36) {
      iVar9 = piVar36[-4];
      piVar7 = piVar36;
      while (piVar36 = piVar7 + -0xc, iVar9 != -1) {
        auStack_a8 = (undefined1  [4])piRam2cdba370;
        uStack_a4 = uRam2cdba374;
        piStack_a0 = piRam2cdba378;
        (**(code **)(auStack_a8 + iVar9 * 4))(auStack_e0,piVar7 + -8);
        if (piVar33 == piVar36) goto LAB_0c51e4fe;
        iVar9 = piVar7[-0x10];
        piVar7 = piVar36;
      }
    }
    goto LAB_0c51e4fe;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
LAB_0c51e708:
  *(undefined1 *)(param_1 + 4) = 1;
LAB_0c51e50a:
  iVar9 = iStack_12c;
  iVar12 = iStack_128;
  if (iStack_12c != 0) {
    while (iVar18 = iVar12, iVar18 != iVar9) {
      while( true ) {
        iVar12 = iVar18 + -0x30;
        if (*(int *)(iVar18 + -0x10) == -1) break;
        auStack_a8 = (undefined1  [4])piRam2cdba370;
        uStack_a4 = uRam2cdba374;
        piStack_a0 = piRam2cdba378;
        (**(code **)(auStack_a8 + *(int *)(iVar18 + -0x10) * 4))(auStack_e0,iVar18 + -0x20);
        iVar18 = iVar12;
        if (iVar12 == iVar9) goto LAB_0c51e550;
      }
    }
LAB_0c51e550:
    iStack_128 = iVar9;
    FUN_0c9c1eac(iStack_12c,iStack_124 - iStack_12c);
  }
LAB_0c51e55e:
  if (piStack_60 != (int *)0x0) {
    FUN_0c9c1eac(piStack_60,iStack_58 - (int)piStack_60);
  }
  return param_1;
LAB_0c51e1c6:
  piVar38 = piVar11;
  piVar7 = piVar10;
  if ((10 < (int)piVar11) &&
     (piVar8 = (int *)func_0x0c596668(piVar10,0x6f,(char *)((int)piVar11 + -10)),
     piVar8 != (int *)0x0)) {
    while (iVar9 = FUN_0ca4ed90(piVar8,0x2cc2886c,0xb), iVar9 != 0) {
      iVar9 = (int)piVar36 - ((int)piVar8 + 1);
      if ((iVar9 < 0xb) ||
         (piVar8 = (int *)func_0x0c596668((char *)((int)piVar8 + 1),0x6f,iVar9 + -10),
         piVar8 == (int *)0x0)) goto LAB_0c51e214;
    }
    if ((piVar8 != piVar36) && ((int)piVar8 - (int)piVar10 != -1)) goto LAB_0c51e596;
  }
LAB_0c51e214:
  do {
    piVar10 = (int *)func_0x0c596668(piVar10,0x61,(char *)((int)piVar38 + -2));
    piVar8 = piVar7;
    piVar24 = piVar11;
    if (piVar10 == (int *)0x0) goto LAB_0c51e262;
    if ((((char)*piVar10 == 'a') && (*(char *)((int)piVar10 + 1) == 'n')) &&
       (*(char *)((int)piVar10 + 2) == 'd')) {
      if (((piVar10 != piVar36) && ((int)piVar10 - (int)piVar7 != -1)) &&
         ((bVar4 && (*param_2 == '\x01')))) {
        if (bVar5) {
          uStack_130 = uStack_130 | 1;
        }
        bVar5 = false;
        bVar4 = false;
        goto joined_r0x0c51e59a;
      }
      goto LAB_0c51e262;
    }
    piVar38 = (int *)((int)piVar36 - ((int)piVar10 + 1));
    piVar10 = (int *)((int)piVar10 + 1);
    if ((int)piVar38 < 3) goto LAB_0c51e262;
  } while( true );
LAB_0c51e596:
  bVar4 = true;
  goto joined_r0x0c51e59a;
LAB_0c51e8f0:
  piVar33 = (int *)func_0x0c596668(piVar33,0x29,piVar24);
  if (piVar33 == (int *)0x0) goto LAB_0c51e8fa;
  if ((char)*piVar33 == ')') goto LAB_0c51e90a;
  piVar33 = (int *)((int)piVar33 + 1);
  piVar24 = (int *)((int)piVar36 - (int)piVar33);
  if ((int)piVar24 < 1) goto LAB_0c51e8fa;
  goto LAB_0c51e8f0;
LAB_0c51e90a:
  if ((piVar33 == piVar36) || ((int)piVar33 - (int)piVar8 == -1)) {
LAB_0c51e8fa:
    *param_2 = '\x04';
    FUN_0c9c2d70(param_2 + 4,0x2cc28878);
    goto LAB_0c51e75e;
  }
  uVar32 = uRam20103f7c & 1;
  if ((uVar32 == 0) && (iVar9 = FUN_0c9ca63c(0x20103f7c), iVar9 != 0)) {
    piVar36 = (int *)0x20103f80;
    FUN_0c9b6cc4(0x20103f80);
    uRam20103f84 = FUN_0c9b67e0(0x20103f80,0x20120084);
    uRam20103f88 = FUN_0c9b67e0(0x20103f80,0x2011fe08);
    uRam20103f8c = 0;
    uRam20103f90 = uVar32;
    uRam20103f94 = uVar32;
    uRam20103f98 = uVar32;
    uRam20103f9c = uVar32;
    uRam20103fa0 = uVar32;
    uRam20103fa4 = uVar32;
    iVar9 = FUN_0c3bfd24(0x20103f80,0x2cc28890,0x2cc288dd);
    if (iVar9 != 0x2cc288dd) goto LAB_0c52103e;
    FUN_0ca41f00(0x20103f80,0xc51cfcd,0x200ee6fc);
    FUN_0c9ca6a0(0x20103f7c);
  }
  piVar33 = piStack_180;
  piVar36 = piStack_17c;
  if (-1 < (int)auStack_184 << 0x1f) {
    piVar33 = (int *)((uint)auStack_184 >> 1 & 0x7f);
    piVar36 = (int *)(auStack_184 + 1);
  }
  auStack_e0 = (undefined1  [4])0x0;
  uStack_dc = 0;
  piStack_d8 = (int *)0x0;
  iStack_d4 = 0;
  iStack_d0 = 0;
  uStack_cc = 0;
  iStack_c8 = 0;
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_ac = 0;
  iVar12 = FUN_0c3bbd70(0x20103f80,piVar36,(char *)((int)piVar36 + (int)piVar33),auStack_e0,0x1040);
  iVar9 = iStack_c8;
  auVar6 = auStack_e0;
  iVar18 = uStack_dc - (int)auStack_e0;
  if (iVar18 == 0) {
    piVar33 = (int *)0x0;
    uVar32 = 0;
    puStack_1ac = (undefined4 *)0x0;
    puStack_1a8 = (undefined4 *)0x0;
    puStack_190 = (undefined4 *)0x0;
  }
  else {
    piVar7 = (int *)((iVar18 >> 2) * -0x55555555);
    if (piVar7 == (int *)0x0) {
      piVar33 = (int *)0x0;
      uVar32 = 0;
      puStack_1ac = (undefined4 *)0x0;
      puStack_1a8 = (undefined4 *)0x0;
      puStack_190 = (undefined4 *)0x0;
    }
    else {
      if (iVar18 < 0) goto LAB_0c52103e;
      puStack_190 = (undefined4 *)FUN_0c9c1e5c(iVar18);
      puStack_1a8 = (undefined4 *)((int)puStack_190 + iVar18);
      puVar31 = puStack_190;
      do {
        if (puVar31 != (undefined4 *)0x0) {
          *puVar31 = 0;
          puVar31[1] = 0;
          *(undefined1 *)(puVar31 + 2) = 0;
        }
        puVar31 = puVar31 + 3;
      } while (puStack_1a8 != puVar31);
      iVar18 = ((iVar18 - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1;
      piVar33 = (int *)((iVar18 * 0xc >> 2) * -0x55555555);
      puStack_1ac = puStack_190 + iVar18 * 3;
      uVar32 = iVar18 * 0xc;
      if (piVar33 == (int *)0x0) {
        uVar32 = 0;
      }
      else {
        if (piVar33 <= piVar7) {
          piVar7 = piVar33;
        }
        piVar38 = (int *)0x0;
        puVar31 = puStack_190;
        auVar19 = auVar6;
        do {
          piVar38 = (int *)((int)piVar38 + 1);
          *puVar31 = (char *)((int)piVar36 + (*(int *)auVar19 - iVar9));
          puVar31[1] = (char *)((int)piVar36 + (*(int *)((int)auVar19 + 4) - iVar9));
          *(char *)(puVar31 + 2) = (char)*(int *)((int)auVar19 + 8);
          auVar19 = (undefined1  [4])((int)auVar19 + 0xc);
          puVar31 = puVar31 + 3;
        } while (piVar38 < piVar7);
        if (piVar38 < piVar33) {
          puVar31 = puStack_190 + (int)piVar38 * 3;
          do {
            piVar38 = (int *)((int)piVar38 + 1);
            *puVar31 = (char *)((int)piVar36 + (iStack_d4 - iVar9));
            puVar31[1] = (char *)((int)piVar36 + (iStack_d0 - iVar9));
            *(undefined1 *)(puVar31 + 2) = (undefined1)uStack_cc;
            puVar31 = puVar31 + 3;
          } while (piVar38 <= piVar33 && (int)piVar33 - (int)piVar38 != 0);
        }
      }
    }
  }
  uVar26 = uStack_b4 & 0xff;
  if (auVar6 != (undefined1  [4])0x0) {
    FUN_0c9c1eac(auVar6,(int)piStack_d8 - (int)auVar6);
  }
  if (iVar12 != 0) {
    if (uVar26 != 0) {
      piVar33 = (int *)0x0;
      uVar32 = 0;
      puStack_1ac = puStack_190;
      goto LAB_0c51ebf6;
    }
    piVar36 = (int *)0x0;
    if (uVar32 != 0x30) goto LAB_0c51ee44;
    if (*(char *)(puStack_190 + 5) == '\0') {
      auStack_178 = (undefined1  [4])0x0;
      uStack_174 = 0;
      piStack_170 = (int *)0x0;
    }
    else {
      piVar33 = (int *)puStack_190[3];
      piVar7 = (int *)puStack_190[4];
      uVar32 = (int)piVar7 - (int)piVar33;
      if (0xffffffef < uVar32) goto LAB_0c52103e;
      if (uVar32 < 0xb) {
        auStack_178[0] = (char)uVar32 * '\x02';
        piVar36 = (int *)(auStack_178 + 1);
      }
      else {
        uVar26 = uVar32 + 0x10 & 0xfffffff0;
        piVar36 = (int *)FUN_0c9c1e5c(uVar26);
        auStack_178 = (undefined1  [4])(uVar26 | 1);
        uStack_174 = uVar32;
        piStack_170 = piVar36;
      }
      piVar38 = piVar36;
      if (piVar33 != piVar7) {
        if ((uVar32 - 1 < 6) || ((uint)((int)piVar36 - ((int)piVar33 + 1)) < 3)) {
          pcVar20 = (char *)((int)piVar33 + -1);
          piVar38 = (int *)((int)piVar36 + uVar32);
          do {
            pcVar20 = pcVar20 + 1;
            piVar33 = (int *)((int)piVar36 + 1);
            *(char *)piVar36 = *pcVar20;
            piVar36 = piVar33;
          } while (piVar38 != piVar33);
        }
        else {
          uVar26 = uVar32 & 0xfffffffc;
          piVar24 = (int *)((int)piVar36 + uVar26);
          piVar8 = piVar33;
          do {
            piVar11 = piVar38 + 1;
            *piVar38 = *piVar8;
            piVar38 = piVar11;
            piVar8 = piVar8 + 1;
          } while (piVar24 != piVar11);
          if (uVar26 == uVar32) {
            piVar38 = (int *)((int)piVar36 + uVar26);
          }
          else {
            *(char *)piVar24 = *(char *)((int)piVar33 + (uVar32 & 0xfffffffc));
            if ((piVar7 == (int *)((int)piVar33 + uVar26 + 1)) ||
               (*(char *)((int)piVar24 + 1) = *(char *)((int)piVar33 + uVar26 + 1),
               piVar7 == (int *)((int)piVar33 + uVar26 + 2))) {
              piVar38 = (int *)((int)piVar36 + uVar32);
            }
            else {
              piVar38 = (int *)((int)piVar36 + uVar32);
              *(char *)((int)piVar24 + 2) = *(char *)((int)piVar33 + uVar26 + 2);
            }
          }
        }
      }
      *(char *)piVar38 = '\0';
    }
    if (*(char *)(puStack_190 + 0xb) == '\0') {
      auStack_16c = (undefined1  [4])0x0;
      uStack_168 = 0;
      piStack_164 = (int *)0x0;
    }
    else {
      piVar33 = (int *)puStack_190[9];
      piVar36 = (int *)puStack_190[10];
      uVar32 = (int)piVar36 - (int)piVar33;
      if (0xffffffef < uVar32) goto LAB_0c52103e;
      if (uVar32 < 0xb) {
        auStack_16c[0] = (char)uVar32 * '\x02';
        piVar7 = (int *)(auStack_16c + 1);
      }
      else {
        uVar26 = uVar32 + 0x10 & 0xfffffff0;
        piVar7 = (int *)FUN_0c9c1e5c(uVar26);
        auStack_16c = (undefined1  [4])(uVar26 | 1);
        uStack_168 = uVar32;
        piStack_164 = piVar7;
      }
      piVar38 = piVar7;
      if (piVar36 != piVar33) {
        if ((uVar32 - 1 < 6) || ((uint)((int)piVar7 - (int)((int)piVar33 + 1)) < 3)) {
          pcVar20 = (char *)((int)piVar33 + -1);
          piVar38 = (int *)((int)piVar7 + uVar32);
          do {
            pcVar20 = pcVar20 + 1;
            piVar36 = (int *)((int)piVar7 + 1);
            *(char *)piVar7 = *pcVar20;
            piVar7 = piVar36;
          } while (piVar38 != piVar36);
        }
        else {
          uVar26 = uVar32 & 0xfffffffc;
          piVar24 = (int *)((int)piVar7 + uVar26);
          piVar8 = piVar33;
          do {
            piVar11 = piVar38 + 1;
            *piVar38 = *piVar8;
            piVar38 = piVar11;
            piVar8 = piVar8 + 1;
          } while (piVar24 != piVar11);
          if (uVar26 == uVar32) {
            piVar38 = (int *)((int)piVar7 + uVar26);
          }
          else {
            *(char *)piVar24 = *(char *)((int)piVar33 + (uVar32 & 0xfffffffc));
            if ((piVar36 == (int *)((int)piVar33 + uVar26 + 1)) ||
               (*(char *)((int)piVar24 + 1) = *(char *)((int)piVar33 + uVar26 + 1),
               piVar36 == (int *)((int)piVar33 + uVar26 + 2))) {
              piVar38 = (int *)((int)piVar7 + uVar32);
            }
            else {
              piVar38 = (int *)((int)piVar7 + uVar32);
              *(char *)((int)piVar24 + 2) = *(char *)((int)piVar33 + uVar26 + 2);
            }
          }
        }
      }
      *(char *)piVar38 = '\0';
    }
    if (*(char *)(puStack_190 + 8) == '\0') {
      auStack_13c = (undefined1  [4])0x0;
      uStack_138 = 0;
      piStack_134 = (int *)0x0;
    }
    else {
      piVar36 = (int *)puStack_190[6];
      piVar33 = (int *)puStack_190[7];
      uVar32 = (int)piVar33 - (int)piVar36;
      if (0xffffffef < uVar32) goto LAB_0c52103e;
      if (uVar32 < 0xb) {
        auStack_13c[0] = (char)uVar32 * '\x02';
        piVar7 = (int *)(auStack_13c + 1);
      }
      else {
        uVar26 = uVar32 + 0x10 & 0xfffffff0;
        piVar7 = (int *)FUN_0c9c1e5c(uVar26);
        auStack_13c = (undefined1  [4])(uVar26 | 1);
        uStack_138 = uVar32;
        piStack_134 = piVar7;
      }
      piVar38 = piVar7;
      if (piVar33 != piVar36) {
        if ((uVar32 - 1 < 6) || ((uint)((int)piVar7 - (int)((int)piVar36 + 1)) < 3)) {
          pcVar20 = (char *)((int)piVar36 + -1);
          piVar38 = (int *)((int)piVar7 + uVar32);
          do {
            pcVar20 = pcVar20 + 1;
            piVar36 = (int *)((int)piVar7 + 1);
            *(char *)piVar7 = *pcVar20;
            piVar7 = piVar36;
          } while (piVar38 != piVar36);
        }
        else {
          uVar26 = uVar32 & 0xfffffffc;
          piVar24 = (int *)((int)piVar7 + uVar26);
          piVar8 = piVar36;
          do {
            piVar11 = piVar38 + 1;
            *piVar38 = *piVar8;
            piVar38 = piVar11;
            piVar8 = piVar8 + 1;
          } while (piVar24 != piVar11);
          if (uVar26 == uVar32) {
            piVar38 = (int *)((int)piVar7 + uVar26);
          }
          else {
            *(char *)piVar24 = *(char *)((int)piVar36 + (uVar32 & 0xfffffffc));
            if ((piVar33 == (int *)((int)piVar36 + uVar26 + 1)) ||
               (*(char *)((int)piVar24 + 1) = *(char *)((int)piVar36 + uVar26 + 1),
               piVar33 == (int *)((int)piVar36 + uVar26 + 2))) {
              piVar38 = (int *)((int)piVar7 + uVar32);
            }
            else {
              piVar38 = (int *)((int)piVar7 + uVar32);
              *(char *)((int)piVar24 + 2) = *(char *)((int)piVar36 + uVar26 + 2);
            }
          }
        }
      }
      *(char *)piVar38 = '\0';
    }
    uVar26 = (uint)auStack_178 & 1;
    uVar32 = uStack_174;
    piVar36 = piStack_170;
    if (((uint)auStack_178 & 1) == 0) {
      uVar32 = (uint)auStack_178 >> 1 & 0x7f;
      piVar36 = (int *)(auStack_178 + 1);
    }
    if (3 < (int)uVar32) {
      piVar7 = (int *)((int)piVar36 + uVar32);
      piVar33 = piVar36;
      uVar28 = uVar32;
      while (piVar33 = (int *)func_0x0c596668(piVar33,0x6d,uVar28 - 3), piVar38 = piVar36,
            piVar33 != (int *)0x0) {
        if (((((char)*piVar33 == 'm') && (*(char *)((int)piVar33 + 1) == 'i')) &&
            (*(char *)((int)piVar33 + 2) == 'n')) && (*(char *)((int)piVar33 + 3) == '-')) {
          if ((piVar7 != piVar33) && (piVar33 == piVar36)) {
            uVar37 = 5;
            goto LAB_0c51eb72;
          }
          break;
        }
        piVar33 = (int *)((int)piVar33 + 1);
        uVar28 = (int)piVar7 - (int)piVar33;
        if ((int)uVar28 < 4) break;
      }
      do {
        piVar33 = (int *)func_0x0c596668(piVar38,0x6d,uVar32 - 3);
        if (piVar33 == (int *)0x0) break;
        if ((((char)*piVar33 == 'm') && (*(char *)((int)piVar33 + 1) == 'a')) &&
           ((*(char *)((int)piVar33 + 2) == 'x' && (*(char *)((int)piVar33 + 3) == '-')))) {
          if ((piVar7 != piVar33) && (piVar33 == piVar36)) {
            uVar37 = 3;
            goto LAB_0c51eb72;
          }
          break;
        }
        uVar32 = (int)piVar7 - ((int)piVar33 + 1);
        piVar38 = (int *)((int)piVar33 + 1);
        if ((int)uVar32 < 4) break;
      } while( true );
    }
    if ((int)auStack_13c << 0x1f < 0) {
      if (uStack_138 != 1) {
LAB_0c51f7ea:
        if (uStack_138 == 2) goto LAB_0c51f7ee;
        goto LAB_0c51f858;
      }
LAB_0c52081a:
      uVar37 = 1;
      iVar9 = FUN_0c9c2e88(auStack_13c,0,0xffffffff,0x2cd054b0,1);
      if (iVar9 == 0) {
        uVar26 = (uint)auStack_178 & 1;
      }
      else {
        if ((int)auStack_13c << 0x1f < 0) {
          if (uStack_138 != 1) goto LAB_0c51f7ea;
        }
        else {
          uVar32 = (uint)auStack_13c >> 1 & 0x7f;
          if (uVar32 != 1) goto LAB_0c5205ec;
        }
        iVar9 = FUN_0c9c2e88(auStack_13c,0,0xffffffff,0x2cbe1374,1);
        if (iVar9 == 0) {
          uVar37 = 2;
          uVar26 = (uint)auStack_178 & 1;
        }
        else {
          if ((int)auStack_13c << 0x1f < 0) {
            if (uStack_138 == 2) goto LAB_0c51f7ee;
            if (uStack_138 != 1) goto LAB_0c51f858;
          }
          else {
            uVar32 = (uint)auStack_13c >> 1 & 0x7f;
            if (uVar32 == 2) {
LAB_0c51f7ee:
              iVar9 = FUN_0c9c2e88(auStack_13c,0,0xffffffff,0x2cbbd454,2);
              if (iVar9 == 0) {
                uVar37 = 3;
                uVar26 = (uint)auStack_178 & 1;
                goto LAB_0c51eb72;
              }
              uVar32 = uStack_138;
              if (-1 < (int)auStack_13c << 0x1f) {
                uVar32 = (uint)auStack_13c >> 1 & 0x7f;
              }
            }
            if (uVar32 != 1) goto LAB_0c51f83e;
          }
          iVar9 = FUN_0c9c2e88(auStack_13c,0,0xffffffff,0x2cbea064,1);
          if (iVar9 != 0) {
            uVar32 = uStack_138;
            if (-1 < (int)(((uint)auStack_13c & 0xff) << 0x1f)) {
              uVar32 = ((uint)auStack_13c & 0xff) >> 1;
            }
            goto LAB_0c51f83e;
          }
          uVar37 = 4;
          uVar26 = (uint)auStack_178 & 1;
        }
      }
    }
    else {
      uVar32 = (uint)auStack_13c >> 1 & 0x7f;
      if (uVar32 == 1) goto LAB_0c52081a;
LAB_0c5205ec:
      if (uVar32 == 2) goto LAB_0c51f7ee;
LAB_0c51f83e:
      if ((uVar32 == 2) && (iVar9 = FUN_0c9c2e88(auStack_13c,0,0xffffffff,0x2cbbd450,2), iVar9 == 0)
         ) {
        uVar37 = 5;
        uVar26 = (uint)auStack_178 & 1;
      }
      else {
LAB_0c51f858:
        *param_2 = '\x04';
        FUN_0c9c2d70(param_2 + 4,0x2cc2890c);
        uVar37 = 0;
        uVar26 = (uint)auStack_178 & 1;
      }
    }
LAB_0c51eb72:
    if (uVar26 != 0) {
      uVar32 = uStack_174;
      if (uStack_174 == 5) goto LAB_0c51f6b8;
joined_r0x0c51eb84:
      if (uVar32 == 9) {
        iVar9 = FUN_0c9c2e88(auStack_178,0,0xffffffff,0x2cc1e4b4,9);
        if (iVar9 == 0) goto LAB_0c520ca6;
        uVar32 = uStack_174;
        if (-1 < (int)auStack_178 << 0x1f) {
          uVar32 = (uint)auStack_178 >> 1 & 0x7f;
        }
        if (uVar32 == 9) {
          iVar9 = FUN_0c9c2e88(auStack_178,0,0xffffffff,0x2cc23380,9);
          if (iVar9 == 0) goto LAB_0c520ca6;
          uVar32 = uStack_174;
          if (-1 < (int)auStack_178 << 0x1f) {
            uVar32 = (uint)auStack_178 >> 1 & 0x7f;
          }
        }
      }
      if (uVar32 == 6) {
        iVar9 = FUN_0c9c2e88(auStack_178,0,0xffffffff,0x2cbe094c,6);
        if (iVar9 != 0) {
          uVar32 = uStack_174;
          if (-1 < (int)auStack_178 << 0x1f) {
            uVar32 = (uint)auStack_178 >> 1 & 0x7f;
          }
          goto joined_r0x0c51f458;
        }
LAB_0c520d18:
        puStack_1ac = (undefined4 *)0x3;
        goto LAB_0c51f004;
      }
joined_r0x0c51f458:
      if (uVar32 == 10) {
        iVar9 = FUN_0c9c2e88(auStack_178,0,0xffffffff,0x2cc1e4c0,10);
        if (iVar9 == 0) goto LAB_0c520d18;
        uVar32 = uStack_174;
        if (-1 < (int)auStack_178 << 0x1f) {
          uVar32 = (uint)auStack_178 >> 1 & 0x7f;
        }
        if (uVar32 == 10) {
          iVar9 = FUN_0c9c2e88(auStack_178,0,0xffffffff,0x2cc23280,10);
          if (iVar9 == 0) goto LAB_0c520d18;
          uVar32 = uStack_174;
          if (-1 < (int)auStack_178 << 0x1f) {
            uVar32 = (uint)auStack_178 >> 1 & 0x7f;
          }
        }
      }
      if (uVar32 == 0xc) {
        iVar9 = FUN_0c9c2e88(auStack_178,0,0xffffffff,0x2cc287ec,0xc);
        if (iVar9 != 0) {
          uVar32 = uStack_174;
          if (-1 < (int)auStack_178 << 0x1f) {
            uVar32 = (uint)auStack_178 >> 1 & 0x7f;
          }
          goto joined_r0x0c51f464;
        }
LAB_0c520ec4:
        puStack_1ac = (undefined4 *)0x4;
        goto LAB_0c51f004;
      }
joined_r0x0c51f464:
      if (uVar32 == 0x10) {
        iVar9 = FUN_0c9c2e88(auStack_178,0,0xffffffff,0x2cc287d4,0x10);
        if (iVar9 == 0) goto LAB_0c520ec4;
        uVar32 = uStack_174;
        if (-1 < (int)auStack_178 << 0x1f) {
          uVar32 = (uint)auStack_178 >> 1 & 0x7f;
        }
        if (uVar32 == 0x10) {
          iVar9 = FUN_0c9c2e88(auStack_178,0,0xffffffff,0x2cc287e8,0x10);
          if (iVar9 == 0) goto LAB_0c520ec4;
          uVar32 = uStack_174;
          if (-1 < (int)auStack_178 << 0x1f) {
            uVar32 = (uint)auStack_178 >> 1 & 0x7f;
          }
        }
      }
      if (uVar32 == 5) {
        iVar9 = FUN_0c9c2e88(auStack_178,0,0xffffffff,0x2cbe600c,5);
        if (iVar9 == 0) {
          puStack_1ac = (undefined4 *)0x1;
          goto LAB_0c51f004;
        }
        uVar32 = uStack_174;
        if (-1 < (int)(((uint)auStack_178 & 0xff) << 0x1f)) {
          uVar32 = ((uint)auStack_178 & 0xff) >> 1;
        }
      }
      if ((uVar32 == 0xb) &&
         (iVar9 = FUN_0c9c2e88(auStack_178,0,0xffffffff,0x2cc287fc,0xb), iVar9 == 0)) {
        puStack_1ac = (undefined4 *)0x5;
        goto LAB_0c51f004;
      }
      puStack_1ac = (undefined4 *)FUN_0c51d020(auStack_16c);
      piVar36 = piStack_170;
      uVar32 = uStack_174;
      auVar6 = auStack_178;
      if (puStack_1ac != (undefined4 *)0x0) {
        auStack_a8 = auStack_178;
        uStack_a4 = uStack_174;
        piStack_a0 = piStack_170;
        auStack_178 = auStack_16c;
        uStack_174 = uStack_168;
        piStack_170 = piStack_164;
        auStack_16c = auVar6;
        uStack_168 = uVar32;
        piStack_164 = piVar36;
        switch(uVar37) {
        case 2:
          uVar37 = 4;
          break;
        case 3:
          uVar37 = 5;
          break;
        case 4:
          uVar37 = 2;
          break;
        case 5:
          uVar37 = 3;
        }
        goto LAB_0c51f004;
      }
      *param_2 = '\x04';
      FUN_0c9c2d70(param_2 + 4,0x2cc28930);
LAB_0c520d82:
      piVar36 = (int *)((int)auStack_13c << 0x1f);
      if ((int)piVar36 < 0) {
        FUN_0c51cfb4(auStack_13c);
      }
      if ((int)auStack_16c << 0x1f < 0) {
        FUN_0c51cfb4(auStack_16c);
      }
      if ((int)auStack_178 << 0x1f < 0) {
        FUN_0c51cfb4(auStack_178);
      }
      goto LAB_0c51ee5a;
    }
    uVar32 = (uint)auStack_178 >> 1 & 0x7f;
    if (uVar32 != 5) goto joined_r0x0c51eb84;
LAB_0c51f6b8:
    iVar9 = FUN_0c9c2e88(auStack_178,0,0xffffffff,0x2cbdacdc,5);
    if (iVar9 != 0) {
      uVar32 = uStack_174;
      if (-1 < (int)auStack_178 << 0x1f) {
        uVar32 = (uint)auStack_178 >> 1 & 0x7f;
      }
      goto joined_r0x0c51eb84;
    }
LAB_0c520ca6:
    puStack_1ac = (undefined4 *)0x2;
LAB_0c51f004:
    puStack_1a4 = auStack_a8;
    FUN_0c51dbc0(puStack_1a4,param_2,puStack_1ac,auStack_16c,param_2 + 4);
    func_0x0c596e18(auStack_e0,0,0x20);
    iStack_c8 = 1;
    if ((char)iStack_88 == '\0') {
      piStack_100 = (int *)((uint)piStack_100._1_3_ << 8);
      apiStack_f8[0] = (int *)((uint)apiStack_f8[0]._1_3_ << 8);
      iStack_e8 = 0xffffffff;
      FUN_0c51c144(&piStack_120,apiStack_f8,&piStack_d8);
      iStack_e8 = 1;
LAB_0c51f4c2:
      iVar9 = 1;
LAB_0c51f4c8:
      ppiStack_1b0 = &piStack_d8;
      piStack_120 = piRam2cdba370;
      uStack_11c = uRam2cdba374;
      apiStack_118[0] = piRam2cdba378;
      (*(code *)(&piStack_120)[iVar9])(auStack_148,ppiStack_1b0);
    }
    else {
      apiStack_f8[0] = (int *)((uint)apiStack_f8[0]._1_3_ << 8);
      iStack_e8 = -1;
      piStack_100 = (int *)CONCAT31(piStack_100._1_3_,auStack_a8[0]);
      if (iStack_90 == -1) goto LAB_0c51f4c2;
      piStack_120 = piRam2cdba37c;
      uStack_11c = uRam2cdba380;
      apiStack_118[0] = piRam2cdba384;
      (*(code *)(&piStack_120)[iStack_90])(auStack_148,apiStack_f8,&piStack_a0);
      iStack_e8 = iStack_90;
      iVar9 = iStack_c8;
      if (iStack_c8 != -1) goto LAB_0c51f4c8;
    }
    if (((char)iStack_88 != '\0') && (iStack_90 != -1)) {
      auStack_e0 = (undefined1  [4])piRam2cdba370;
      uStack_dc = uRam2cdba374;
      piStack_d8 = piRam2cdba378;
      (**(code **)(auStack_e0 + iStack_90 * 4))(&piStack_120,&piStack_a0);
    }
    if ((char)piStack_100 == '\0') {
      *param_2 = '\x04';
      if (iStack_e8 != -1) {
        auStack_a8 = (undefined1  [4])piRam2cdba370;
        uStack_a4 = uRam2cdba374;
        piStack_a0 = piRam2cdba378;
        (**(code **)(auStack_a8 + iStack_e8 * 4))(auStack_e0,apiStack_f8);
      }
      goto LAB_0c520d82;
    }
    auStack_e0[0] = (char)piStack_100;
    piStack_d8 = (int *)((uint)piStack_d8 & 0xffffff00);
    iStack_c8 = -1;
    if (iStack_e8 != -1) {
      auStack_a8 = (undefined1  [4])piRam2cdba37c;
      uStack_a4 = uRam2cdba380;
      piStack_a0 = piRam2cdba384;
      (**(code **)(auStack_a8 + iStack_e8 * 4))(&piStack_120,&piStack_d8,apiStack_f8);
      iStack_c8 = iStack_e8;
    }
    FUN_0c51c69c(puStack_1a4,puStack_1ac,uVar37,auStack_e0);
    FUN_0c51c8dc(&uStack_130,puStack_1a4,uStack_1a0);
    if (iStack_88 != -1) {
      piStack_120 = piRam2cdba370;
      uStack_11c = uRam2cdba374;
      apiStack_118[0] = piRam2cdba378;
      (*(code *)(&piStack_120)[iStack_88])(auStack_148,&iStack_98);
    }
    if (iStack_c8 != -1) {
      auStack_a8 = (undefined1  [4])piRam2cdba370;
      uStack_a4 = uRam2cdba374;
      piStack_a0 = piRam2cdba378;
      (**(code **)(auStack_a8 + iStack_c8 * 4))(&piStack_120,&piStack_d8);
    }
    if (iStack_e8 != -1) {
      auStack_a8 = (undefined1  [4])piRam2cdba370;
      uStack_a4 = uRam2cdba374;
      piStack_a0 = piRam2cdba378;
      (**(code **)(auStack_a8 + iStack_e8 * 4))(auStack_e0,apiStack_f8);
    }
    if ((int)auStack_13c << 0x1f < 0) {
      FUN_0c9c1eac(piStack_134,(uint)auStack_13c & 0xfffffffe);
    }
    if ((int)auStack_16c << 0x1f < 0) {
      FUN_0c9c1eac(piStack_164,(uint)auStack_16c & 0xfffffffe);
    }
    if ((int)auStack_178 << 0x1f < 0) {
      FUN_0c9c1eac(piStack_170,(uint)auStack_178 & 0xfffffffe);
    }
LAB_0c51f18c:
    FUN_0c9c1eac(puStack_190,(int)puStack_1a8 - (int)puStack_190);
    puStack_190 = (undefined4 *)((uint)auStack_184 & 1);
    piVar33 = piStack_60;
    goto joined_r0x0c51e59a;
  }
LAB_0c51ebf6:
  piVar36 = (int *)0x20103f50;
  uVar26 = uRam20103f50 & 1;
  if ((uVar26 == 0) && (iVar9 = FUN_0c9ca63c(0x20103f50), iVar9 != 0)) {
    FUN_0c9b6cc4(0x20103f54);
    uRam20103f58 = FUN_0c9b67e0(0x20103f54,0x20120084);
    uRam20103f5c = FUN_0c9b67e0(0x20103f54,0x2011fe08);
    uRam20103f60 = 0;
    uRam20103f64 = uVar26;
    uRam20103f68 = uVar26;
    uRam20103f6c = uVar26;
    uRam20103f70 = uVar26;
    uRam20103f74 = uVar26;
    uRam20103f78 = uVar26;
    iVar9 = FUN_0c3bfd24(0x20103f54,0x2cc28950,0x2cc289aa);
    if (iVar9 != 0x2cc289aa) goto LAB_0c52103e;
    FUN_0ca41f00(0x20103f54,0xc51cfcd,0x200ee6fc);
    FUN_0c9ca6a0(0x20103f50);
  }
  piVar36 = piStack_180;
  piVar7 = piStack_17c;
  if (-1 < (int)auStack_184 << 0x1f) {
    piVar36 = (int *)((uint)auStack_184 >> 1 & 0x7f);
    piVar7 = (int *)(auStack_184 + 1);
  }
  auStack_a8 = (undefined1  [4])0x0;
  uStack_a4 = 0;
  piStack_a0 = (int *)0x0;
  iStack_9c = 0;
  iStack_98 = 0;
  uStack_94 = 0;
  iStack_90 = 0;
  uStack_8c = 0;
  iStack_88 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  piVar38 = (int *)FUN_0c3bbd70(0x20103f54,piVar7,(char *)((int)piVar7 + (int)piVar36),auStack_a8,
                                0x1040);
  iVar9 = iStack_90;
  auVar6 = auStack_a8;
  uVar26 = uStack_a4 - (int)auStack_a8;
  piVar36 = (int *)(((int)uVar26 >> 2) * -0x55555555);
  if (uVar32 < uVar26) {
    uVar28 = (int)piVar36 - (int)piVar33;
    if ((uint)(((int)puStack_1a8 - (int)puStack_1ac >> 2) * -0x55555555) < uVar28) {
      if ((int)uVar26 < 0) goto LAB_0c52103e;
      uVar30 = (int)puStack_1a8 - (int)puStack_190;
      iVar12 = (int)uVar30 >> 2;
      if (uVar30 < 0x7fffffed) {
        if ((int *)(iVar12 * 0x55555556) <= piVar36 &&
            (char *)((int)piVar36 + iVar12 * -0x55555556) != (char *)0x0) goto LAB_0c51f4e8;
        if (iVar12 * 0x55555556 != 0) {
          uVar26 = iVar12 * 8;
          goto LAB_0c51f4e8;
        }
        iVar12 = 0;
        puStack_1a8 = (undefined4 *)0x0;
      }
      else {
        uVar26 = 0xfffffffc;
LAB_0c51f4e8:
        iVar12 = FUN_0c9c1e5c(uVar26);
        puStack_1a8 = (undefined4 *)(iVar12 + uVar26);
      }
      puVar35 = (undefined4 *)(uVar32 + iVar12);
      puVar31 = puVar35;
      do {
        if (puVar31 != (undefined4 *)0x0) {
          *puVar31 = 0;
          puVar31[1] = 0;
          *(undefined1 *)(puVar31 + 2) = 0;
        }
        puVar31 = puVar31 + 3;
      } while (puVar35 + uVar28 * 3 != puVar31);
      puVar31 = puVar35;
      if (puStack_1ac != puStack_190) {
        iVar12 = (((uint)((int)puStack_1ac + (-0xc - (int)puStack_190)) >> 2) * 0x2aaaaaab &
                 0x3fffffff) + 1;
        func_0x0c595e30(puVar35 + iVar12 * -3,puStack_1ac + iVar12 * -3,iVar12 * 0xc);
        puVar31 = puVar35 + iVar12 * -3;
      }
      if (puStack_190 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puStack_190,uVar30);
      }
      uVar32 = (int)puVar35 +
               ((((uVar28 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 0xc - (int)puVar31);
      piVar33 = (int *)(((int)uVar32 >> 2) * -0x55555555);
      puStack_190 = puVar31;
    }
    else {
      puVar31 = puStack_1ac;
      if (puStack_1ac == (undefined4 *)0x0) {
        if (puStack_1ac + uVar28 * 3 != (undefined4 *)0xc) {
          puVar31 = (undefined4 *)0xc;
          goto LAB_0c51efb2;
        }
      }
      else {
LAB_0c51efb2:
        do {
          *(undefined1 *)(puVar31 + 2) = 0;
          *puVar31 = 0;
          puVar31[1] = 0;
          puVar31 = puVar31 + 3;
        } while (puStack_1ac + uVar28 * 3 != puVar31);
      }
      uVar32 = (int)puStack_1ac +
               ((((uVar28 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 0xc - (int)puStack_190
               );
      piVar33 = (int *)(((int)uVar32 >> 2) * -0x55555555);
    }
  }
  else if (uVar26 < uVar32) {
    piVar33 = piVar36;
    uVar32 = uVar26;
  }
  if (piVar33 != (int *)0x0) {
    if (piVar36 != (int *)0x0) {
      piVar8 = piVar36;
      if (piVar33 <= piVar36) {
        piVar8 = piVar33;
      }
      piVar36 = (int *)0x0;
      auVar19 = auVar6;
      puVar31 = puStack_190;
      do {
        piVar36 = (int *)((int)piVar36 + 1);
        *puVar31 = (char *)((int)piVar7 + (*(int *)auVar19 - iVar9));
        puVar31[1] = (char *)((int)piVar7 + (*(int *)((int)auVar19 + 4) - iVar9));
        *(char *)(puVar31 + 2) = (char)*(int *)((int)auVar19 + 8);
        auVar19 = (undefined1  [4])((int)auVar19 + 0xc);
        puVar31 = puVar31 + 3;
      } while (piVar36 < piVar8);
      if (piVar33 <= piVar36) goto LAB_0c51edac;
    }
    puVar31 = puStack_190 + (int)piVar36 * 3;
    do {
      piVar36 = (int *)((int)piVar36 + 1);
      *puVar31 = (char *)((int)piVar7 + (iStack_9c - iVar9));
      puVar31[1] = (char *)((int)piVar7 + (iStack_98 - iVar9));
      *(undefined1 *)(puVar31 + 2) = (undefined1)uStack_94;
      puVar31 = puVar31 + 3;
    } while (piVar36 < piVar33);
  }
LAB_0c51edac:
  piVar36 = (int *)(uStack_7c & 0xff);
  if (auVar6 != (undefined1  [4])0x0) {
    FUN_0c9c1eac(auVar6,(int)piStack_a0 - (int)auVar6);
  }
  if ((piVar38 == (int *)0x0) || (piVar36 != (int *)0x0)) {
LAB_0c51ee44:
    *param_2 = '\x04';
    FUN_0c9c2d70(param_2 + 4,0x2cc288e0);
LAB_0c51ee52:
    if (puStack_190 == (undefined4 *)0x0) goto LAB_0c51e75e;
  }
  else {
    if (uVar32 != 0x48) {
      *param_2 = '\x04';
      goto LAB_0c51ee52;
    }
    if (*(char *)(puStack_190 + 8) == '\0') {
      auStack_160 = (undefined1  [4])0x0;
      uStack_15c = 0;
      puStack_158 = (undefined4 *)0x0;
LAB_0c51edec:
      uVar32 = (uint)auStack_160 >> 1 & 0x7f;
    }
    else {
      puVar31 = (undefined4 *)puStack_190[6];
      puVar35 = (undefined4 *)puStack_190[7];
      uVar32 = (int)puVar35 - (int)puVar31;
      if (0xffffffef < uVar32) goto LAB_0c52103e;
      if (uVar32 < 0xb) {
        auStack_160[0] = (char)uVar32 * '\x02';
        puVar39 = (undefined4 *)(auStack_160 + 1);
      }
      else {
        uVar26 = uVar32 + 0x10 & 0xfffffff0;
        puVar39 = (undefined4 *)FUN_0c9c1e5c(uVar26);
        auStack_160 = (undefined1  [4])(uVar26 | 1);
        uStack_15c = uVar32;
        puStack_158 = puVar39;
      }
      puVar15 = puVar39;
      if (puVar31 != puVar35) {
        if ((uVar32 - 1 < 6) || ((uint)((int)puVar39 - ((int)puVar31 + 1)) < 3)) {
          puVar21 = (undefined1 *)((int)puVar31 + -1);
          puVar15 = (undefined4 *)((int)puVar39 + uVar32);
          do {
            puVar21 = puVar21 + 1;
            puVar31 = (undefined4 *)((int)puVar39 + 1);
            *(undefined1 *)puVar39 = *puVar21;
            puVar39 = puVar31;
          } while (puVar15 != puVar31);
        }
        else {
          uVar26 = uVar32 & 0xfffffffc;
          puVar16 = (undefined4 *)(uVar26 + (int)puVar39);
          puVar29 = puVar31;
          do {
            puVar40 = puVar15 + 1;
            *puVar15 = *puVar29;
            puVar15 = puVar40;
            puVar29 = puVar29 + 1;
          } while (puVar16 != puVar40);
          if (uVar26 == uVar32) {
            puVar15 = (undefined4 *)(uVar26 + (int)puVar39);
          }
          else {
            *(undefined1 *)puVar16 = *(undefined1 *)((int)puVar31 + (uVar32 & 0xfffffffc));
            if ((puVar35 == (undefined4 *)((int)puVar31 + uVar26 + 1)) ||
               (*(undefined1 *)((int)puVar16 + 1) = *(undefined1 *)((int)puVar31 + uVar26 + 1),
               puVar35 == (undefined4 *)((int)puVar31 + uVar26 + 2))) {
              puVar15 = (undefined4 *)((int)puVar39 + uVar32);
            }
            else {
              puVar15 = (undefined4 *)((int)puVar39 + uVar32);
              *(undefined1 *)((int)puVar16 + 2) = *(undefined1 *)((int)puVar31 + uVar26 + 2);
            }
          }
        }
      }
      *(undefined1 *)puVar15 = 0;
      uVar32 = uStack_15c;
      if (-1 < (int)auStack_160 << 0x1f) goto LAB_0c51edec;
    }
    piVar33 = piVar38;
    if ((uVar32 == 1) &&
       (piVar7 = (int *)FUN_0c9c2e88(auStack_160,0,0xffffffff,0x2cbe1374,1), piVar7 == (int *)0x0))
    {
LAB_0c51f950:
      if (*(char *)(puStack_190 + 0xe) == '\0') {
        auStack_13c = (undefined1  [4])0x0;
        uStack_138 = 0;
        piStack_134 = (int *)0x0;
LAB_0c51f96a:
        uVar32 = (uint)auStack_13c >> 1 & 0x7f;
      }
      else {
        piVar8 = (int *)puStack_190[0xc];
        piVar33 = (int *)puStack_190[0xd];
        uVar32 = (int)piVar33 - (int)piVar8;
        if (0xffffffef < uVar32) goto LAB_0c52103e;
        if (uVar32 < 0xb) {
          auStack_13c[0] = (char)uVar32 * '\x02';
          piVar24 = (int *)(auStack_13c + 1);
        }
        else {
          uVar26 = uVar32 + 0x10 & 0xfffffff0;
          piVar24 = (int *)FUN_0c9c1e5c(uVar26);
          auStack_13c = (undefined1  [4])(uVar26 | 1);
          uStack_138 = uVar32;
          piStack_134 = piVar24;
        }
        piVar11 = piVar24;
        if (piVar33 != piVar8) {
          if ((uVar32 - 1 < 6) || ((uint)((int)piVar24 - ((int)piVar8 + 1)) < 3)) {
            pcVar20 = (char *)((int)piVar8 + -1);
            piVar11 = (int *)((int)piVar24 + uVar32);
            do {
              pcVar20 = pcVar20 + 1;
              piVar33 = (int *)((int)piVar24 + 1);
              *(char *)piVar24 = *pcVar20;
              piVar24 = piVar33;
            } while (piVar11 != piVar33);
          }
          else {
            uVar26 = uVar32 & 0xfffffffc;
            piVar27 = (int *)((int)piVar24 + uVar26);
            piVar10 = piVar8;
            do {
              piVar23 = piVar11 + 1;
              *piVar11 = *piVar10;
              piVar11 = piVar23;
              piVar10 = piVar10 + 1;
            } while (piVar27 != piVar23);
            if (uVar26 == uVar32) {
              piVar11 = (int *)((int)piVar24 + uVar26);
            }
            else {
              *(char *)piVar27 = *(char *)((int)piVar8 + (uVar32 & 0xfffffffc));
              if ((piVar33 == (int *)((int)piVar8 + uVar26 + 1)) ||
                 (*(char *)((int)piVar27 + 1) = *(char *)((int)piVar8 + uVar26 + 1),
                 piVar33 == (int *)((int)piVar8 + uVar26 + 2))) {
                piVar11 = (int *)((int)piVar24 + uVar32);
              }
              else {
                piVar11 = (int *)((int)piVar24 + uVar32);
                *(char *)((int)piVar27 + 2) = *(char *)((int)piVar8 + uVar26 + 2);
              }
            }
          }
        }
        *(char *)piVar11 = '\0';
        uVar32 = uStack_138;
        if (-1 < (int)auStack_13c << 0x1f) goto LAB_0c51f96a;
      }
      if ((uVar32 != 1) ||
         (iVar9 = FUN_0c9c2e88(auStack_13c,0,0xffffffff,0x2cbe1374,1), piVar33 = piVar36, iVar9 != 0
         )) {
        if (*(char *)(puStack_190 + 0xe) == '\0') {
          uStack_a4 = 0;
          piStack_a0 = (int *)0x0;
          auStack_a8 = (undefined1  [4])0x0;
LAB_0c51f98c:
          piVar33 = piVar38;
          if (auStack_a8[0] >> 1 == 2) {
LAB_0c51ff04:
            piVar33 = (int *)FUN_0c9c2e88(auStack_a8,0,0xffffffff,0x2cbbd454,2);
            if (piVar33 != (int *)0x0) {
              piVar33 = (int *)0x1;
            }
            if ((int)auStack_a8 << 0x1f < 0) goto LAB_0c51ff26;
          }
        }
        else {
          piVar36 = (int *)puStack_190[0xc];
          piVar33 = (int *)puStack_190[0xd];
          uVar32 = (int)piVar33 - (int)piVar36;
          if (0xffffffef < uVar32) goto LAB_0c52103e;
          if (uVar32 < 0xb) {
            auStack_a8[0] = (char)uVar32 * '\x02';
            piVar8 = (int *)(auStack_a8 + 1);
          }
          else {
            uVar26 = uVar32 + 0x10 & 0xfffffff0;
            piVar8 = (int *)FUN_0c9c1e5c(uVar26);
            auStack_a8 = (undefined1  [4])(uVar26 | 1);
            uStack_a4 = uVar32;
            piStack_a0 = piVar8;
          }
          piVar24 = piVar8;
          if (piVar33 != piVar36) {
            if ((uVar32 - 1 < 6) || ((uint)((int)piVar8 - (int)((int)piVar36 + 1)) < 3)) {
              pcVar20 = (char *)((int)piVar36 + -1);
              piVar24 = (int *)((int)piVar8 + uVar32);
              do {
                pcVar20 = pcVar20 + 1;
                piVar36 = (int *)((int)piVar8 + 1);
                *(char *)piVar8 = *pcVar20;
                piVar8 = piVar36;
              } while (piVar36 != piVar24);
            }
            else {
              uVar26 = uVar32 & 0xfffffffc;
              piVar10 = (int *)((int)piVar8 + uVar26);
              piVar11 = piVar36;
              do {
                piVar27 = piVar24 + 1;
                *piVar24 = *piVar11;
                piVar24 = piVar27;
                piVar11 = piVar11 + 1;
              } while (piVar10 != piVar27);
              if (uVar26 == uVar32) {
                piVar24 = (int *)((int)piVar8 + uVar26);
              }
              else {
                *(char *)piVar10 = *(char *)((int)piVar36 + (uVar32 & 0xfffffffc));
                if ((piVar33 == (int *)((int)piVar36 + uVar26 + 1)) ||
                   (*(char *)((int)piVar10 + 1) = *(char *)((int)piVar36 + uVar26 + 1),
                   piVar33 == (int *)((int)piVar36 + uVar26 + 2))) {
                  piVar24 = (int *)((int)piVar8 + uVar32);
                }
                else {
                  piVar24 = (int *)((int)piVar8 + uVar32);
                  *(char *)((int)piVar10 + 2) = *(char *)((int)piVar36 + uVar26 + 2);
                }
              }
            }
          }
          *(char *)piVar24 = '\0';
          piVar33 = (int *)((uint)auStack_a8 & 1);
          if (((uint)auStack_a8 & 1) == 0) goto LAB_0c51f98c;
          if (uStack_a4 == 2) goto LAB_0c51ff04;
LAB_0c51ff26:
          FUN_0c9c1eac(piStack_a0,(uint)auStack_a8 & 0xfffffffe);
        }
      }
      if ((int)auStack_13c << 0x1f < 0) {
        FUN_0c9c1eac(piStack_134,(uint)auStack_13c & 0xfffffffe);
      }
      if ((piVar7 != (int *)0x0) && ((int)auStack_148 << 0x1f < 0)) {
LAB_0c51f9b4:
        FUN_0c9c1eac(puStack_140,(uint)auStack_148 & 0xfffffffe);
      }
      piVar36 = piVar33;
      if ((int)auStack_160 << 0x1f < 0) {
LAB_0c51f9c8:
        FUN_0c9c1eac(puStack_158,(uint)auStack_160 & 0xfffffffe);
        piVar36 = piVar33;
      }
      if (piVar36 == (int *)0x0) {
        func_0x0c596e18(&piStack_120,0,0x20);
        piStack_120 = (int *)CONCAT31(piStack_120._1_3_,2);
        if (*(char *)(puStack_190 + 5) == '\0') {
          auStack_e0 = (undefined1  [4])0x0;
          uStack_dc = 0;
          piStack_d8 = (int *)0x0;
LAB_0c51fa02:
          uVar32 = 0;
          piVar33 = (int *)(auStack_e0 + 1);
        }
        else {
          piVar33 = (int *)puStack_190[3];
          piVar7 = (int *)puStack_190[4];
          uVar32 = (int)piVar7 - (int)piVar33;
          if (0xffffffef < uVar32) goto LAB_0c52103e;
          if (uVar32 < 0xb) {
            auStack_e0[0] = (char)uVar32 * '\x02';
            piVar8 = (int *)(auStack_e0 + 1);
          }
          else {
            uVar26 = uVar32 + 0x10 & 0xfffffff0;
            piVar8 = (int *)FUN_0c9c1e5c(uVar26);
            auStack_e0 = (undefined1  [4])(uVar26 | 1);
            uStack_dc = uVar32;
            piStack_d8 = piVar8;
          }
          if (piVar7 != piVar33) {
            if ((uVar32 - 1 < 6) || ((uint)((int)piVar8 - ((int)piVar33 + 1)) < 3)) {
              pcVar20 = (char *)((int)piVar33 + -1);
              piVar33 = piVar8;
              do {
                pcVar20 = pcVar20 + 1;
                piVar7 = (int *)((int)piVar33 + 1);
                *(char *)piVar33 = *pcVar20;
                piVar33 = piVar7;
              } while (piVar7 != (int *)((int)piVar8 + uVar32));
            }
            else {
              uVar26 = uVar32 & 0xfffffffc;
              piVar10 = (int *)((int)piVar8 + uVar26);
              piVar24 = piVar8;
              piVar11 = piVar33;
              do {
                piVar27 = piVar24 + 1;
                *piVar24 = *piVar11;
                piVar24 = piVar27;
                piVar11 = piVar11 + 1;
              } while (piVar10 != piVar27);
              if (((uVar32 != uVar26) &&
                  (*(char *)piVar10 = *(char *)((int)piVar33 + (uVar32 & 0xfffffffc)),
                  piVar7 != (int *)((int)piVar33 + uVar26 + 1))) &&
                 (*(char *)((int)piVar10 + 1) = *(char *)((int)piVar33 + uVar26 + 1),
                 piVar7 != (int *)((int)piVar33 + uVar26 + 2))) {
                *(char *)((int)piVar10 + 2) = *(char *)((int)piVar33 + uVar26 + 2);
              }
            }
            piVar8 = (int *)((int)piVar8 + uVar32);
          }
          *(char *)piVar8 = '\0';
          uVar32 = (uint)auStack_e0 & 1;
          piVar33 = piStack_d8;
          if (((uint)auStack_e0 & 1) == 0) goto LAB_0c51fa02;
        }
        uVar26 = func_0x0c5975d8(piVar33);
        if (uVar26 < 0xb) {
          auStack_a8[0] = (char)(uVar26 << 1);
          piVar7 = (int *)(auStack_a8 + 1);
          if (uVar26 != 0) goto LAB_0c51fd78;
        }
        else {
          uVar28 = uVar26 + 0x10 & 0xfffffff0;
          piVar7 = (int *)FUN_0c9c1e5c(uVar28);
          auStack_a8 = (undefined1  [4])(uVar28 | 1);
          uStack_a4 = uVar26;
          piStack_a0 = piVar7;
LAB_0c51fd78:
          piVar7 = (int *)func_0x0c595c58(piVar7,piVar33,uVar26);
        }
        *(char *)((int)piVar7 + uVar26) = '\0';
        apiStack_118[0] = (int *)FUN_0c9c33b0(auStack_a8,0,10);
        iStack_108 = 1;
        if ((int)auStack_a8 << 0x1f < 0) {
          FUN_0c9c1eac(piStack_a0,(uint)auStack_a8 & 0xfffffffe);
        }
        if (uVar32 != 0) {
          FUN_0c9c1eac(piStack_d8,(uint)auStack_e0 & 0xfffffffe);
        }
        if (*(char *)(puStack_190 + 8) == '\0') {
          auStack_154 = (undefined1  [4])0x0;
          uStack_150 = 0;
          puStack_14c = (undefined4 *)0x0;
LAB_0c51fa64:
          puVar31 = (undefined4 *)(auStack_154 + 1);
        }
        else {
          puVar35 = (undefined4 *)puStack_190[6];
          puVar31 = (undefined4 *)puStack_190[7];
          uVar32 = (int)puVar31 - (int)puVar35;
          if (0xffffffef < uVar32) goto LAB_0c52103e;
          if (uVar32 < 0xb) {
            auStack_154[0] = (char)uVar32 * '\x02';
            puVar39 = (undefined4 *)(auStack_154 + 1);
          }
          else {
            uVar26 = uVar32 + 0x10 & 0xfffffff0;
            puVar39 = (undefined4 *)FUN_0c9c1e5c(uVar26);
            auStack_154 = (undefined1  [4])(uVar26 | 1);
            uStack_150 = uVar32;
            puStack_14c = puVar39;
          }
          if (puVar31 != puVar35) {
            if ((uVar32 - 1 < 6) || ((uint)((int)puVar39 - ((int)puVar35 + 1)) < 3)) {
              puVar21 = (undefined1 *)((int)puVar35 + -1);
              puVar31 = puVar39;
              do {
                puVar21 = puVar21 + 1;
                puVar35 = (undefined4 *)((int)puVar31 + 1);
                *(undefined1 *)puVar31 = *puVar21;
                puVar31 = puVar35;
              } while ((undefined4 *)(uVar32 + (int)puVar39) != puVar35);
            }
            else {
              uVar26 = uVar32 & 0xfffffffc;
              puVar15 = puVar35;
              puVar29 = puVar39;
              do {
                puVar16 = puVar29;
                puVar29 = puVar16 + 1;
                *puVar16 = *puVar15;
                puVar15 = puVar15 + 1;
              } while (puVar29 != (undefined4 *)((int)puVar39 + uVar26));
              if (((uVar32 != uVar26) &&
                  (*(undefined1 *)puVar29 = *(undefined1 *)((int)puVar35 + (uVar32 & 0xfffffffc)),
                  puVar31 != (undefined4 *)((int)puVar35 + uVar26 + 1))) &&
                 (*(undefined1 *)((int)puVar16 + 5) = *(undefined1 *)((int)puVar35 + uVar26 + 1),
                 puVar31 != (undefined4 *)((int)puVar35 + uVar26 + 2))) {
                *(undefined1 *)((int)puVar16 + 6) = *(undefined1 *)((int)puVar35 + uVar26 + 2);
              }
            }
            puVar39 = (undefined4 *)(uVar32 + (int)puVar39);
          }
          *(undefined1 *)puVar39 = 0;
          puVar31 = puStack_14c;
          if (-1 < (int)auStack_154 << 0x1f) goto LAB_0c51fa64;
        }
        *(undefined1 *)puVar31 = 0x3e;
        if ((int)auStack_154 << 0x1f < 0) {
          if (uStack_150 == 1) {
LAB_0c51fb64:
            uVar37 = 1;
            iVar9 = FUN_0c9c2e88(auStack_154,0,0xffffffff,0x2cd054b0,1);
            if (iVar9 != 0) {
              if ((int)auStack_154 << 0x1f < 0) {
                if (uStack_150 != 1) goto LAB_0c51fa7c;
              }
              else {
                uVar32 = (uint)auStack_154 >> 1 & 0x7f;
                if (uVar32 != 1) goto LAB_0c51fae0;
              }
              iVar9 = FUN_0c9c2e88(auStack_154,0,0xffffffff,0x2cbe1374,1);
              if (iVar9 == 0) {
                uVar37 = 2;
              }
              else {
                if ((int)auStack_154 << 0x1f < 0) {
                  if (uStack_150 == 2) goto LAB_0c51ffc8;
                  if (uStack_150 != 1) goto LAB_0c51fa82;
                }
                else {
                  uVar32 = (uint)auStack_154 >> 1 & 0x7f;
                  if (uVar32 == 2) {
LAB_0c51ffc8:
                    iVar9 = FUN_0c9c2e88(auStack_154,0,0xffffffff,0x2cbbd454,2);
                    if (iVar9 == 0) {
                      uVar37 = 3;
                      goto LAB_0c51fb02;
                    }
                    uVar32 = uStack_150;
                    if (-1 < (int)auStack_154 << 0x1f) {
                      uVar32 = (uint)auStack_154 >> 1 & 0x7f;
                    }
                  }
                  if (uVar32 != 1) goto LAB_0c51fae8;
                }
                iVar9 = FUN_0c9c2e88(auStack_154,0,0xffffffff,0x2cbea064,1);
                if (iVar9 != 0) {
                  uVar32 = uStack_150;
                  if (-1 < (int)(((uint)auStack_154 & 0xff) << 0x1f)) {
                    uVar32 = ((uint)auStack_154 & 0xff) >> 1;
                  }
                  goto LAB_0c51fae8;
                }
                uVar37 = 4;
              }
            }
            goto LAB_0c51fb02;
          }
LAB_0c51fa7c:
          if (uStack_150 == 2) goto LAB_0c51ffc8;
        }
        else {
          uVar32 = (uint)auStack_154 >> 1 & 0x7f;
          if (uVar32 == 1) goto LAB_0c51fb64;
LAB_0c51fae0:
          if (uVar32 == 2) goto LAB_0c51ffc8;
LAB_0c51fae8:
          if ((uVar32 == 2) &&
             (iVar9 = FUN_0c9c2e88(auStack_154,0,0xffffffff,0x2cbbd450,2), iVar9 == 0)) {
            uVar37 = 5;
LAB_0c51fb02:
            if (*(char *)(puStack_190 + 0xb) == '\0') {
              uStack_a4 = 0;
              piStack_a0 = (int *)0x0;
              auStack_a8 = (undefined1  [4])0x0;
LAB_0c51fb18:
              uVar32 = (uint)auStack_a8 >> 1 & 0x7f;
              if (uVar32 == 5) {
LAB_0c51fdea:
                iVar9 = FUN_0c9c2e88(auStack_a8,0,0xffffffff,0x2cbdacdc,5);
                uVar32 = (uint)auStack_a8 & 0xff;
                if (iVar9 != 0) {
                  if ((int)(uVar32 << 0x1f) < 0) goto LAB_0c51fe7a;
                  uVar32 = (uint)auStack_a8 >> 1 & 0x7f;
                  goto LAB_0c51fb26;
                }
                goto LAB_0c5201c8;
              }
LAB_0c51fb26:
              if (uVar32 == 9) goto LAB_0c51fbe2;
LAB_0c51fb2a:
              if (uVar32 != 6) {
LAB_0c51fb30:
                if (uVar32 == 10) goto LAB_0c5200a2;
LAB_0c51fb36:
                piVar33 = piVar36;
                if (uVar32 == 0xc) goto LAB_0c520128;
                goto joined_r0x0c51fe94;
              }
LAB_0c52006c:
              iVar9 = FUN_0c9c2e88(auStack_a8,0,0xffffffff,0x2cbe094c,6);
              if (iVar9 != 0) {
                if ((int)auStack_a8 << 0x1f < 0) goto LAB_0c51fe86;
                uVar32 = (uint)auStack_a8 >> 1 & 0x7f;
                goto LAB_0c51fb30;
              }
LAB_0c520744:
              uVar32 = (uint)auStack_a8 & 0xff;
LAB_0c520748:
              if ((int)(uVar32 << 0x1f) < 0) {
                FUN_0c9c1eac(piStack_a0,(uint)auStack_a8 & 0xfffffffe);
              }
              piVar36 = (int *)0x3;
            }
            else {
              piVar7 = (int *)puStack_190[9];
              piVar33 = (int *)puStack_190[10];
              uVar32 = (int)piVar33 - (int)piVar7;
              if (0xffffffef < uVar32) goto LAB_0c52103e;
              if (uVar32 < 0xb) {
                auStack_a8[0] = (char)uVar32 * '\x02';
                piVar8 = (int *)(auStack_a8 + 1);
              }
              else {
                uVar26 = uVar32 + 0x10 & 0xfffffff0;
                piVar8 = (int *)FUN_0c9c1e5c(uVar26);
                auStack_a8 = (undefined1  [4])(uVar26 | 1);
                uStack_a4 = uVar32;
                piStack_a0 = piVar8;
              }
              piVar24 = piVar8;
              if (piVar33 != piVar7) {
                if ((uVar32 - 1 < 6) || ((uint)((int)piVar8 - ((int)piVar7 + 1)) < 3)) {
                  pcVar20 = (char *)((int)piVar7 + -1);
                  piVar24 = (int *)((int)piVar8 + uVar32);
                  do {
                    pcVar20 = pcVar20 + 1;
                    piVar33 = (int *)((int)piVar8 + 1);
                    *(char *)piVar8 = *pcVar20;
                    piVar8 = piVar33;
                  } while (piVar33 != piVar24);
                }
                else {
                  uVar26 = uVar32 & 0xfffffffc;
                  piVar10 = (int *)((int)piVar8 + uVar26);
                  piVar11 = piVar7;
                  do {
                    piVar27 = piVar24 + 1;
                    *piVar24 = *piVar11;
                    piVar24 = piVar27;
                    piVar11 = piVar11 + 1;
                  } while (piVar10 != piVar27);
                  if (uVar26 == uVar32) {
                    piVar24 = (int *)((int)piVar8 + uVar26);
                  }
                  else {
                    *(char *)piVar10 = *(char *)((int)piVar7 + (uVar32 & 0xfffffffc));
                    if ((piVar33 == (int *)((int)piVar7 + uVar26 + 1)) ||
                       (*(char *)((int)piVar10 + 1) = *(char *)((int)piVar7 + uVar26 + 1),
                       piVar33 == (int *)((int)piVar7 + uVar26 + 2))) {
                      piVar24 = (int *)((int)piVar8 + uVar32);
                    }
                    else {
                      piVar24 = (int *)((int)piVar8 + uVar32);
                      *(char *)((int)piVar10 + 2) = *(char *)((int)piVar7 + uVar26 + 2);
                    }
                  }
                }
              }
              *(char *)piVar24 = '\0';
              if (-1 < (int)auStack_a8 << 0x1f) goto LAB_0c51fb18;
              if (uStack_a4 == 5) goto LAB_0c51fdea;
LAB_0c51fe7a:
              if (uStack_a4 == 9) {
LAB_0c51fbe2:
                iVar9 = FUN_0c9c2e88(auStack_a8,0,0xffffffff,0x2cc1e4b4,9);
                if (iVar9 == 0) {
                  uVar32 = (uint)auStack_a8 & 0xff;
                }
                else {
                  if ((int)auStack_a8 << 0x1f < 0) {
                    if (uStack_a4 != 9) goto LAB_0c51fe80;
                  }
                  else {
                    uVar32 = (uint)auStack_a8 >> 1 & 0x7f;
                    if (uVar32 != 9) goto LAB_0c51fb2a;
                  }
                  iVar9 = FUN_0c9c2e88(auStack_a8,0,0xffffffff,0x2cc23380,9);
                  uVar32 = (uint)auStack_a8 & 0xff;
                  if (iVar9 != 0) {
                    if (-1 < (int)(uVar32 << 0x1f)) {
                      uVar32 = (uint)auStack_a8 >> 1 & 0x7f;
                      goto LAB_0c51fb2a;
                    }
                    goto LAB_0c51fe80;
                  }
                }
LAB_0c5201c8:
                if ((int)(uVar32 << 0x1f) < 0) {
                  FUN_0c9c1eac(piStack_a0,(uint)auStack_a8 & 0xfffffffe);
                }
                piVar36 = (int *)0x2;
              }
              else {
LAB_0c51fe80:
                if (uStack_a4 == 6) goto LAB_0c52006c;
LAB_0c51fe86:
                if (uStack_a4 == 10) {
LAB_0c5200a2:
                  iVar9 = FUN_0c9c2e88(auStack_a8,0,0xffffffff,0x2cc1e4c0,10);
                  if (iVar9 == 0) goto LAB_0c520744;
                  if ((int)auStack_a8 << 0x1f < 0) {
                    if (uStack_a4 != 10) goto LAB_0c51fe8c;
                  }
                  else {
                    uVar32 = (uint)auStack_a8 >> 1 & 0x7f;
                    if (uVar32 != 10) goto LAB_0c51fb36;
                  }
                  iVar9 = FUN_0c9c2e88(auStack_a8,0,0xffffffff,0x2cc23280,10);
                  uVar32 = (uint)auStack_a8 & 0xff;
                  if (iVar9 == 0) goto LAB_0c520748;
                  if (-1 < (int)(uVar32 << 0x1f)) {
                    uVar32 = (uint)auStack_a8 >> 1 & 0x7f;
                    goto LAB_0c51fb36;
                  }
                }
LAB_0c51fe8c:
                piVar33 = piVar38;
                uVar32 = uStack_a4;
                if (uStack_a4 != 0xc) {
joined_r0x0c51fe94:
                  if (uVar32 == 0x10) {
                    iVar9 = FUN_0c9c2e88(auStack_a8,0,0xffffffff,0x2cc287d4,0x10);
                    if (iVar9 == 0) goto LAB_0c5207ea;
                    piVar33 = piVar38;
                    uVar32 = uStack_a4;
                    if (-1 < (int)auStack_a8 << 0x1f) {
                      piVar33 = piVar36;
                      uVar32 = (uint)auStack_a8 >> 1 & 0x7f;
                    }
                    if (uVar32 == 0x10) {
                      iVar9 = FUN_0c9c2e88(auStack_a8,0,0xffffffff,0x2cc287e8,0x10);
                      uVar26 = (uint)auStack_a8 & 0xff;
                      if (iVar9 == 0) goto LAB_0c5207ee;
                      piVar33 = piVar38;
                      uVar32 = uStack_a4;
                      if (-1 < (int)(uVar26 << 0x1f)) {
                        uVar32 = (uint)auStack_a8 >> 1 & 0x7f;
                        piVar33 = piVar36;
                      }
                    }
                  }
                  if (uVar32 == 5) {
                    iVar9 = FUN_0c9c2e88(auStack_a8,0,0xffffffff,0x2cbe600c,5);
                    if (iVar9 == 0) {
                      if ((int)auStack_a8 << 0x1f < 0) {
                        FUN_0c9c1eac(piStack_a0,(uint)auStack_a8 & 0xfffffffe);
                      }
                      piVar36 = (int *)0x1;
                      goto LAB_0c5201d0;
                    }
                    uVar32 = uStack_a4;
                    piVar33 = piVar38;
                    if (-1 < (int)auStack_a8 << 0x1f) {
                      uVar32 = (uint)auStack_a8 >> 1 & 0x7f;
                      piVar33 = piVar36;
                    }
                  }
                  piVar36 = piVar33;
                  if (uVar32 == 0xb) {
                    iVar9 = FUN_0c9c2e88(auStack_a8,0,0xffffffff,0x2cc287fc,0xb);
                    if (iVar9 == 0) {
                      if ((int)(((uint)auStack_a8 & 0xff) << 0x1f) < 0) {
                        FUN_0c9c1eac(piStack_a0,(uint)auStack_a8 & 0xfffffffe);
                      }
                      piVar36 = (int *)0x5;
                      goto LAB_0c5201d0;
                    }
                    if ((int)(((uint)auStack_a8 & 0xff) << 0x1f) < 0) goto LAB_0c51fb52;
                  }
                  else if (piVar33 != (int *)0x0) {
LAB_0c51fb52:
                    FUN_0c9c1eac(piStack_a0,(uint)auStack_a8 & 0xfffffffe);
                  }
                  goto LAB_0c51fa82;
                }
LAB_0c520128:
                iVar9 = FUN_0c9c2e88(auStack_a8,0,0xffffffff,0x2cc287ec,0xc);
                if (iVar9 != 0) {
                  piVar33 = piVar38;
                  uVar32 = uStack_a4;
                  if (-1 < (int)auStack_a8 << 0x1f) {
                    uVar32 = (uint)auStack_a8 >> 1 & 0x7f;
                    piVar33 = piVar36;
                  }
                  goto joined_r0x0c51fe94;
                }
LAB_0c5207ea:
                uVar26 = (uint)auStack_a8 & 0xff;
LAB_0c5207ee:
                if ((int)(uVar26 << 0x1f) < 0) {
                  FUN_0c9c1eac(piStack_a0,(uint)auStack_a8 & 0xfffffffe);
                }
                piVar36 = (int *)0x4;
              }
            }
LAB_0c5201d0:
            piStack_d8 = (int *)((uint)piStack_d8 & 0xffffff00);
            iStack_c8 = -1;
            auStack_e0[0] = piStack_120._0_1_;
            if (iStack_108 != -1) {
              auStack_a8 = (undefined1  [4])piRam2cdba37c;
              uStack_a4 = uRam2cdba380;
              piStack_a0 = piRam2cdba384;
              (**(code **)(auStack_a8 + iStack_108 * 4))(&piStack_100,&piStack_d8,apiStack_118);
              iStack_c8 = iStack_108;
            }
            FUN_0c51c69c(auStack_a8,piVar36,uVar37,auStack_e0);
            FUN_0c51c8dc(&uStack_130,auStack_a8,uStack_1a0);
            if (iStack_88 != -1) {
              piStack_100 = piRam2cdba370;
              uStack_fc = uRam2cdba374;
              apiStack_f8[0] = piRam2cdba378;
              (*(code *)(&piStack_100)[iStack_88])(auStack_13c,&iStack_98);
            }
            if (iStack_c8 != -1) {
              auStack_a8 = (undefined1  [4])piRam2cdba370;
              uStack_a4 = uRam2cdba374;
              piStack_a0 = piRam2cdba378;
              (**(code **)(auStack_a8 + iStack_c8 * 4))(&piStack_100,&piStack_d8);
            }
            func_0x0c596e18(&piStack_100,0,0x20);
            piStack_100 = (int *)CONCAT31(piStack_100._1_3_,2);
            if (*(char *)(puStack_190 + 0x11) == '\0') {
              uStack_a4 = 0;
              piStack_a0 = (int *)0x0;
              auStack_a8 = (undefined1  [4])0x0;
LAB_0c5202ac:
              piVar33 = (int *)(auStack_a8 + 1);
            }
            else {
              piVar7 = (int *)puStack_190[0xf];
              piVar33 = (int *)puStack_190[0x10];
              uVar32 = (int)piVar33 - (int)piVar7;
              if (0xffffffef < uVar32) goto LAB_0c52103e;
              if (uVar32 < 0xb) {
                auStack_a8[0] = (char)uVar32 * '\x02';
                piVar38 = (int *)(auStack_a8 + 1);
              }
              else {
                uVar26 = uVar32 + 0x10 & 0xfffffff0;
                piVar38 = (int *)FUN_0c9c1e5c(uVar26);
                auStack_a8 = (undefined1  [4])(uVar26 | 1);
                uStack_a4 = uVar32;
                piStack_a0 = piVar38;
              }
              piVar8 = piVar38;
              if (piVar33 != piVar7) {
                if ((uVar32 - 1 < 6) || ((uint)((int)piVar38 - ((int)piVar7 + 1)) < 3)) {
                  pcVar20 = (char *)((int)piVar7 + -1);
                  piVar8 = (int *)((int)piVar38 + uVar32);
                  do {
                    pcVar20 = pcVar20 + 1;
                    piVar33 = (int *)((int)piVar38 + 1);
                    *(char *)piVar38 = *pcVar20;
                    piVar38 = piVar33;
                  } while (piVar8 != piVar33);
                }
                else {
                  uVar26 = uVar32 & 0xfffffffc;
                  piVar24 = piVar7;
                  do {
                    piVar11 = piVar8;
                    piVar8 = piVar11 + 1;
                    *piVar11 = *piVar24;
                    piVar24 = piVar24 + 1;
                  } while (piVar8 != (int *)((int)piVar38 + uVar26));
                  if (uVar26 == uVar32) {
                    piVar8 = (int *)((int)piVar38 + uVar26);
                  }
                  else {
                    *(char *)piVar8 = *(char *)((int)piVar7 + (uVar32 & 0xfffffffc));
                    if ((piVar33 == (int *)((int)piVar7 + uVar26 + 1)) ||
                       (*(char *)((int)piVar11 + 5) = *(char *)((int)piVar7 + uVar26 + 1),
                       piVar33 == (int *)((int)piVar7 + uVar26 + 2))) {
                      piVar8 = (int *)((int)piVar38 + uVar32);
                    }
                    else {
                      piVar8 = (int *)((int)piVar38 + uVar32);
                      *(char *)((int)piVar11 + 6) = *(char *)((int)piVar7 + uVar26 + 2);
                    }
                  }
                }
              }
              *(char *)piVar8 = '\0';
              piVar33 = piStack_a0;
              if (-1 < (int)auStack_a8 << 0x1f) goto LAB_0c5202ac;
            }
            apiStack_f8[0] = (int *)FUN_0ca4803c(piVar33);
            iStack_e8 = 1;
            if ((int)auStack_a8 << 0x1f < 0) {
              FUN_0c9c1eac(piStack_a0,(uint)auStack_a8 & 0xfffffffe);
            }
            puVar31 = (undefined4 *)(uint)*(byte *)(puStack_190 + 0xe);
            if (puVar31 == (undefined4 *)0x0) {
              auStack_148 = (undefined1  [4])puVar31;
              puStack_144 = puVar31;
              puStack_140 = puVar31;
LAB_0c5202de:
              puVar31 = (undefined4 *)((uint)auStack_148 >> 1 & 0x7f);
              if (puVar31 == (undefined4 *)0x1) {
LAB_0c520440:
                uVar37 = 1;
                iVar9 = FUN_0c9c2e88(auStack_148,0,0xffffffff,0x2cd054b0,1);
                if (iVar9 != 0) {
                  if ((int)auStack_148 << 0x1f < 0) {
                    if (puStack_144 != (undefined4 *)0x1) goto LAB_0c52053a;
                  }
                  else {
                    puVar31 = (undefined4 *)((uint)auStack_148 >> 1 & 0x7f);
                    if (puVar31 != (undefined4 *)0x1) goto LAB_0c5202e8;
                  }
                  iVar9 = FUN_0c9c2e88(auStack_148,0,0xffffffff,0x2cbe1374,1);
                  if (iVar9 == 0) {
                    uVar37 = 2;
                  }
                  else {
                    if ((int)auStack_148 << 0x1f < 0) {
                      if (puStack_144 == (undefined4 *)0x2) goto LAB_0c520540;
                      if (puStack_144 != (undefined4 *)0x1) goto LAB_0c52030a;
                    }
                    else {
                      puVar31 = (undefined4 *)((uint)auStack_148 >> 1 & 0x7f);
                      if (puVar31 == (undefined4 *)0x2) {
LAB_0c520540:
                        iVar9 = FUN_0c9c2e88(auStack_148,0,0xffffffff,0x2cbbd454,2);
                        if (iVar9 == 0) {
                          uVar37 = 3;
                          goto LAB_0c52030c;
                        }
                        puVar31 = puStack_144;
                        if (-1 < (int)auStack_148 << 0x1f) {
                          puVar31 = (undefined4 *)((uint)auStack_148 >> 1 & 0x7f);
                        }
                      }
                      if (puVar31 != (undefined4 *)0x1) goto LAB_0c5202f0;
                    }
                    iVar9 = FUN_0c9c2e88(auStack_148,0,0xffffffff,0x2cbea064,1);
                    if (iVar9 != 0) {
                      puVar31 = puStack_144;
                      if (-1 < (int)(((uint)auStack_148 & 0xff) << 0x1f)) {
                        puVar31 = (undefined4 *)(((uint)auStack_148 & 0xff) >> 1);
                      }
                      goto LAB_0c5202f0;
                    }
                    uVar37 = 4;
                  }
                }
              }
              else {
LAB_0c5202e8:
                if (puVar31 == (undefined4 *)0x2) goto LAB_0c520540;
LAB_0c5202f0:
                if ((puVar31 != (undefined4 *)0x2) ||
                   (iVar9 = FUN_0c9c2e88(auStack_148,0,0xffffffff,0x2cbbd450,2), iVar9 != 0))
                goto LAB_0c52030a;
                uVar37 = 5;
              }
            }
            else {
              puVar39 = (undefined4 *)puStack_190[0xc];
              puVar31 = (undefined4 *)puStack_190[0xd];
              puVar35 = (undefined4 *)((int)puVar31 - (int)puVar39);
              if ((undefined4 *)0xffffffef < puVar35) goto LAB_0c52103e;
              if (puVar35 < (undefined4 *)0xb) {
                auStack_148[0] = (char)puVar35 * '\x02';
                puVar15 = (undefined4 *)(auStack_148 + 1);
              }
              else {
                puVar15 = (undefined4 *)FUN_0c9c1e5c((uint)(puVar35 + 4) & 0xfffffff0);
                auStack_148 = (undefined1  [4])((uint)(puVar35 + 4) & 0xfffffff0 | 1);
                puStack_144 = puVar35;
                puStack_140 = puVar15;
              }
              puVar29 = puVar15;
              if (puVar39 != puVar31) {
                if (((undefined1 *)((int)puVar35 + -1) < (undefined1 *)0x6) ||
                   ((uint)((int)puVar15 - (int)((int)puVar39 + 1)) < 3)) {
                  puVar21 = (undefined1 *)((int)puVar39 + -1);
                  puVar29 = (undefined4 *)((int)puVar15 + (int)puVar35);
                  do {
                    puVar21 = puVar21 + 1;
                    puVar31 = (undefined4 *)((int)puVar15 + 1);
                    *(undefined1 *)puVar15 = *puVar21;
                    puVar15 = puVar31;
                  } while (puVar31 != puVar29);
                }
                else {
                  puVar29 = (undefined4 *)((uint)puVar35 & 0xfffffffc);
                  puVar16 = puVar15;
                  puVar40 = puVar39;
                  do {
                    puVar22 = puVar16;
                    puVar16 = puVar22 + 1;
                    *puVar22 = *puVar40;
                    puVar40 = puVar40 + 1;
                  } while (puVar16 != (undefined4 *)((int)puVar15 + (int)puVar29));
                  puVar21 = (undefined1 *)((int)puVar39 + (int)puVar29);
                  if (puVar29 == puVar35) {
                    puVar29 = (undefined4 *)((int)puVar29 + (int)puVar15);
                  }
                  else {
                    *(undefined1 *)puVar16 =
                         *(undefined1 *)((int)puVar39 + ((uint)puVar35 & 0xfffffffc));
                    if ((puVar31 == (undefined4 *)(puVar21 + 1)) ||
                       (*(undefined1 *)((int)puVar22 + 5) = puVar21[1],
                       puVar31 == (undefined4 *)(puVar21 + 2))) {
                      puVar29 = (undefined4 *)((int)puVar15 + (int)puVar35);
                    }
                    else {
                      puVar29 = (undefined4 *)((int)puVar15 + (int)puVar35);
                      *(undefined1 *)((int)puVar22 + 6) = puVar21[2];
                    }
                  }
                }
              }
              *(undefined1 *)puVar29 = 0;
              if (-1 < (int)auStack_148 << 0x1f) goto LAB_0c5202de;
              if (puStack_144 == (undefined4 *)0x1) goto LAB_0c520440;
LAB_0c52053a:
              if (puStack_144 == (undefined4 *)0x2) goto LAB_0c520540;
LAB_0c52030a:
              uVar37 = 0;
            }
LAB_0c52030c:
            piStack_d8 = (int *)((uint)piStack_d8 & 0xffffff00);
            iStack_c8 = -1;
            auStack_e0[0] = (char)piStack_100;
            if (iStack_e8 != -1) {
              auStack_a8 = (undefined1  [4])piRam2cdba37c;
              uStack_a4 = uRam2cdba380;
              piStack_a0 = piRam2cdba384;
              (**(code **)(auStack_a8 + iStack_e8 * 4))(auStack_13c,&piStack_d8,apiStack_f8);
              iStack_c8 = iStack_e8;
            }
            FUN_0c51c69c(auStack_a8,piVar36,uVar37,auStack_e0);
            FUN_0c51c8dc(&uStack_130,auStack_a8,1);
            if (iStack_88 != -1) {
              auStack_13c = (undefined1  [4])piRam2cdba370;
              uStack_138 = uRam2cdba374;
              piStack_134 = piRam2cdba378;
              (**(code **)(auStack_13c + iStack_88 * 4))(auStack_160,&iStack_98);
            }
            if (iStack_c8 != -1) {
              auStack_a8 = (undefined1  [4])piRam2cdba370;
              uStack_a4 = uRam2cdba374;
              piStack_a0 = piRam2cdba378;
              (**(code **)(auStack_a8 + iStack_c8 * 4))(auStack_13c,&piStack_d8);
            }
            if ((int)auStack_148 << 0x1f < 0) {
              FUN_0c9c1eac(puStack_140,(uint)auStack_148 & 0xfffffffe);
            }
            if (iStack_e8 != -1) {
              auStack_a8 = (undefined1  [4])piRam2cdba370;
              uStack_a4 = uRam2cdba374;
              piStack_a0 = piRam2cdba378;
              (**(code **)(auStack_a8 + iStack_e8 * 4))(auStack_e0,apiStack_f8);
            }
            if ((int)auStack_154 << 0x1f < 0) {
              FUN_0c9c1eac(puStack_14c,(uint)auStack_154 & 0xfffffffe);
            }
            if (iStack_108 != -1) {
              auStack_a8 = (undefined1  [4])piRam2cdba370;
              uStack_a4 = uRam2cdba374;
              piStack_a0 = piRam2cdba378;
              (**(code **)(auStack_a8 + iStack_108 * 4))(auStack_e0,apiStack_118);
            }
            uStack_1a0 = 1;
            goto LAB_0c51f18c;
          }
        }
LAB_0c51fa82:
        FUN_0c9c2d70(param_2 + 4,0x2cc2890c);
        *param_2 = '\x04';
        if ((int)auStack_154 << 0x1f < 0) {
          FUN_0c51cfb4(auStack_154);
        }
        if (iStack_108 != -1) {
          auStack_a8 = (undefined1  [4])piRam2cdba370;
          uStack_a4 = uRam2cdba374;
          piStack_a0 = piRam2cdba378;
          (**(code **)(auStack_a8 + iStack_108 * 4))(auStack_e0,apiStack_118);
        }
        goto LAB_0c51ee5a;
      }
    }
    else {
      if (*(char *)(puStack_190 + 8) != '\0') {
        puVar35 = (undefined4 *)puStack_190[6];
        puVar39 = (undefined4 *)puStack_190[7];
        puVar31 = (undefined4 *)((int)puVar39 - (int)puVar35);
        if ((undefined4 *)0xffffffef < puVar31) goto LAB_0c52103e;
        if (puVar31 < (undefined4 *)0xb) {
          auStack_148[0] = (char)puVar31 * '\x02';
          puVar15 = (undefined4 *)(auStack_148 + 1);
        }
        else {
          puVar15 = (undefined4 *)FUN_0c9c1e5c((uint)(puVar31 + 4) & 0xfffffff0);
          auStack_148 = (undefined1  [4])((uint)(puVar31 + 4) & 0xfffffff0 | 1);
          puStack_144 = puVar31;
          puStack_140 = puVar15;
        }
        puVar29 = puVar15;
        if (puVar39 != puVar35) {
          if (((undefined1 *)((int)puVar31 + -1) < (undefined1 *)0x6) ||
             ((uint)((int)puVar15 - (int)((int)puVar35 + 1)) < 3)) {
            puVar21 = (undefined1 *)((int)puVar35 + -1);
            puVar29 = (undefined4 *)((int)puVar31 + (int)puVar15);
            do {
              puVar21 = puVar21 + 1;
              puVar31 = (undefined4 *)((int)puVar15 + 1);
              *(undefined1 *)puVar15 = *puVar21;
              puVar15 = puVar31;
            } while (puVar29 != puVar31);
          }
          else {
            puVar29 = (undefined4 *)((uint)puVar31 & 0xfffffffc);
            puVar22 = (undefined4 *)((int)puVar29 + (int)puVar15);
            puVar16 = puVar15;
            puVar40 = puVar35;
            do {
              puVar14 = puVar16 + 1;
              *puVar16 = *puVar40;
              puVar16 = puVar14;
              puVar40 = puVar40 + 1;
            } while (puVar22 != puVar14);
            if (puVar29 == puVar31) {
              puVar29 = (undefined4 *)((int)puVar15 + (int)puVar29);
            }
            else {
              puVar21 = (undefined1 *)((int)puVar29 + (int)puVar35);
              *(undefined1 *)puVar22 = *(undefined1 *)((int)puVar35 + ((uint)puVar31 & 0xfffffffc));
              if ((puVar39 == (undefined4 *)(puVar21 + 1)) ||
                 (*(undefined1 *)((int)puVar22 + 1) = puVar21[1],
                 puVar39 == (undefined4 *)(puVar21 + 2))) {
                puVar29 = (undefined4 *)((int)puVar31 + (int)puVar15);
              }
              else {
                puVar29 = (undefined4 *)((int)puVar31 + (int)puVar15);
                *(undefined1 *)((int)puVar22 + 2) = puVar21[2];
              }
            }
          }
        }
        *(undefined1 *)puVar29 = 0;
        if (-1 < (int)auStack_148 << 0x1f) goto LAB_0c51ee0e;
        if (puStack_144 == (undefined4 *)0x2) goto LAB_0c51ff9e;
        goto LAB_0c51f9b4;
      }
      auStack_148 = (undefined1  [4])0x0;
      puStack_144 = (undefined4 *)0x0;
      puStack_140 = (undefined4 *)0x0;
LAB_0c51ee0e:
      if (auStack_148[0] >> 1 != 2) {
        piVar36 = (int *)((uint)auStack_160 & 1);
        piVar33 = piVar36;
        if (((uint)auStack_160 & 1) == 0) goto LAB_0c51ee24;
        goto LAB_0c51f9c8;
      }
LAB_0c51ff9e:
      iVar9 = FUN_0c9c2e88(auStack_148,0,0xffffffff,0x2cbbd454,2);
      piVar7 = piVar38;
      if (iVar9 == 0) goto LAB_0c51f950;
      if ((int)auStack_148 << 0x1f < 0) goto LAB_0c51f9b4;
      piVar36 = (int *)((int)auStack_160 << 0x1f);
      if ((int)piVar36 < 0) {
        FUN_0c9c1eac(puStack_158,(uint)auStack_160 & 0xfffffffe);
      }
    }
LAB_0c51ee24:
    *param_2 = '\x04';
    FUN_0c9c2d70(param_2 + 4,0x2cc289ac);
  }
LAB_0c51ee5a:
  FUN_0c9c1eac(puStack_190,(int)puStack_1a8 - (int)puStack_190);
LAB_0c51e75e:
  if ((int)auStack_184 << 0x1f < 0) {
    FUN_0c9c1eac(piStack_17c,(uint)auStack_184 & 0xfffffffe);
  }
  goto LAB_0c51e3d4;
LAB_0c51e26c:
  piVar11 = piVar8;
  piVar23 = piVar24;
  piVar7 = piVar8;
  piVar38 = piVar8;
  piVar10 = piVar24;
  piVar27 = piVar24;
  if ((int)piVar24 < 3) {
    if (piVar24 == (int *)0x1) {
LAB_0c51f5a6:
      do {
        piVar7 = (int *)func_0x0c596668(piVar7,0x2c,piVar10);
        if (piVar7 == (int *)0x0) goto LAB_0c51e750;
        if ((char)*piVar7 == ',') goto code_r0x0c51f5b8;
        piVar10 = (int *)((int)piVar36 - ((int)piVar7 + 1));
        piVar7 = (int *)((int)piVar7 + 1);
        if ((int)piVar10 < 1) goto LAB_0c51e750;
      } while( true );
    }
  }
  else {
    while (piVar11 = (int *)func_0x0c596668(piVar11,0x61,(char *)((int)piVar23 + -2)),
          piVar11 != (int *)0x0) {
      if ((((char)*piVar11 == 'a') && (*(char *)((int)piVar11 + 1) == 'n')) &&
         (*(char *)((int)piVar11 + 2) == 'd')) {
        if ((piVar11 != piVar36) && ((int)piVar11 - (int)piVar8 != -1)) goto LAB_0c51e2b8;
        break;
      }
      piVar23 = (int *)((int)piVar36 - ((int)piVar11 + 1));
      piVar11 = (int *)((int)piVar11 + 1);
      if ((int)piVar23 < 3) break;
    }
  }
  do {
    piVar38 = (int *)func_0x0c596668(piVar38,0x6f,(char *)((int)piVar27 + -1));
    if (piVar38 == (int *)0x0) goto LAB_0c51f5a6;
    if (((char)*piVar38 == 'o') && (*(char *)((int)piVar38 + 1) == 'r')) {
      if ((piVar38 != piVar36) && ((int)piVar38 - (int)piVar8 != -1)) goto LAB_0c51e2b8;
      goto LAB_0c51f5a6;
    }
    piVar27 = (int *)((int)piVar36 - ((int)piVar38 + 1));
    piVar38 = (int *)((int)piVar38 + 1);
    if ((int)piVar27 < 2) goto LAB_0c51f5a6;
  } while( true );
code_r0x0c51f5b8:
  if ((piVar7 == piVar36) || ((int)piVar7 - (int)piVar8 == -1)) {
LAB_0c51e750:
    *param_2 = '\x04';
    FUN_0c9c2d70(param_2 + 4,0x2cc289c8);
    goto LAB_0c51e75e;
  }
LAB_0c51e2b8:
  cVar1 = *param_2;
  piVar7 = piVar8;
  piVar38 = piVar24;
  if (cVar1 != '\x02') {
    while (piVar7 = (int *)func_0x0c596668(piVar7,0x2c,piVar38), piVar7 != (int *)0x0) {
      if ((char)*piVar7 == ',') {
        if ((piVar7 != piVar36) && ((int)piVar7 - (int)piVar8 != -1)) goto LAB_0c51e326;
        break;
      }
      piVar38 = (int *)((int)piVar36 - ((int)piVar7 + 1));
      piVar7 = (int *)((int)piVar7 + 1);
      if ((int)piVar38 < 1) break;
    }
    piVar7 = piVar8;
    if (1 < (int)piVar24) {
      while( true ) {
        piVar7 = (int *)func_0x0c596668(piVar7,0x6f,(char *)((int)piVar24 + -1));
        if (piVar7 == (int *)0x0) goto LAB_0c5200f2;
        if (((char)*piVar7 == 'o') && (*(char *)((int)piVar7 + 1) == 'r')) break;
        piVar24 = (int *)((int)piVar36 - ((int)piVar7 + 1));
        piVar7 = (int *)((int)piVar7 + 1);
        if ((int)piVar24 < 2) goto LAB_0c5200f2;
      }
      if ((piVar7 != piVar36) && ((int)piVar7 - (int)piVar8 != -1)) {
LAB_0c51e326:
        if (cVar1 == '\x01') {
          *param_2 = '\x03';
          uStack_1a0 = 0;
          bVar5 = false;
          goto joined_r0x0c51e59a;
        }
      }
    }
LAB_0c5200f2:
    *param_2 = '\x04';
    FUN_0c9c2d70(param_2 + 4,0x2cc289e0);
    goto LAB_0c51e75e;
  }
  *param_2 = '\x03';
  uStack_1a0 = 2;
  piVar38 = piVar8;
  piVar11 = piVar24;
  if (piVar24 != (int *)0x1) {
    while (piVar38 = (int *)func_0x0c596668(piVar38,0x6f,(char *)((int)piVar11 + -1)),
          piVar38 != (int *)0x0) {
      if (((char)*piVar38 == 'o') && (*(char *)((int)piVar38 + 1) == 'r')) {
        if ((piVar38 != piVar36) && ((int)piVar38 - (int)piVar8 != -1)) goto joined_r0x0c51e59a;
        break;
      }
      piVar11 = (int *)((int)piVar36 - ((int)piVar38 + 1));
      piVar38 = (int *)((int)piVar38 + 1);
      if ((int)piVar11 < 2) break;
    }
  }
  do {
    piVar7 = (int *)func_0x0c596668(piVar7,0x2c,piVar24);
    if (piVar7 == (int *)0x0) break;
    if ((char)*piVar7 == ',') {
      if (piVar7 != piVar36) {
        if ((int)piVar7 - (int)piVar8 == -1) {
          uStack_1a0 = 1;
        }
        goto joined_r0x0c51e59a;
      }
      break;
    }
    piVar24 = (int *)((int)piVar36 - ((int)piVar7 + 1));
    piVar7 = (int *)((int)piVar7 + 1);
  } while (0 < (int)piVar24);
  uStack_1a0 = 1;
joined_r0x0c51e59a:
  if (puStack_190 != (undefined4 *)0x0) {
    FUN_0c9c1eac(piStack_17c,(uint)auStack_184 & 0xfffffffe);
  }
  piVar36 = piStack_5c;
  iVar9 = (int)piStack_5c - (int)piVar33;
  if (iVar9 == 0) {
LAB_0c51e578:
    FUN_0c51d5a8(auStack_70);
    goto LAB_0c51e3c8;
  }
  if (iVar9 < 0) goto LAB_0c52103e;
  piVar7 = (int *)FUN_0c9c1e5c(iVar9);
  if (piVar36 == piVar33) {
LAB_0c51e3b2:
    FUN_0c51d5a8(auStack_70);
    if (piVar7 == (int *)0x0) goto LAB_0c51e3c8;
  }
  else {
    piVar38 = piVar33 + 3;
    if (piVar7 == (int *)0x0) {
      if (piVar36 == piVar38) goto LAB_0c51e578;
      piVar8 = (int *)0xc;
LAB_0c51e3a0:
      do {
        iVar12 = *piVar38;
        iVar18 = piVar38[1];
        iVar25 = piVar38[2];
        piVar38 = piVar38 + 3;
        *piVar8 = iVar12;
        piVar8[1] = iVar18;
        piVar8[2] = iVar25;
        piVar8 = piVar8 + 3;
      } while (piVar36 != piVar38);
      goto LAB_0c51e3b2;
    }
    piVar8 = piVar7 + 3;
    iVar12 = piVar33[1];
    iVar18 = piVar33[2];
    *piVar7 = *piVar33;
    piVar7[1] = iVar12;
    piVar7[2] = iVar18;
    if (piVar38 != piVar36) goto LAB_0c51e3a0;
    FUN_0c51d5a8(auStack_70);
  }
  FUN_0c9c1eac(piVar7,iVar9);
LAB_0c51e3c8:
  piVar36 = piStack_60;
  if (piStack_5c == piStack_60) goto LAB_0c51e3d4;
  goto LAB_0c51e142;
LAB_0c51e3d4:
  iVar12 = iStack_128;
  iVar9 = iStack_12c;
  if (*param_2 != '\x04') {
    if (bVar5) {
      uStack_130 = uStack_130 | 1;
    }
    uVar32 = iStack_128 - iStack_12c;
    *param_1 = uStack_130;
    if ((char)param_1[4] == '\0') {
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      if (uVar32 == 0) goto LAB_0c51e708;
      if ((int)uVar32 < 0) goto LAB_0c52103e;
      puVar13 = (undefined2 *)FUN_0c9c1e5c(uVar32);
      param_1[1] = (uint)puVar13;
      param_1[2] = (uint)puVar13;
      param_1[3] = (int)puVar13 + uVar32;
      if (iVar12 != iVar9) {
        iVar18 = iVar9 + 0x10;
        puVar34 = puVar13;
        if (puVar13 == (undefined2 *)0x0) {
          puVar13 = (undefined2 *)0x30;
          iVar18 = iVar9 + 0x40;
          puVar34 = puVar13;
          if (iVar12 == iVar9 + 0x30) goto LAB_0c51e6fa;
        }
        do {
          *puVar34 = *(undefined2 *)(iVar18 + -0x10);
          uVar2 = *(undefined1 *)(iVar18 + -8);
          *(undefined4 *)(puVar34 + 0x10) = 0xffffffff;
          *(undefined1 *)(puVar34 + 4) = uVar2;
          *(undefined1 *)(puVar34 + 8) = 0;
          if (*(int *)(iVar18 + 0x10) != -1) {
            auStack_a8 = (undefined1  [4])piRam2cdba394;
            uStack_a4 = uRam2cdba398;
            piStack_a0 = piRam2cdba39c;
            (**(code **)(auStack_a8 + *(int *)(iVar18 + 0x10) * 4))(auStack_e0,puVar34 + 8,iVar18);
            *(undefined4 *)(puVar34 + 0x10) = *(undefined4 *)(iVar18 + 0x10);
          }
          puVar13 = puVar34 + 0x18;
          *(undefined1 *)(puVar34 + 0x14) = *(undefined1 *)(iVar18 + 0x18);
          iVar9 = iVar18 + 0x20;
          iVar18 = iVar18 + 0x30;
          puVar34 = puVar13;
        } while (iVar12 != iVar9);
      }
LAB_0c51e6fa:
      param_1[2] = (uint)puVar13;
      goto LAB_0c51e708;
    }
    piVar33 = (int *)param_1[1];
    uVar26 = param_1[3] - (int)piVar33;
    if (uVar26 < uVar32) {
      if (piVar33 == (int *)0x0) {
        if ((int)uVar32 < 0) goto LAB_0c52103e;
        if (uVar26 < 0x7fffffb1) {
          uVar28 = ((int)uVar32 >> 4) * -0x55555555;
          uVar32 = ((int)uVar26 >> 4) * 0x55555556;
          if (uVar32 < uVar28) {
            uVar32 = uVar28;
          }
          uVar32 = uVar32 * 0x30;
        }
        else {
          uVar32 = 0xfffffff0;
        }
      }
      else {
        piVar36 = (int *)param_1[2];
        if (piVar33 != piVar36) {
          do {
            while( true ) {
              piVar7 = piVar36 + -0xc;
              if (piVar36[-4] == -1) break;
              auStack_a8 = (undefined1  [4])piRam2cdba370;
              uStack_a4 = uRam2cdba374;
              piStack_a0 = piRam2cdba378;
              (**(code **)(auStack_a8 + piVar36[-4] * 4))(auStack_e0,piVar36 + -8);
              piVar36 = piVar7;
              if (piVar33 == piVar7) goto LAB_0c51e454;
            }
            piVar36 = piVar7;
          } while (piVar33 != piVar7);
LAB_0c51e454:
          piVar36 = (int *)param_1[1];
          uVar26 = param_1[3] - (int)piVar36;
        }
        param_1[2] = (uint)piVar33;
        FUN_0c9c1eac(piVar36,uVar26);
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[1] = 0;
        if ((int)uVar32 < 0) {
LAB_0c52103e:
          FUN_0ca47fd4();
          return (uint *)(uint)*(ushort *)(piVar36 + 2);
        }
      }
      piVar33 = (int *)FUN_0c9c1e5c(uVar32);
      param_1[1] = (uint)piVar33;
      param_1[2] = (uint)piVar33;
      param_1[3] = (uint)((int)piVar33 + uVar32);
      if (iVar12 != iVar9) {
        iVar18 = iVar9 + 0x10;
        if (piVar33 == (int *)0x0) {
          piVar33 = (int *)0x30;
          iVar18 = iVar9 + 0x40;
          if (iVar12 == iVar9 + 0x30) goto LAB_0c51e4fe;
        }
        do {
          *(undefined2 *)piVar33 = *(undefined2 *)(iVar18 + -0x10);
          cVar1 = *(char *)(iVar18 + -8);
          piVar33[8] = -1;
          *(char *)(piVar33 + 2) = cVar1;
          *(char *)(piVar33 + 4) = '\0';
          if (*(int *)(iVar18 + 0x10) != -1) {
            auStack_a8 = (undefined1  [4])piRam2cdba394;
            uStack_a4 = uRam2cdba398;
            piStack_a0 = piRam2cdba39c;
            (**(code **)(auStack_a8 + *(int *)(iVar18 + 0x10) * 4))(auStack_e0,piVar33 + 4,iVar18);
            piVar33[8] = *(int *)(iVar18 + 0x10);
          }
          iVar9 = iVar18 + 0x20;
          *(char *)(piVar33 + 10) = *(char *)(iVar18 + 0x18);
          piVar33 = piVar33 + 0xc;
          iVar18 = iVar18 + 0x30;
        } while (iVar12 != iVar9);
      }
LAB_0c51e4fe:
      param_1[2] = (uint)piVar33;
    }
    else {
      piVar36 = (int *)param_1[2];
      if (uVar32 <= (uint)((int)piVar36 - (int)piVar33)) {
        if (iStack_128 != iStack_12c) {
          iVar9 = iStack_12c + 0x10;
          piVar36 = piVar33;
          do {
            piVar33 = piVar36 + 0xc;
            *(char *)piVar36 = *(char *)(iVar9 + -0x10);
            *(char *)((int)piVar36 + 1) = *(char *)(iVar9 + -0xf);
            *(char *)(piVar36 + 2) = *(char *)(iVar9 + -8);
            iVar18 = *(int *)(iVar9 + 0x10);
            piVar7 = piVar36 + 4;
            if (piVar36[8] == -1) {
              if (iVar18 != -1) {
LAB_0c51ef2a:
                auStack_a8 = (undefined1  [4])piRam2cdba388;
                uStack_a4 = uRam2cdba38c;
                piStack_a0 = piRam2cdba390;
                auStack_e0 = (undefined1  [4])piVar7;
                (**(code **)(auStack_a8 + iVar18 * 4))(auStack_e0,piVar7,iVar9);
              }
            }
            else {
              if (iVar18 != -1) goto LAB_0c51ef2a;
              auStack_a8 = (undefined1  [4])piRam2cdba370;
              uStack_a4 = uRam2cdba374;
              piStack_a0 = piRam2cdba378;
              (**(code **)(auStack_a8 + piVar36[8] * 4))(auStack_e0,piVar7);
              piVar36[8] = -1;
            }
            *(char *)(piVar36 + 10) = *(char *)(iVar9 + 0x18);
            iVar18 = iVar9 + 0x20;
            iVar9 = iVar9 + 0x30;
            piVar36 = piVar33;
          } while (iVar12 != iVar18);
          piVar36 = (int *)param_1[2];
        }
        goto joined_r0x0c51e818;
      }
      iVar9 = iStack_12c + ((int)piVar36 - (int)piVar33);
      if (iVar9 != iStack_12c) {
        iVar18 = iStack_12c + 0x10;
        piVar36 = piVar33 + 4;
        do {
          *(char *)(piVar36 + -4) = *(char *)(iVar18 + -0x10);
          *(char *)((int)piVar36 + -0xf) = *(char *)(iVar18 + -0xf);
          *(char *)(piVar36 + -2) = *(char *)(iVar18 + -8);
          iVar25 = *(int *)(iVar18 + 0x10);
          if (piVar36[4] == -1) {
            if (iVar25 != -1) {
LAB_0c51f1f6:
              auStack_a8 = (undefined1  [4])piRam2cdba388;
              uStack_a4 = uRam2cdba38c;
              piStack_a0 = piRam2cdba390;
              auStack_e0 = (undefined1  [4])piVar36;
              (**(code **)(auStack_a8 + iVar25 * 4))(auStack_e0,piVar36,iVar18);
            }
          }
          else {
            if (iVar25 != -1) goto LAB_0c51f1f6;
            auStack_a8 = (undefined1  [4])piRam2cdba370;
            uStack_a4 = uRam2cdba374;
            piStack_a0 = piRam2cdba378;
            (**(code **)(auStack_a8 + piVar36[4] * 4))(auStack_e0,piVar36);
            piVar36[4] = -1;
          }
          *(char *)(piVar36 + 6) = *(char *)(iVar18 + 0x18);
          iVar25 = iVar18 + 0x20;
          iVar18 = iVar18 + 0x30;
          piVar36 = piVar36 + 0xc;
        } while (iVar9 != iVar25);
        piVar36 = (int *)param_1[2];
      }
      if (iVar9 != iVar12) {
        iVar18 = iVar9 + 0x10;
        if (piVar36 == (int *)0x0) {
          piVar36 = (int *)0x30;
          iVar18 = iVar9 + 0x40;
          if (iVar12 == iVar9 + 0x30) goto LAB_0c51f310;
        }
        do {
          *(undefined2 *)piVar36 = *(undefined2 *)(iVar18 + -0x10);
          cVar1 = *(char *)(iVar18 + -8);
          piVar36[8] = -1;
          *(char *)(piVar36 + 2) = cVar1;
          *(char *)(piVar36 + 4) = '\0';
          if (*(int *)(iVar18 + 0x10) != -1) {
            auStack_a8 = (undefined1  [4])piRam2cdba394;
            uStack_a4 = uRam2cdba398;
            piStack_a0 = piRam2cdba39c;
            (**(code **)(auStack_a8 + *(int *)(iVar18 + 0x10) * 4))(auStack_e0,piVar36 + 4,iVar18);
            piVar36[8] = *(int *)(iVar18 + 0x10);
          }
          iVar9 = iVar18 + 0x20;
          *(char *)(piVar36 + 10) = *(char *)(iVar18 + 0x18);
          piVar36 = piVar36 + 0xc;
          iVar18 = iVar18 + 0x30;
        } while (iVar12 != iVar9);
      }
LAB_0c51f310:
      param_1[2] = (uint)piVar36;
    }
  }
  goto LAB_0c51e50a;
}


