// FUN_0c594c3c @ 0xc594c3c  (thumb)

int * FUN_0c594c3c(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  bool bVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  short *psVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  undefined1 *puVar17;
  int iVar18;
  undefined4 uVar19;
  byte *pbVar20;
  byte *pbVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  uint uVar24;
  uint uVar25;
  undefined1 *puVar26;
  short *psVar27;
  undefined1 *puVar28;
  undefined4 uVar29;
  short *psVar30;
  short *psVar31;
  undefined8 uVar32;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 uStack_170;
  undefined8 uStack_80;
  undefined8 uStack_78;
  short *psStack_70;
  int *piStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  short *psStack_60;
  short *psStack_5c;
  uint uStack_50;
  undefined4 uStack_4c;
  short *psStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  uint uStack_38;
  undefined2 *puStack_34;
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  psVar6 = (short *)FUN_0c9c1e5c((param_1[1] - *param_1) + 2);
  puVar11 = (undefined4 *)param_1[1];
  puVar22 = (undefined4 *)*param_1;
  *psVar6 = (short)puVar11 - (short)puVar22;
  if (puVar22 != puVar11) {
    psVar31 = psVar6 + 1;
    do {
      puVar23 = (undefined4 *)((int)puVar22 + 7);
      *(undefined4 *)psVar31 = *puVar22;
      uVar1 = *(undefined1 *)((int)puVar22 + 6);
      psVar31[2] = *(short *)(puVar22 + 1);
      *(undefined1 *)(psVar31 + 3) = uVar1;
      puVar22 = puVar23;
      psVar31 = (short *)((int)psVar31 + 7);
    } while (puVar11 != puVar23);
  }
  puVar7 = (undefined2 *)FUN_0c9c1e5c(0x108);
  puVar17 = (undefined1 *)*param_2;
  puVar12 = (undefined1 *)param_2[1];
  uVar25 = (param_1[1] - *param_1) * -0x6db6db63 + 0x160;
  uStack_38 = (int)puVar12 - (int)puVar17;
  *puVar7 = 2;
  *(short **)(puVar7 + 4) = psVar6;
  if (uVar25 <= uStack_38) {
    if (uVar25 < uStack_38) {
      param_2[1] = puVar17 + uVar25;
      uStack_38 = uVar25;
    }
    goto LAB_0c594d44;
  }
  iVar18 = param_2[2];
  uVar24 = uVar25 - uStack_38;
  if ((uint)(iVar18 - (int)puVar12) < uVar24) {
    if (-1 < (int)uVar25) {
      if ((uint)(iVar18 - (int)puVar17) < 0x3fffffff) {
        uVar24 = (iVar18 - (int)puVar17) * 2;
        if (uVar24 < uVar25) {
          uVar24 = uVar25;
        }
      }
      else {
        uVar24 = 0x7fffffff;
      }
      iVar18 = FUN_0c9c1e5c(uVar24);
      puVar26 = (undefined1 *)(uVar25 + iVar18);
      puVar17 = (undefined1 *)(iVar18 + uStack_38);
      for (puVar12 = puVar17; puVar12 != puVar26; puVar12 = puVar12 + 1) {
        if (puVar12 != (undefined1 *)0x0) {
          *puVar12 = 0;
        }
      }
      puVar8 = (undefined1 *)*param_2;
      puVar28 = (undefined1 *)param_2[1];
      puVar13 = puVar17;
      puVar12 = puVar28;
      if (puVar28 != puVar8) {
        do {
          puVar12 = puVar12 + -1;
          puVar13[-1] = *puVar12;
          puVar13 = puVar13 + -1;
        } while (puVar12 != puVar8);
        puVar17 = puVar17 + ((int)puVar8 - (int)puVar28);
      }
      iVar14 = param_2[2];
      *param_2 = puVar17;
      param_2[1] = puVar26;
      param_2[2] = uVar24 + iVar18;
      if (puVar8 == (undefined1 *)0x0) {
        uStack_38 = (int)puVar26 - (int)puVar17;
      }
      else {
        FUN_0c9c1eac(puVar8,iVar14 - (int)puVar8);
        puVar17 = (undefined1 *)*param_2;
        uStack_38 = param_2[1] - (int)puVar17;
      }
      goto LAB_0c594d44;
    }
    uVar32 = FUN_0ca47fd4();
    puVar22 = (undefined4 *)((ulonglong)uVar32 >> 0x20);
    piVar9 = (int *)uVar32;
    uStack_4c = 0x9d;
    uStack_50 = uVar24;
    psStack_48 = psVar6;
    uStack_44 = param_3;
    puStack_40 = &uStack_28;
    puStack_3c = param_2;
    puStack_34 = puVar7;
    psVar6 = (short *)FUN_0c9c1e5c((piVar9[1] - *piVar9) + 2);
    puVar23 = (undefined4 *)piVar9[1];
    puVar11 = (undefined4 *)*piVar9;
    *psVar6 = (short)puVar23 - (short)puVar11;
    if (puVar11 != puVar23) {
      psVar31 = psVar6 + 1;
      do {
        uVar19 = puVar11[1];
        *(undefined4 *)psVar31 = *puVar11;
        *(undefined4 *)(psVar31 + 2) = uVar19;
        psVar27 = (short *)(puVar11 + 2);
        uVar1 = *(undefined1 *)((int)puVar11 + 10);
        puVar11 = (undefined4 *)((int)puVar11 + 0xb);
        psVar31[4] = *psVar27;
        *(undefined1 *)(psVar31 + 5) = uVar1;
        psVar31 = (short *)((int)psVar31 + 0xb);
      } while (puVar23 != puVar11);
    }
    puVar7 = (undefined2 *)FUN_0c9c1e5c(0x108);
    puVar17 = (undefined1 *)*puVar22;
    puVar12 = (undefined1 *)puVar22[1];
    psVar27 = (short *)((piVar9[1] - *piVar9) * 0x745d174d + 0x160);
    psVar31 = (short *)(puVar12 + -(int)puVar17);
    *puVar7 = 2;
    *(short **)(puVar7 + 4) = psVar6;
    if (psVar27 <= psVar31) {
      if (psVar27 < psVar31) {
        puVar22[1] = puVar17 + (int)psVar27;
        psVar31 = psVar27;
      }
      goto LAB_0c594ec0;
    }
    if ((uint)(puVar22[2] - (int)puVar12) < (uint)((int)psVar27 - (int)psVar31)) {
      if ((int)psVar27 < 0) {
        uVar32 = FUN_0ca47fd4();
        pcVar16 = (char *)((ulonglong)uVar32 >> 0x20);
        iVar18 = (int)uVar32;
        psStack_5c = (short *)((int)psVar6 << 0x18 | ((uint)psVar6 >> 8 & 0xff) << 0x10 |
                               ((uint)psVar6 >> 0x10 & 0xff) << 8 | (uint)psVar6 >> 0x18);
        piVar9 = (int *)(iVar18 + 0x230);
        if (*pcVar16 != '\b') {
          return piVar9;
        }
        uStack_80 = CONCAT44(uStack_80._4_4_,(uint)(byte)pcVar16[8]);
        puStack_64 = (uint *)psVar27;
        psStack_60 = psVar6;
        piVar5 = (int *)FUN_0ca4ef40(6,0,0x2cc3066c,0x2cc2ff14);
        if (pcVar16[8] == '\x02') {
          piVar5 = *(int **)(iVar18 + 0x23c);
          if (piVar5 != (int *)0x0) {
            iVar14 = *piVar5;
            FUN_0c56317c(iVar14);
            uVar25 = piVar5[1];
            if (((uVar25 & 0x3f) != 0) &&
               (uVar24 = *(uint *)(iVar14 + 4), ((uVar25 ^ uVar24) & 0x3f) != 0)) {
              uStack_80 = CONCAT44(uVar24,uVar25);
              FUN_0ca4ef40(4,0,0x2cc30230,0x2cc2ff14);
              uVar25 = piVar5[1];
            }
            piVar5[1] = uVar25 & 0xffffffc0;
            piVar5[2] = 0;
            piVar5[7] = 0;
          }
          iVar14 = *(int *)(iVar18 + 0x234);
          *(undefined1 *)(iVar18 + 0x240) = 3;
          if (iVar14 != 0) {
            piStack_6c = (int *)puStack_64;
            *(undefined4 *)(iVar14 + 0x60) = 0x32;
            *(undefined4 *)(iVar14 + 100) = 0;
            puStack_68 = &uStack_50;
            puStack_64 = puVar22;
            psStack_60 = psVar31;
            psStack_5c = puVar7;
            FUN_0c2789f0(*(undefined4 *)(iVar14 + 4));
            uVar19 = *(undefined4 *)(iVar14 + 0x60);
            uVar29 = *(undefined4 *)(iVar14 + 100);
            uStack_78 = FUN_0c280dac(iVar14);
            piVar9 = (int *)FUN_0c280bc0(iVar14,&UNK_0c561281,uVar19,uVar29);
            return piVar9;
          }
          psStack_70 = (short *)&UNK_0c564101;
          uStack_80 = 0;
          uStack_78._4_4_ = (short *)0x1;
          uStack_78._0_4_ = &psStack_70;
          piStack_6c = piVar9;
          piVar5 = (int *)FUN_0c560fb0(piVar9,1,0x32,0);
          *(int **)(iVar18 + 0x234) = piVar5;
        }
        else if ((pcVar16[8] == '\x03') &&
                (piVar5 = *(int **)(iVar18 + 0x23c), piVar5 != (int *)0x0)) {
          puStack_68 = (uint *)psStack_5c;
          piStack_6c = (int *)psStack_60;
          psStack_70 = (short *)puStack_64;
          iVar18 = *piVar5;
          puStack_64 = &uStack_50;
          psStack_60 = (short *)puVar22;
          psStack_5c = psVar31;
          FUN_0c56317c(iVar18);
          uVar25 = 0;
          do {
            if ((1 << (uVar25 & 0xff) & *(uint *)(iVar18 + 4)) != 0) {
              iVar14 = *piVar5;
              FUN_0c56317c(iVar14);
              pbVar21 = *(byte **)(iVar14 + 8);
              if (pbVar21 != *(byte **)(iVar14 + 0xc)) {
                do {
                  if ((uint)*pbVar21 == (uVar25 & 0xff)) {
                    if ((int)((uint)pbVar21[4] << 0x1f) < 0) {
                      pbVar21 = *(byte **)(pbVar21 + 0xc);
                      if (pbVar21 == (byte *)0x0) break;
                      iVar14 = FUN_0ca46c70(pbVar21);
                    }
                    else {
                      pbVar21 = pbVar21 + 5;
                      iVar14 = FUN_0ca46c70(pbVar21);
                    }
                    if (iVar14 != 0) {
                      puVar22 = (undefined4 *)FUN_0ca40254();
                      uStack_80 = CONCAT44(*puVar22,iVar14);
                      uStack_78._0_4_ = (short **)pbVar21;
                      FUN_0ca4ef40(3,0,0x2cc304f0,0x2cc2ff14);
                    }
                    goto LAB_0c563efe;
                  }
                  pbVar21 = pbVar21 + 0x24;
                } while (*(byte **)(iVar14 + 0xc) != pbVar21);
              }
              uStack_80 = CONCAT44(uStack_80._4_4_,uVar25);
              FUN_0ca4ef40(3,0,0x2cc304d0,0x2cc2ff14);
            }
LAB_0c563efe:
            uVar25 = uVar25 + 1;
          } while (uVar25 != 6);
          func_0x0c596e18(piVar5 + 8,0,0x30);
          psVar6 = psStack_60;
          puVar4 = puStack_64;
          puVar3 = puStack_68;
          piVar9 = piStack_6c;
          uStack_78._4_4_ = psStack_70;
          psStack_60 = psStack_5c;
          puStack_64 = (uint *)psVar6;
          puStack_68 = puVar4;
          piStack_6c = (int *)puVar3;
          psStack_70 = (short *)piVar9;
          bVar2 = true;
          piVar9 = piVar5 + 8;
          iVar14 = *piVar5;
          psStack_5c = puVar7;
          FUN_0c56317c(iVar14);
          func_0x0c596e18(&uStack_178,0,0xff);
          uStack_178 = uRam2cc304ac;
          uStack_174 = uRam2cc304b0;
          uVar25 = 0;
          iVar18 = 8;
          uStack_170 = (undefined1)uRam2cc304b4;
          do {
            if (((1 << (uVar25 & 0xff) & *(uint *)(iVar14 + 4)) != 0) &&
               (uVar24 = 0x2aU >> (uVar25 & 0xff) & 1, uVar24 != 0)) {
              iVar15 = *piVar5;
              FUN_0c56317c();
              pbVar20 = *(byte **)(iVar15 + 8);
              pbVar21 = *(byte **)(iVar15 + 0xc);
              if (pbVar20 != pbVar21) {
                do {
                  if ((uint)*pbVar20 == (uVar25 & 0xff)) {
                    iStack_17c = (int)&uStack_178 + iVar18;
                    uVar10 = 0xff - iVar18;
                    if (piVar9[1] < (int)(uint)(*piVar9 == 0)) {
                      uVar19 = 0x2ccef414;
                      if (!bVar2) {
                        uVar19 = 0x2cce0c80;
                      }
                      iVar15 = FUN_0ca46938(iStack_17c,uVar10,0x2cc303f8,uVar19,uVar25,pbVar20[0x20]
                                           );
                    }
                    else {
                      uVar19 = 0x2ccef414;
                      if (!bVar2) {
                        uVar19 = 0x2cce0c80;
                      }
                      iVar15 = FUN_0ca46938(iStack_17c,uVar10,0x2cc303dc,uVar19,uVar25,pbVar20[0x20]
                                            ,*piVar9,piVar9[1]);
                    }
                    if ((iVar15 < 0) || (0xff < iVar15 + iVar18 + 3U)) goto LAB_0c563da8;
                    bVar2 = false;
                    iVar18 = iVar15 + iVar18;
                    goto joined_r0x0c563d98;
                  }
                  pbVar20 = pbVar20 + 0x24;
                } while (pbVar21 != pbVar20);
              }
              FUN_0ca4ef40(4,0,0x2cc30494,0x2cc2ff14,uVar25);
            }
joined_r0x0c563d98:
            piVar9 = piVar9 + 2;
            uVar25 = uVar25 + 1;
            if (uVar25 == 6) {
              uVar24 = 0;
              iStack_17c = (int)&uStack_178 + iVar18;
              uVar10 = 0xff - iVar18;
LAB_0c563da8:
              uVar25 = FUN_0ca46938(iStack_17c,uVar10,0x2cbe8de4,0x2cdbc498);
              if (((int)uVar25 < 0) || (uVar10 <= uVar25)) {
                piVar9 = (int *)FUN_0ca4ef40(3,0,0x2cc3040c,0x2cc2ff14);
                return piVar9;
              }
              if (uVar24 != 0) {
                FUN_0ca4ef40(4,0,0x2cc30424,0x2cc2ff14,iVar18);
              }
              iVar18 = FUN_0c54c4dc(0x2cc30440,&uStack_178);
              if (iVar18 != 0) {
                puVar22 = (undefined4 *)FUN_0ca40254();
                piVar9 = (int *)FUN_0ca4ef40(3,0,0x2cc30458,0x2cc2ff14,iVar18,*puVar22);
                return piVar9;
              }
              uVar19 = FUN_0c54c278();
              piVar9 = (int *)FUN_0ca4ef40(6,0,0x2cc30474,0x2cc2ff14,&uStack_178,uVar19);
              return piVar9;
            }
          } while( true );
        }
        return piVar5;
      }
      uVar25 = puVar22[2] - (int)puVar17;
      if (uVar25 < 0x3fffffff) {
        psVar30 = (short *)(uVar25 * 2);
        if (psVar30 < psVar27) {
          psVar30 = psVar27;
        }
      }
      else {
        psVar30 = (short *)0x7fffffff;
      }
      iVar14 = FUN_0c9c1e5c(psVar30);
      puVar26 = (undefined1 *)((int)psVar27 + iVar14);
      puVar17 = (undefined1 *)(iVar14 + (int)psVar31);
      for (puVar12 = puVar17; puVar12 != puVar26; puVar12 = puVar12 + 1) {
        if (puVar12 != (undefined1 *)0x0) {
          *puVar12 = 0;
        }
      }
      puVar8 = (undefined1 *)*puVar22;
      puVar28 = (undefined1 *)puVar22[1];
      puVar12 = puVar28;
      puVar13 = puVar17;
      if (puVar28 != puVar8) {
        do {
          puVar12 = puVar12 + -1;
          puVar13[-1] = *puVar12;
          puVar13 = puVar13 + -1;
        } while (puVar12 != puVar8);
        puVar17 = puVar17 + ((int)puVar8 - (int)puVar28);
      }
      iVar15 = puVar22[2];
      *puVar22 = puVar17;
      puVar22[1] = puVar26;
      puVar22[2] = (undefined1 *)((int)psVar30 + iVar14);
      if (puVar8 == (undefined1 *)0x0) {
        psVar31 = (short *)(puVar26 + -(int)puVar17);
      }
      else {
        FUN_0c9c1eac(puVar8,iVar15 - (int)puVar8);
        puVar17 = (undefined1 *)*puVar22;
        psVar31 = (short *)(puVar22[1] - (int)puVar17);
      }
      goto LAB_0c594ec0;
    }
    puVar26 = puVar12 + ((int)psVar27 - (int)psVar31);
    if (puVar12 == (undefined1 *)0x0) {
      if (puVar26 != (undefined1 *)0x1) {
        puVar12 = (undefined1 *)0x1;
        goto LAB_0c594efa;
      }
    }
    else {
LAB_0c594efa:
      do {
        puVar17 = puVar12 + 1;
        *puVar12 = 0;
        puVar12 = puVar17;
      } while (puVar26 != puVar17);
      puVar17 = (undefined1 *)*puVar22;
    }
    puVar22[1] = puVar26;
    psVar31 = (short *)(puVar26 + -(int)puVar17);
LAB_0c594ec0:
    piVar9 = (int *)FUN_0caaa848(iVar18,puVar7,puVar17,psVar31);
    FUN_0c9c1e9c(psVar6);
    FUN_0c9c1eac(puVar7,0x108);
    return piVar9;
  }
  puVar26 = puVar12 + uVar24;
  if (puVar12 == (undefined1 *)0x0) {
    if (puVar26 != (undefined1 *)0x1) {
      puVar12 = (undefined1 *)0x1;
      goto LAB_0c594d7e;
    }
  }
  else {
LAB_0c594d7e:
    do {
      puVar17 = puVar12 + 1;
      *puVar12 = 0;
      puVar12 = puVar17;
    } while (puVar26 != puVar17);
    puVar17 = (undefined1 *)*param_2;
  }
  param_2[1] = puVar26;
  uStack_38 = (int)puVar26 - (int)puVar17;
LAB_0c594d44:
  piVar9 = (int *)FUN_0caaa848(param_3,puVar7,puVar17,uStack_38);
  FUN_0c9c1e9c(psVar6);
  FUN_0c9c1eac(puVar7,0x108);
  return piVar9;
}


