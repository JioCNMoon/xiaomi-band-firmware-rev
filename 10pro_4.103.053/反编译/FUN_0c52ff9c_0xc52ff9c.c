// FUN_0c52ff9c @ 0xc52ff9c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c52ff9c(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *pcVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  char *pcVar19;
  uint uVar20;
  uint *puVar21;
  uint *puStack_44;
  uint *puStack_3c;
  undefined4 uStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  
  uVar2 = func_0x0c5975d8();
  uVar3 = func_0x0c5975d8(param_2);
  if (uVar2 == 0) {
    if (uVar3 == 0) {
      puVar5 = (uint *)0x0;
      uVar2 = 0;
      puStack_44 = (uint *)0x0;
LAB_0c5305be:
      if (uVar2 != 0) {
        uVar2 = 1;
      }
      iVar4 = -uVar2;
      goto LAB_0c530366;
    }
    puVar5 = (uint *)0x0;
    puVar15 = (uint *)0x0;
    puStack_44 = (uint *)0x0;
LAB_0c53015a:
    puVar16 = (uint *)0x0;
    uVar6 = 0;
    puStack_3c = (uint *)0x0;
    puVar17 = (uint *)0x0;
    do {
      pcVar19 = (char *)(param_2 + uVar6);
      pcVar11 = pcVar19;
      uVar2 = uVar6;
      if (uVar6 < uVar3) {
        do {
          if (*pcVar11 == '.') goto LAB_0c530192;
          uVar2 = uVar2 + 1;
          pcVar11 = pcVar11 + 1;
        } while (uVar3 != uVar2);
        pcVar11 = (char *)(param_2 + uVar3);
      }
LAB_0c530192:
      uVar6 = uVar2 - uVar6;
      if (0xffffffef < uVar6) {
LAB_0c5305d2:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (uVar6 < 0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar6 * '\x02');
        pbVar9 = (byte *)((int)&uStack_34 + 1);
      }
      else {
        uVar13 = uVar6 + 0x10 & 0xfffffff0;
        pbVar9 = (byte *)FUN_0c9c1e5c(uVar13);
        uStack_30 = uVar6;
        uStack_34 = uVar13 | 1;
        pbStack_2c = pbVar9;
      }
      if (pcVar11 != pcVar19) {
        iVar4 = func_0x0c595e30(pbVar9,pcVar19,(int)pcVar11 - (int)pcVar19);
        pbVar9 = (byte *)(iVar4 + ((int)pcVar11 - (int)pcVar19));
      }
      *pbVar9 = 0;
      uVar6 = uStack_34 & 1;
      if ((uStack_34 & 1) == 0) {
        pbVar9 = (byte *)((int)&uStack_34 + 1) + ((byte)uStack_34 >> 1);
        uVar7 = (uint)((byte)uStack_34 >> 1);
        if (((byte)uStack_34 >> 1 != 0) &&
           (uVar13 = (uStack_34 >> 8 & 0xff) - 0x30, pbVar10 = (byte *)((int)&uStack_34 + 1),
           uVar7 = uStack_34 & 1, (uVar13 & 0xff) < 10)) {
LAB_0c5301e6:
          if ((((pbVar9 != pbVar10 + 1) &&
               ((((pbVar10[1] - 0x30 & 0xff) < 10 &&
                 (uVar13 = (pbVar10[1] - 0x30) + uVar13 * 10, pbVar9 != pbVar10 + 2)) &&
                ((pbVar10[2] - 0x30 & 0xff) < 10)))) &&
              (((uVar13 = (pbVar10[2] - 0x30) + uVar13 * 10, pbVar9 != pbVar10 + 3 &&
                ((pbVar10[3] - 0x30 & 0xff) < 10)) &&
               (uVar13 = (pbVar10[3] - 0x30) + uVar13 * 10, pbVar9 != pbVar10 + 4)))) &&
             (((((pbVar10[4] - 0x30 & 0xff) < 10 &&
                (uVar13 = (pbVar10[4] - 0x30) + uVar13 * 10, pbVar9 != pbVar10 + 5)) &&
               (((pbVar10[5] - 0x30 & 0xff) < 10 &&
                ((((uVar13 = (pbVar10[5] - 0x30) + uVar13 * 10, pbVar9 != pbVar10 + 6 &&
                   ((pbVar10[6] - 0x30 & 0xff) < 10)) &&
                  (uVar13 = (pbVar10[6] - 0x30) + uVar13 * 10, pbVar9 != pbVar10 + 7)) &&
                 (((pbVar10[7] - 0x30 & 0xff) < 10 &&
                  (uVar13 = (pbVar10[7] - 0x30) + uVar13 * 10, pbVar9 != pbVar10 + 8)))))))) &&
              (bVar1 = pbVar10[8], (bVar1 - 0x30 & 0xff) < 10)))) {
            if ((pbVar9 != pbVar10 + 9) && (pbVar10[9] - 0x30 < 10)) {
              FUN_0ca4ef40(3,0,0x2cc2a000,0x2cc29ff8,0x33d);
            }
            uVar13 = (bVar1 - 0x30) + uVar13 * 10;
          }
          uVar7 = uVar13;
          if (uVar6 != 0) goto LAB_0c530510;
        }
      }
      else {
        pbVar9 = pbStack_2c + uStack_30;
        if ((pbVar9 != pbStack_2c) &&
           (uVar13 = *pbStack_2c - 0x30, pbVar10 = pbStack_2c, (uVar13 & 0xff) < 10))
        goto LAB_0c5301e6;
        uVar13 = 0;
LAB_0c530510:
        FUN_0c9c1eac(pbStack_2c,uStack_34 & 0xfffffffe);
        uVar7 = uVar13;
      }
      if (puVar16 == puStack_3c) {
        puVar21 = (uint *)((int)puVar16 - (int)puVar17);
        uVar6 = (int)puVar21 >> 2;
        if (0x3fffffff < uVar6 + 1) goto LAB_0c5305d2;
        if (puVar21 < (uint *)0x7ffffff9) {
          if (uVar6 * 2 < uVar6 + 1) {
            puStack_3c = puVar21 + 1;
            goto LAB_0c5304ba;
          }
          if ((uVar6 & 0x7fffffff) != 0) {
            puStack_3c = (uint *)(uVar6 << 3);
            goto LAB_0c5304ba;
          }
          if (puVar21 != (uint *)0x0) {
            *puVar21 = uVar7;
          }
          puStack_3c = (uint *)0x0;
          puVar18 = puVar21;
        }
        else {
          puStack_3c = (uint *)0xfffffffc;
LAB_0c5304ba:
          iVar4 = FUN_0c9c1e5c(puStack_3c);
          puStack_3c = (uint *)(iVar4 + (int)puStack_3c);
          puVar18 = (uint *)(iVar4 + (int)puVar21);
          if (puVar18 != (uint *)0x0) {
            *(uint *)(iVar4 + (int)puVar21) = uVar7;
          }
        }
        puVar8 = puVar18;
        puVar12 = puVar16;
        if (puVar17 != puVar16) {
          do {
            puVar12 = puVar12 + -1;
            puVar8[-1] = *puVar12;
            puVar8 = puVar8 + -1;
          } while (puVar12 != puVar17);
          puVar8 = (uint *)(~((int)puVar16 + (-4 - (int)puVar17) & 0xfffffffcU ^ 3) + (int)puVar18);
        }
        puVar16 = puVar18;
        if (puVar17 != (uint *)0x0) {
          FUN_0c9c1eac(puVar17,puVar21);
        }
      }
      else {
        puVar8 = puVar17;
        if (puVar16 != (uint *)0x0) {
          *puVar16 = uVar7;
        }
      }
      puVar16 = puVar16 + 1;
      uVar6 = uVar2 + 1;
      puVar17 = puVar8;
    } while (uVar6 < uVar3);
    uVar3 = (int)puVar16 - (int)puVar8 >> 2;
    if (puVar5 == puVar15) {
      uVar6 = 0;
    }
    uVar2 = (int)puVar15 - (int)puVar5 >> 2;
    if (puVar5 != puVar15) goto LAB_0c53031e;
  }
  else {
    uVar6 = 0;
    puVar15 = (uint *)0x0;
    puStack_44 = (uint *)0x0;
    puVar16 = (uint *)0x0;
    do {
      pcVar19 = (char *)(param_1 + uVar6);
      pcVar11 = pcVar19;
      uVar13 = uVar6;
      if (uVar6 < uVar2) {
        do {
          if (*pcVar11 == '.') goto LAB_0c52fff0;
          uVar13 = uVar13 + 1;
          pcVar11 = pcVar11 + 1;
        } while (uVar2 != uVar13);
        pcVar11 = (char *)(param_1 + uVar2);
      }
LAB_0c52fff0:
      uVar6 = uVar13 - uVar6;
      if (0xffffffef < uVar6) goto LAB_0c5305d2;
      if (uVar6 < 0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar6 * '\x02');
        pbVar9 = (byte *)((int)&uStack_34 + 1);
      }
      else {
        uVar7 = uVar6 + 0x10 & 0xfffffff0;
        pbVar9 = (byte *)FUN_0c9c1e5c(uVar7);
        uStack_30 = uVar6;
        uStack_34 = uVar7 | 1;
        pbStack_2c = pbVar9;
      }
      if (pcVar11 != pcVar19) {
        iVar4 = func_0x0c595e30(pbVar9,pcVar19,(int)pcVar11 - (int)pcVar19);
        pbVar9 = (byte *)(iVar4 + ((int)pcVar11 - (int)pcVar19));
      }
      uVar7 = 0;
      *pbVar9 = 0;
      uVar6 = uStack_34 & 1;
      uVar20 = uStack_34 & 1;
      if ((uStack_34 & 1) == 0) {
        pbVar9 = (byte *)((int)&uStack_34 + 1);
        pbVar10 = pbVar9 + ((byte)uStack_34 >> 1);
        uVar7 = (uint)((byte)uStack_34 >> 1);
        if ((byte)uStack_34 >> 1 == 0) goto LAB_0c530136;
        uVar14 = (uStack_34 >> 8 & 0xff) - 0x30;
        if ((uVar14 & 0xff) < 10) goto LAB_0c530044;
        if (puStack_44 != puVar15) goto LAB_0c53013e;
LAB_0c5303c4:
        puVar21 = (uint *)((int)puVar15 - (int)puVar16);
        uVar6 = (int)puVar21 >> 2;
        if (0x3fffffff < uVar6 + 1) goto LAB_0c5305d2;
        if (puVar21 < (uint *)0x7ffffff9) {
          if (uVar6 * 2 < uVar6 + 1) {
            puStack_44 = puVar21 + 1;
            goto LAB_0c5303f0;
          }
          if ((uVar6 & 0x7fffffff) != 0) {
            puStack_44 = (uint *)(uVar6 << 3);
            goto LAB_0c5303f0;
          }
          if (puVar21 != (uint *)0x0) {
            *puVar21 = uVar20;
          }
          puStack_44 = (uint *)0x0;
          puVar17 = puVar21;
        }
        else {
          puStack_44 = (uint *)0xfffffffc;
LAB_0c5303f0:
          iVar4 = FUN_0c9c1e5c(puStack_44);
          puStack_44 = (uint *)(iVar4 + (int)puStack_44);
          puVar17 = (uint *)(iVar4 + (int)puVar21);
          if (puVar17 != (uint *)0x0) {
            *(uint *)(iVar4 + (int)puVar21) = uVar20;
          }
        }
        puVar5 = puVar17;
        puVar18 = puVar15;
        if (puVar16 != puVar15) {
          do {
            puVar12 = puVar18;
            puVar18 = puVar12 + -1;
            puVar5[-1] = *puVar18;
            puVar5 = puVar5 + -1;
          } while (puVar16 != puVar18);
          puVar5 = (uint *)((int)puVar17 + ~((int)puVar15 - (int)puVar12 & 0xfffffffcU ^ 3));
        }
        if (puVar16 != (uint *)0x0) {
          FUN_0c9c1eac(puVar16,puVar21);
        }
      }
      else {
        pbVar10 = pbStack_2c + uStack_30;
        if ((pbStack_2c != pbVar10) &&
           (pbVar9 = pbStack_2c, uVar14 = *pbStack_2c - 0x30, (*pbStack_2c - 0x30 & 0xff) < 10)) {
LAB_0c530044:
          uVar7 = uVar14;
          if ((((pbVar10 != pbVar9 + 1) &&
               (((((pbVar9[1] - 0x30 & 0xff) < 10 &&
                  (uVar7 = (pbVar9[1] - 0x30) + uVar7 * 10, pbVar10 != pbVar9 + 2)) &&
                 ((pbVar9[2] - 0x30 & 0xff) < 10)) &&
                ((uVar7 = (pbVar9[2] - 0x30) + uVar7 * 10, pbVar10 != pbVar9 + 3 &&
                 ((pbVar9[3] - 0x30 & 0xff) < 10)))))) &&
              (uVar7 = (pbVar9[3] - 0x30) + uVar7 * 10, pbVar10 != pbVar9 + 4)) &&
             ((((((pbVar9[4] - 0x30 & 0xff) < 10 &&
                 (uVar7 = (pbVar9[4] - 0x30) + uVar7 * 10, pbVar10 != pbVar9 + 5)) &&
                (((pbVar9[5] - 0x30 & 0xff) < 10 &&
                 (((uVar7 = (pbVar9[5] - 0x30) + uVar7 * 10, pbVar10 != pbVar9 + 6 &&
                   ((pbVar9[6] - 0x30 & 0xff) < 10)) &&
                  (uVar7 = (pbVar9[6] - 0x30) + uVar7 * 10, pbVar10 != pbVar9 + 7)))))) &&
               (((pbVar9[7] - 0x30 & 0xff) < 10 &&
                (uVar7 = (pbVar9[7] - 0x30) + uVar7 * 10, pbVar10 != pbVar9 + 8)))) &&
              (bVar1 = pbVar9[8], (bVar1 - 0x30 & 0xff) < 10)))) {
            if ((pbVar10 != pbVar9 + 9) && (pbVar9[9] - 0x30 < 10)) {
              FUN_0ca4ef40(3,0,0x2cc2a000,0x2cc29ff8,0x33d);
            }
            uVar7 = (bVar1 - 0x30) + uVar7 * 10;
          }
          if (uVar6 == 0) goto LAB_0c530136;
        }
        FUN_0c9c1eac(pbStack_2c,uStack_34 & 0xfffffffe);
LAB_0c530136:
        uVar20 = uVar7;
        if (puStack_44 == puVar15) goto LAB_0c5303c4;
LAB_0c53013e:
        puVar5 = puVar16;
        puVar17 = puVar15;
        if (puVar15 != (uint *)0x0) {
          *puVar15 = uVar20;
        }
      }
      puVar15 = puVar17 + 1;
      uVar6 = uVar13 + 1;
      puVar16 = puVar5;
    } while (uVar6 < uVar2);
    if (uVar3 != 0) goto LAB_0c53015a;
    uVar2 = (int)puVar15 - (int)puVar5 >> 2;
    if (puVar15 == puVar5) goto LAB_0c5305be;
    uVar3 = 0;
    puStack_3c = (uint *)0x0;
    puVar8 = (uint *)0x0;
LAB_0c53031e:
    uVar6 = 0;
    puVar15 = puVar5 + -1;
    puVar16 = puVar8 + -1;
    do {
      uVar13 = uVar3;
      if (uVar6 == uVar3) goto LAB_0c530346;
      puVar15 = puVar15 + 1;
      puVar16 = puVar16 + 1;
      if (*puVar16 < *puVar15) goto LAB_0c530578;
      if (*puVar15 < *puVar16) {
        iVar4 = -1;
        goto LAB_0c530352;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar2);
  }
  uVar13 = uVar6;
  if (uVar6 < uVar3) {
LAB_0c530578:
    iVar4 = 1;
  }
  else {
LAB_0c530346:
    iVar4 = -1;
    if (uVar2 <= uVar13) {
      iVar4 = 0;
    }
  }
LAB_0c530352:
  if (puVar8 != (uint *)0x0) {
    FUN_0c9c1eac(puVar8,(int)puStack_3c - (int)puVar8);
  }
LAB_0c530366:
  if (puVar5 != (uint *)0x0) {
    FUN_0c9c1eac(puVar5,(int)puStack_44 - (int)puVar5);
  }
  return iVar4;
}


