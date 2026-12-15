// FUN_0c163820 @ 0xc163820  (thumb)

/* WARNING: Instruction at (ram,0x0c163be2) overlaps instruction at (ram,0x0c163be0)
    */
/* WARNING: Removing unreachable block (ram,0x0c163c72) */
/* WARNING: Type propagation algorithm not settling */

int FUN_0c163820(char *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  char *pcVar12;
  float *pfVar13;
  int iVar14;
  undefined *puVar15;
  uint uVar16;
  int unaff_r9;
  uint *puVar17;
  char cVar18;
  float *pfVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  undefined1 auStack_58 [8];
  undefined auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined8 uStack_38;
  char *pcStack_30;
  undefined4 uStack_2c;
  
  puVar17 = &uStack_40;
  if (*(float *)(param_1 + 8) <= 0.0) {
    uStack_38 = func_0x0c19604c(*(float *)(param_1 + 8));
    uStack_40 = 0x2cbdcd4c;
    FUN_0c175ce8(2,0x2cbdcc60,0xd0,0x2cd81d28);
    return 0;
  }
  *param_1 = '\0';
  uVar1 = FUN_0c161440(3);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  FUN_0c163480(uVar1,*(undefined4 *)(param_1 + 4));
  uVar16 = *(uint *)(param_1 + 0x14);
  if (uVar16 == 0) {
    uVar3 = FUN_0c161620(*(undefined4 *)(param_1 + 0x24));
    iVar4 = FUN_0c165cd0();
    puVar2 = (undefined4 *)0x0;
    puVar7 = (undefined4 *)0x0;
    if (iVar4 != 0) goto LAB_0c16394a;
LAB_0c163892:
    iVar4 = func_0x0c195ad4(uVar3,1);
    puVar2 = puVar7;
    if (iVar4 == 0) goto LAB_0c1638a0;
LAB_0c163968:
    uStack_40 = 0x2cbdcde4;
    uStack_3c = iVar4;
    FUN_0c175ce8(3,0x2cbdcc60,0xec,0x2cd81d28);
    FUN_0c164264(iVar4);
    iVar4 = FUN_0c165cd0();
  }
  else {
    if (*(int *)(param_1 + 0x1c) != 4) {
      uStack_40 = 0x2cbda4e4;
      uStack_3c = 0x2cbdcd64;
      FUN_0c175ce8(3,0x2cbdcc60,0xe0,0x2cd81d28);
      FUN_0c173b98();
      iVar4 = 0x2cbdcd74;
      piVar11 = piRam2cbdcd68;
      do {
        iVar14 = *(int *)(*piVar11 + 0xc);
        iVar6 = *(int *)(iVar14 + 0xc);
        puVar2 = *(undefined4 **)(iVar6 + 4);
        uVar1 = *(undefined4 *)(iVar14 + 0x10);
        piVar11 = *(int **)(iVar14 + 0x14);
        pfVar13 = *(float **)(iVar14 + 0x18);
        pfVar19 = (float *)(iVar14 + 0x1c);
        if (piVar11 == (int *)0xbd) {
          FUN_0c16168c(0x2cbdcd74,extraout_r1,uVar1);
          if (iVar6 == -0xb) {
            fVar20 = *pfVar13;
            fVar21 = pfVar13[1];
            fVar22 = *(float *)(iVar14 + 0x24);
            if ((int)((uint)(fVar20 < *pfVar19) << 0x1f) < 0) {
              *pfVar19 = fVar20;
            }
            fVar23 = *(float *)(iVar14 + 0x28);
            if ((int)((uint)(fVar21 < *(float *)(iVar14 + 0x20)) << 0x1f) < 0) {
              *(float *)(iVar14 + 0x20) = fVar21;
            }
            if (fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) {
              *(float *)(iVar14 + 0x24) = fVar20;
            }
            if (fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) {
              *(float *)(iVar14 + 0x28) = fVar21;
            }
            FUN_0c1619cc(0xbd);
          }
          else if (iVar6 == -8) {
            FUN_0c162154(0xbd);
          }
          else if (iVar6 == -0xc) {
            fVar20 = *pfVar13;
            fVar21 = pfVar13[1];
            fVar22 = *(float *)(iVar14 + 0x24);
            if ((int)((uint)(fVar20 < *pfVar19) << 0x1f) < 0) {
              *pfVar19 = fVar20;
            }
            fVar23 = *(float *)(iVar14 + 0x28);
            if ((int)((uint)(fVar21 < *(float *)(iVar14 + 0x20)) << 0x1f) < 0) {
              *(float *)(iVar14 + 0x20) = fVar21;
            }
            if (fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) {
              *(float *)(iVar14 + 0x24) = fVar20;
            }
            if (fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) {
              *(float *)(iVar14 + 0x28) = fVar21;
            }
            FUN_0c161800(0xbd);
          }
          iVar4 = FUN_0c16162c(*pfVar19,*(undefined4 *)(iVar14 + 0x20),
                               *(undefined4 *)(iVar14 + 0x24),*(undefined4 *)(iVar14 + 0x28),0xbd);
          return iVar4;
        }
      } while (piVar11 == (int *)0xbd);
      if (piVar11 != (int *)0xbd) goto LAB_0c163c84;
      puVar15 = &UNK_0c163d20;
      puVar7 = extraout_r1;
LAB_0c163cc4:
      uVar8 = puVar7[1];
      uVar9 = *puVar2;
      *puVar17 = *puVar7;
      puVar17[1] = uVar8;
      iVar6 = FUN_0c171ac0(0x2cd864e8,0x3c,uVar1,uVar9);
      *(int *)(iVar4 + 0x2c) = iVar6;
      *(undefined4 *)(puVar15 + 0xc) = *(undefined4 *)(puVar15 + 8);
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x24) = 0x2cbdd128;
      }
      return iVar6;
    }
    pcVar12 = param_1 + 0x28;
    FUN_0c1738d8(pcVar12,uVar16);
    FUN_0c173918(pcVar12,param_1 + 0x10);
    *param_1 = '\x01';
    puVar2 = (undefined4 *)FUN_0c173b54(pcVar12,0);
    uVar3 = FUN_0c161620(*(undefined4 *)(param_1 + 0x24));
    iVar4 = FUN_0c165cd0();
    puVar7 = puVar2;
    if (iVar4 == 0) goto LAB_0c163892;
LAB_0c16394a:
    uStack_40 = 0x2cbdcd98;
    FUN_0c175ce8(4,0x2cbdcc60,0xec,0x2cd81d28);
    iVar4 = func_0x0c195ad4(uVar3,1);
    if (iVar4 != 0) goto LAB_0c163968;
LAB_0c1638a0:
    iVar4 = FUN_0c165cd0();
  }
  if (iVar4 != 0) {
    uStack_40 = 0x2cbdce34;
    FUN_0c175ce8(4,0x2cbdcc60,0xef,0x2cd81d28);
    FUN_0c1648c8(uVar3);
    if (param_1[0xc] == '\0') {
      uStack_3c = 0x1700;
    }
    else {
      uStack_3c = 0x1701;
      if (param_1[0xc] != '\x02') {
        uStack_3c = 0x1702;
      }
    }
    uStack_40 = 0x2cbdcf08;
    FUN_0c175ce8(4,0x2cbdcc60,0xfd,0x2cd81d28);
    if (param_1[0xd] == '\0') {
      uStack_3c = 0x1800;
    }
    else {
      uStack_3c = 0x1801;
      if (param_1[0xd] != '\x02') {
        uStack_3c = 0x1802;
      }
    }
    uStack_40 = 0x2cbdcf14;
    FUN_0c175ce8(4,0x2cbdcc60,0xfe,0x2cd81d28);
    uStack_38 = func_0x0c19604c(*(undefined4 *)(param_1 + 8));
    uStack_40 = 0x2cbdcf20;
    FUN_0c175ce8(4,0x2cbdcc60,0xff,0x2cd81d28);
    uStack_3c = (uint)*(ushort *)(param_1 + 0xe);
    uStack_40 = 0x2cbdcf2c;
    FUN_0c175ce8(4,0x2cbdcc60,0x100,0x2cd81d28);
    if ((puVar2 != (undefined4 *)0x0) && (uVar16 != 0)) {
      uVar5 = 0;
      puVar7 = puVar2;
      do {
        uVar24 = func_0x0c19604c(*puVar7);
        uStack_40 = 0x2cbdcf3c;
        uVar10 = uVar5 + 1;
        uStack_3c = uVar5;
        uStack_38 = uVar24;
        FUN_0c175ce8(4,0x2cbdcc60,0x104,0x2cd81d28);
        uVar5 = uVar10;
        puVar7 = puVar7 + 1;
      } while (uVar10 != uVar16);
      cVar18 = param_1[0xc];
      goto joined_r0x0c1638ac;
    }
  }
  cVar18 = param_1[0xc];
joined_r0x0c1638ac:
  if (cVar18 == '\0') {
    cVar18 = param_1[0xd];
    uVar1 = 0x1700;
  }
  else {
    uVar1 = 0x1701;
    if (cVar18 != '\x02') {
      uVar1 = 0x1702;
    }
    cVar18 = param_1[0xd];
  }
  if (cVar18 == '\0') {
    uVar8 = 0x1800;
  }
  else {
    uVar8 = 0x1801;
    if (cVar18 != '\x02') {
      uVar8 = 0x1802;
    }
  }
  uStack_3c = 0;
  uStack_40 = uVar16;
  iVar4 = func_0x0c195e7c(*(float *)(param_1 + 8),(float)*(ushort *)(param_1 + 0xe),
                          *(float *)(param_1 + 8) * 0.5,uVar3,uVar1,uVar8,puVar2);
  if (iVar4 == 0) {
    unaff_r9 = *(int *)(uVar3 + 0x28);
    uVar16 = *(uint *)(uVar3 + 0x2c);
    iVar4 = FUN_0c165cd0();
    if (iVar4 != 0) {
      uStack_40 = 0x2cbdd028;
      FUN_0c175ce8(4,0x2cbdcc60,0x112,0x2cd81d28);
      FUN_0c1648c8(uVar3);
    }
    uVar5 = func_0x0c195f54(uVar3);
    if (uVar5 != 0) {
      uStack_40 = 0x2cbdd060;
      uStack_3c = uVar5;
      FUN_0c175ce8(3,0x2cbdcc60,0x112,0x2cd81d28);
      FUN_0c164264(uVar5);
      FUN_0c1648c8(uVar3);
      iVar4 = *(int *)(uVar3 + 0x28);
      uVar24 = uStack_38;
      goto LAB_0c163bde_2;
    }
    if (unaff_r9 != *(int *)(uVar3 + 0x28)) goto LAB_0c163c84;
    if (uVar16 == *(uint *)(uVar3 + 0x2c)) {
      return 1;
    }
    do {
      uVar1 = 0x119;
      uStack_38._0_4_ = 0x2cbdd0ec;
      uVar3 = 0x2cbdd10c;
      while( true ) {
        param_1 = (char *)0x2cbda72c;
        cVar18 = '\0';
        iVar4 = 0x2cd81d28;
        uStack_40 = 0x2cbda72c;
        uStack_3c = uVar3;
        FUN_0c175ce8(3,0x2cbdcc60,uVar1);
        uVar8 = 0xc163ca3;
        FUN_0c173b98();
        uVar24 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
        if (cVar18 == '\0') {
          iVar4 = uVar3 + 4;
          uStack_48 = 0xc163d60;
          uStack_4c = 0x2cbda734;
          puVar17 = (uint *)auStack_58;
          puVar2 = (undefined4 *)0x2cd81d3c;
          puVar7 = (undefined4 *)0x2cd81d40;
          puVar15 = auStack_50;
          uVar1 = extraout_r1_00;
          uStack_44 = uVar8;
          goto LAB_0c163cc4;
        }
LAB_0c163bde_2:
        uStack_38._4_4_ = (undefined4)((ulonglong)uVar24 >> 0x20);
        if (unaff_r9 == iVar4) break;
LAB_0c163c84:
        uVar1 = 0x118;
        uStack_38._0_4_ = 0x2cbdd09c;
        uVar3 = 0x2cbdd0c4;
      }
    } while (uVar16 != *(uint *)(uVar3 + 0x2c));
  }
  else {
    uStack_40 = 0x2cbdcf54;
    uStack_3c = iVar4;
    FUN_0c175ce8(3,0x2cbdcc60,0xef,0x2cd81d28);
    FUN_0c164264(iVar4);
    FUN_0c1648c8(uVar3);
    if (param_1[0xc] == '\0') {
      uStack_3c = 0x1700;
    }
    else {
      uStack_3c = 0x1701;
      if (param_1[0xc] != '\x02') {
        uStack_3c = 0x1702;
      }
    }
    uStack_40 = 0x2cbdcf08;
    FUN_0c175ce8(4,0x2cbdcc60,0xfd,0x2cd81d28);
    if (param_1[0xd] == '\0') {
      uStack_3c = 0x1800;
    }
    else {
      uStack_3c = 0x1801;
      if (param_1[0xd] != '\x02') {
        uStack_3c = 0x1802;
      }
    }
    uStack_40 = 0x2cbdcf14;
    FUN_0c175ce8(4,0x2cbdcc60,0xfe,0x2cd81d28);
    uVar24 = func_0x0c19604c(*(undefined4 *)(param_1 + 8));
    uStack_40 = 0x2cbdcf20;
    uStack_38 = uVar24;
    FUN_0c175ce8(4,0x2cbdcc60,0xff,0x2cd81d28);
    uStack_3c = (uint)*(ushort *)(param_1 + 0xe);
    uStack_40 = 0x2cbdcf2c;
    FUN_0c175ce8(4,0x2cbdcc60,0x100,0x2cd81d28);
    uVar24 = uStack_38;
    if ((puVar2 != (undefined4 *)0x0) && (uVar16 != 0)) {
      uStack_2c = 0x2cd81d28;
      uVar3 = 0;
      pcStack_30 = param_1;
      do {
        uVar24 = func_0x0c19604c(*puVar2);
        uStack_40 = 0x2cbdcf3c;
        uVar5 = uVar3 + 1;
        uStack_3c = uVar3;
        uStack_38 = uVar24;
        FUN_0c175ce8(4,0x2cbdcc60,0x104,uStack_2c);
        param_1 = pcStack_30;
        uVar3 = uVar5;
        puVar2 = puVar2 + 1;
        uVar24 = uStack_38;
      } while (uVar16 != uVar5);
    }
  }
  uStack_38 = uVar24;
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0c161494();
    param_1[0x24] = '\0';
    param_1[0x25] = '\0';
    param_1[0x26] = '\0';
    param_1[0x27] = '\0';
  }
  if (*param_1 == '\x01') {
    FUN_0c1738f8(param_1 + 0x28);
    *param_1 = '\0';
  }
  return 0;
}


