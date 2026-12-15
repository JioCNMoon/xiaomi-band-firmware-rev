// FUN_0c594dac @ 0xc594dac  (thumb)

int * FUN_0c594dac(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  short *psVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  int *piVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  char *pcVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  undefined1 *puVar20;
  short *psVar21;
  undefined1 *puVar22;
  uint uVar23;
  undefined4 *puVar24;
  undefined4 uVar25;
  short *psVar26;
  short *psVar27;
  undefined1 *puVar28;
  undefined8 uVar29;
  int iStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined8 uStack_58;
  undefined8 uStack_50;
  short *psStack_48;
  int *piStack_44;
  undefined4 *puStack_40;
  short *psStack_3c;
  short *psStack_38;
  short *psStack_34;
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  psVar5 = (short *)FUN_0c9c1e5c((param_1[1] - *param_1) + 2);
  puVar24 = (undefined4 *)param_1[1];
  puVar19 = (undefined4 *)*param_1;
  *psVar5 = (short)puVar24 - (short)puVar19;
  if (puVar19 != puVar24) {
    psVar27 = psVar5 + 1;
    do {
      uVar14 = puVar19[1];
      *(undefined4 *)psVar27 = *puVar19;
      *(undefined4 *)(psVar27 + 2) = uVar14;
      psVar21 = (short *)(puVar19 + 2);
      uVar1 = *(undefined1 *)((int)puVar19 + 10);
      puVar19 = (undefined4 *)((int)puVar19 + 0xb);
      psVar27[4] = *psVar21;
      *(undefined1 *)(psVar27 + 5) = uVar1;
      psVar27 = (short *)((int)psVar27 + 0xb);
    } while (puVar24 != puVar19);
  }
  puVar6 = (undefined2 *)FUN_0c9c1e5c(0x108);
  puVar15 = (undefined1 *)*param_2;
  puVar11 = (undefined1 *)param_2[1];
  psVar21 = (short *)((param_1[1] - *param_1) * 0x745d174d + 0x160);
  psVar27 = (short *)(puVar11 + -(int)puVar15);
  *puVar6 = 2;
  *(short **)(puVar6 + 4) = psVar5;
  if (psVar21 <= psVar27) {
    if (psVar21 < psVar27) {
      param_2[1] = puVar15 + (int)psVar21;
      psVar27 = psVar21;
    }
    goto LAB_0c594ec0;
  }
  if ((uint)(param_2[2] - (int)puVar11) < (uint)((int)psVar21 - (int)psVar27)) {
    if ((int)psVar21 < 0) {
      uVar29 = FUN_0ca47fd4();
      pcVar13 = (char *)((ulonglong)uVar29 >> 0x20);
      iVar7 = (int)uVar29;
      psStack_34 = (short *)((int)psVar5 << 0x18 | ((uint)psVar5 >> 8 & 0xff) << 0x10 |
                             ((uint)psVar5 >> 0x10 & 0xff) << 8 | (uint)psVar5 >> 0x18);
      piVar9 = (int *)(iVar7 + 0x230);
      if (*pcVar13 != '\b') {
        return piVar9;
      }
      uStack_58 = CONCAT44(uStack_58._4_4_,(uint)(byte)pcVar13[8]);
      psStack_3c = psVar21;
      psStack_38 = psVar5;
      piVar4 = (int *)FUN_0ca4ef40(6,0,0x2cc3066c,0x2cc2ff14);
      if (pcVar13[8] == '\x02') {
        piVar4 = *(int **)(iVar7 + 0x23c);
        if (piVar4 != (int *)0x0) {
          iVar12 = *piVar4;
          FUN_0c56317c(iVar12);
          uVar16 = piVar4[1];
          if (((uVar16 & 0x3f) != 0) &&
             (uVar23 = *(uint *)(iVar12 + 4), ((uVar16 ^ uVar23) & 0x3f) != 0)) {
            uStack_58 = CONCAT44(uVar23,uVar16);
            FUN_0ca4ef40(4,0,0x2cc30230,0x2cc2ff14);
            uVar16 = piVar4[1];
          }
          piVar4[1] = uVar16 & 0xffffffc0;
          piVar4[2] = 0;
          piVar4[7] = 0;
        }
        iVar12 = *(int *)(iVar7 + 0x234);
        *(undefined1 *)(iVar7 + 0x240) = 3;
        if (iVar12 != 0) {
          piStack_44 = (int *)psStack_3c;
          *(undefined4 *)(iVar12 + 0x60) = 0x32;
          *(undefined4 *)(iVar12 + 100) = 0;
          puStack_40 = &uStack_28;
          psStack_3c = (short *)param_2;
          psStack_38 = psVar27;
          psStack_34 = puVar6;
          FUN_0c2789f0(*(undefined4 *)(iVar12 + 4));
          uVar14 = *(undefined4 *)(iVar12 + 0x60);
          uVar25 = *(undefined4 *)(iVar12 + 100);
          uStack_50 = FUN_0c280dac(iVar12);
          piVar9 = (int *)FUN_0c280bc0(iVar12,&UNK_0c561281,uVar14,uVar25);
          return piVar9;
        }
        psStack_48 = (short *)&UNK_0c564101;
        uStack_58 = 0;
        uStack_50._4_4_ = (short *)0x1;
        uStack_50._0_4_ = &psStack_48;
        piStack_44 = piVar9;
        piVar4 = (int *)FUN_0c560fb0(piVar9,1,0x32,0);
        *(int **)(iVar7 + 0x234) = piVar4;
      }
      else if ((pcVar13[8] == '\x03') && (piVar4 = *(int **)(iVar7 + 0x23c), piVar4 != (int *)0x0))
      {
        puStack_40 = (undefined4 *)psStack_34;
        piStack_44 = (int *)psStack_38;
        psStack_48 = psStack_3c;
        iVar7 = *piVar4;
        psStack_3c = (short *)&uStack_28;
        psStack_38 = (short *)param_2;
        psStack_34 = psVar27;
        FUN_0c56317c(iVar7);
        uVar16 = 0;
        do {
          if ((1 << (uVar16 & 0xff) & *(uint *)(iVar7 + 4)) != 0) {
            iVar12 = *piVar4;
            FUN_0c56317c(iVar12);
            pbVar18 = *(byte **)(iVar12 + 8);
            if (pbVar18 != *(byte **)(iVar12 + 0xc)) {
              do {
                if ((uint)*pbVar18 == (uVar16 & 0xff)) {
                  if ((int)((uint)pbVar18[4] << 0x1f) < 0) {
                    pbVar18 = *(byte **)(pbVar18 + 0xc);
                    if (pbVar18 == (byte *)0x0) break;
                    iVar12 = FUN_0ca46c70(pbVar18);
                  }
                  else {
                    pbVar18 = pbVar18 + 5;
                    iVar12 = FUN_0ca46c70(pbVar18);
                  }
                  if (iVar12 != 0) {
                    puVar19 = (undefined4 *)FUN_0ca40254();
                    uStack_58 = CONCAT44(*puVar19,iVar12);
                    uStack_50._0_4_ = (short **)pbVar18;
                    FUN_0ca4ef40(3,0,0x2cc304f0,0x2cc2ff14);
                  }
                  goto LAB_0c563efe;
                }
                pbVar18 = pbVar18 + 0x24;
              } while (*(byte **)(iVar12 + 0xc) != pbVar18);
            }
            uStack_58 = CONCAT44(uStack_58._4_4_,uVar16);
            FUN_0ca4ef40(3,0,0x2cc304d0,0x2cc2ff14);
          }
LAB_0c563efe:
          uVar16 = uVar16 + 1;
        } while (uVar16 != 6);
        func_0x0c596e18(piVar4 + 8,0,0x30);
        psVar27 = psStack_38;
        psVar5 = psStack_3c;
        puVar19 = puStack_40;
        piVar9 = piStack_44;
        uStack_50._4_4_ = psStack_48;
        psStack_38 = psStack_34;
        psStack_3c = psVar27;
        puStack_40 = (undefined4 *)psVar5;
        piStack_44 = puVar19;
        psStack_48 = (short *)piVar9;
        bVar2 = true;
        piVar9 = piVar4 + 8;
        iVar12 = *piVar4;
        psStack_34 = puVar6;
        FUN_0c56317c(iVar12);
        func_0x0c596e18(&uStack_150,0,0xff);
        uStack_150 = uRam2cc304ac;
        uStack_14c = uRam2cc304b0;
        uVar16 = 0;
        iVar7 = 8;
        uStack_148 = (undefined1)uRam2cc304b4;
        do {
          if (((1 << (uVar16 & 0xff) & *(uint *)(iVar12 + 4)) != 0) &&
             (uVar23 = 0x2aU >> (uVar16 & 0xff) & 1, uVar23 != 0)) {
            iVar3 = *piVar4;
            FUN_0c56317c();
            pbVar17 = *(byte **)(iVar3 + 8);
            pbVar18 = *(byte **)(iVar3 + 0xc);
            if (pbVar17 != pbVar18) {
              do {
                if ((uint)*pbVar17 == (uVar16 & 0xff)) {
                  iStack_154 = (int)&uStack_150 + iVar7;
                  uVar10 = 0xff - iVar7;
                  if (piVar9[1] < (int)(uint)(*piVar9 == 0)) {
                    uVar14 = 0x2ccef414;
                    if (!bVar2) {
                      uVar14 = 0x2cce0c80;
                    }
                    iVar3 = FUN_0ca46938(iStack_154,uVar10,0x2cc303f8,uVar14,uVar16,pbVar17[0x20]);
                  }
                  else {
                    uVar14 = 0x2ccef414;
                    if (!bVar2) {
                      uVar14 = 0x2cce0c80;
                    }
                    iVar3 = FUN_0ca46938(iStack_154,uVar10,0x2cc303dc,uVar14,uVar16,pbVar17[0x20],
                                         *piVar9,piVar9[1]);
                  }
                  if ((iVar3 < 0) || (0xff < iVar3 + iVar7 + 3U)) goto LAB_0c563da8;
                  bVar2 = false;
                  iVar7 = iVar3 + iVar7;
                  goto joined_r0x0c563d98;
                }
                pbVar17 = pbVar17 + 0x24;
              } while (pbVar18 != pbVar17);
            }
            FUN_0ca4ef40(4,0,0x2cc30494,0x2cc2ff14,uVar16);
          }
joined_r0x0c563d98:
          piVar9 = piVar9 + 2;
          uVar16 = uVar16 + 1;
          if (uVar16 == 6) {
            uVar23 = 0;
            iStack_154 = (int)&uStack_150 + iVar7;
            uVar10 = 0xff - iVar7;
LAB_0c563da8:
            uVar16 = FUN_0ca46938(iStack_154,uVar10,0x2cbe8de4,0x2cdbc498);
            if (((int)uVar16 < 0) || (uVar10 <= uVar16)) {
              piVar9 = (int *)FUN_0ca4ef40(3,0,0x2cc3040c,0x2cc2ff14);
              return piVar9;
            }
            if (uVar23 != 0) {
              FUN_0ca4ef40(4,0,0x2cc30424,0x2cc2ff14,iVar7);
            }
            iVar7 = FUN_0c54c4dc(0x2cc30440,&uStack_150);
            if (iVar7 != 0) {
              puVar19 = (undefined4 *)FUN_0ca40254();
              piVar9 = (int *)FUN_0ca4ef40(3,0,0x2cc30458,0x2cc2ff14,iVar7,*puVar19);
              return piVar9;
            }
            uVar14 = FUN_0c54c278();
            piVar9 = (int *)FUN_0ca4ef40(6,0,0x2cc30474,0x2cc2ff14,&uStack_150,uVar14);
            return piVar9;
          }
        } while( true );
      }
      return piVar4;
    }
    uVar16 = param_2[2] - (int)puVar15;
    if (uVar16 < 0x3fffffff) {
      psVar26 = (short *)(uVar16 * 2);
      if (psVar26 < psVar21) {
        psVar26 = psVar21;
      }
    }
    else {
      psVar26 = (short *)0x7fffffff;
    }
    iVar7 = FUN_0c9c1e5c(psVar26);
    puVar22 = (undefined1 *)((int)psVar21 + iVar7);
    puVar15 = (undefined1 *)(iVar7 + (int)psVar27);
    for (puVar11 = puVar15; puVar11 != puVar22; puVar11 = puVar11 + 1) {
      if (puVar11 != (undefined1 *)0x0) {
        *puVar11 = 0;
      }
    }
    puVar8 = (undefined1 *)*param_2;
    puVar20 = (undefined1 *)param_2[1];
    puVar11 = puVar20;
    puVar28 = puVar15;
    if (puVar20 != puVar8) {
      do {
        puVar11 = puVar11 + -1;
        puVar28[-1] = *puVar11;
        puVar28 = puVar28 + -1;
      } while (puVar11 != puVar8);
      puVar15 = puVar15 + ((int)puVar8 - (int)puVar20);
    }
    iVar12 = param_2[2];
    *param_2 = puVar15;
    param_2[1] = puVar22;
    param_2[2] = (undefined1 *)((int)psVar26 + iVar7);
    if (puVar8 == (undefined1 *)0x0) {
      psVar27 = (short *)(puVar22 + -(int)puVar15);
    }
    else {
      FUN_0c9c1eac(puVar8,iVar12 - (int)puVar8);
      puVar15 = (undefined1 *)*param_2;
      psVar27 = (short *)(param_2[1] - (int)puVar15);
    }
    goto LAB_0c594ec0;
  }
  puVar22 = puVar11 + ((int)psVar21 - (int)psVar27);
  if (puVar11 == (undefined1 *)0x0) {
    if (puVar22 != (undefined1 *)0x1) {
      puVar11 = (undefined1 *)0x1;
      goto LAB_0c594efa;
    }
  }
  else {
LAB_0c594efa:
    do {
      puVar15 = puVar11 + 1;
      *puVar11 = 0;
      puVar11 = puVar15;
    } while (puVar22 != puVar15);
    puVar15 = (undefined1 *)*param_2;
  }
  param_2[1] = puVar22;
  psVar27 = (short *)(puVar22 + -(int)puVar15);
LAB_0c594ec0:
  piVar9 = (int *)FUN_0caaa848(param_3,puVar6,puVar15,psVar27);
  FUN_0c9c1e9c(psVar5);
  FUN_0c9c1eac(puVar6,0x108);
  return piVar9;
}


