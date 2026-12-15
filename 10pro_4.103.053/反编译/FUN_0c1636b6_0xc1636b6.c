// FUN_0c1636b6 @ 0xc1636b6  (thumb)

/* WARNING: Instruction at (ram,0x0c163be2) overlaps instruction at (ram,0x0c163be0)
    */
/* WARNING: Removing unreachable block (ram,0x0c163c72) */
/* WARNING: Type propagation algorithm not settling */

int FUN_0c1636b6(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  float *pfVar15;
  int iVar16;
  undefined *puVar17;
  char *pcVar18;
  int unaff_r9;
  uint *puVar19;
  bool bVar20;
  char cVar21;
  bool bVar22;
  float *pfVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  undefined1 auStack_78 [8];
  undefined auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined8 uStack_58;
  char *pcStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  char *pcStack_34;
  
  bVar22 = (byte)param_2[0xc] <= (byte)param_1[0xc];
  bVar20 = param_1[0xc] == param_2[0xc];
  if (!bVar20) goto LAB_0c1636ca;
  bVar22 = (byte)param_2[0xd] <= (byte)param_1[0xd];
  bVar20 = param_1[0xd] == param_2[0xd];
  if (!bVar20) goto LAB_0c1636ca;
  bVar22 = *(ushort *)(param_2 + 0xe) <= *(ushort *)(param_1 + 0xe);
  bVar20 = *(ushort *)(param_1 + 0xe) == *(ushort *)(param_2 + 0xe);
  if (!bVar20) goto LAB_0c1636ca;
  if (*param_1 == '\0') {
    pcVar1 = param_1 + 0x10;
  }
  else {
    pcVar1 = param_1 + 0x28;
  }
  if (*param_2 == '\0') {
    pcVar18 = param_2 + 0x10;
  }
  else {
    pcVar18 = param_2 + 0x28;
  }
  uVar14 = *(uint *)(pcVar1 + 4);
  bVar22 = *(uint *)(pcVar18 + 4) <= uVar14;
  bVar20 = uVar14 == *(uint *)(pcVar18 + 4);
  if (!bVar20) goto LAB_0c1636ca;
  pcVar2 = pcVar18;
  if (uVar14 == 0) {
LAB_0c163730:
    iVar4 = *(int *)(param_1 + 0x24);
    if (*(int *)(param_1 + 0x24) == 0) {
      iVar4 = *(int *)(param_1 + 4);
    }
    iVar4 = FUN_0c161620(iVar4);
    iVar5 = *(int *)(param_2 + 0x24);
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_2 + 4);
    }
    iVar5 = FUN_0c161620(iVar5);
    pcVar18 = pcVar2;
    if (*(char *)(iVar4 + 0x11) == '\x03') {
      uVar3 = 3;
      if (*(char *)(iVar5 + 0x11) == '\x03') {
        bVar22 = *(uint *)(iVar5 + 0x28) <= *(uint *)(iVar4 + 0x28);
        bVar20 = *(uint *)(iVar4 + 0x28) == *(uint *)(iVar5 + 0x28);
        if (bVar20) {
          iVar4 = FUN_0c17a218(*(undefined4 *)(iVar4 + 0x2c),*(undefined4 *)(iVar5 + 0x2c));
          bVar20 = iVar4 == 0;
          if (bVar20) {
            return 0;
          }
LAB_0c163764:
          if (bVar20 || iVar4 < 0) {
            return -1;
          }
          return 1;
        }
LAB_0c1636ca:
        if (!bVar22 || bVar20) {
          return -1;
        }
        return 1;
      }
      goto LAB_0c1637ca;
    }
  }
  else {
    if (*(int *)(pcVar1 + 0xc) == 4) {
      if (*(int *)(pcVar18 + 0xc) == 4) {
        pcVar2 = (char *)FUN_0c173b54(pcVar1,0);
        uVar3 = FUN_0c173b54(pcVar18,0);
        iVar4 = FUN_0c17a218(pcVar2,uVar3,uVar14 << 2);
        bVar20 = iVar4 == 0;
        if (!bVar20) goto LAB_0c163764;
        goto LAB_0c163730;
      }
      FUN_0c175ce8(3,0x2cbdcc60,0x14a,0x2cd81d10);
      FUN_0c173b98();
    }
    uVar3 = 0x2cd81d10;
    FUN_0c175ce8(3,0x2cbdcc60,0x149,0x2cd81d10);
    FUN_0c173b98();
LAB_0c1637ca:
    FUN_0c175ce8(uVar3,0x2cbdcc60,0x164,0x2cd81d00);
    FUN_0c173b98();
  }
  FUN_0c175ce8(3,0x2cbdcc60,0x163,0x2cd81d00);
  FUN_0c173b98();
  iVar4 = iRam2cbda4e4;
  pcVar1 = (char *)(iRam2cbda4e4 + 8);
  puStack_40 = puRamaf7ff483 + 1;
  uStack_38 = 0x28f104;
  uStack_3c = 0x62632300;
  uStack_44 = 0xc163bac;
  puVar19 = &uStack_60;
  pcStack_34 = pcVar18;
  if (*(float *)(iRam2cbda4e4 + 0x10) <= 0.0) {
    uStack_58 = func_0x0c19604c(*(float *)(iRam2cbda4e4 + 0x10),extraout_r1,*puRamaf7ff483,
                                uRamaf7ff47f);
    uStack_60 = 0x2cbdcd4c;
    FUN_0c175ce8(2,0x2cbdcc60,0xd0,0x2cd81d28);
    return 0;
  }
  *pcVar1 = '\0';
  uVar3 = FUN_0c161440(3);
  *(undefined4 *)(iVar4 + 0x2c) = uVar3;
  FUN_0c163480(uVar3,*(undefined4 *)(iVar4 + 0xc));
  uVar14 = *(uint *)(iVar4 + 0x1c);
  if (uVar14 == 0) {
    uVar7 = FUN_0c161620(*(undefined4 *)(iVar4 + 0x2c));
    iVar5 = FUN_0c165cd0();
    puVar6 = (undefined4 *)0x0;
    puVar9 = (undefined4 *)0x0;
    if (iVar5 != 0) goto LAB_0c16394a;
LAB_0c163892:
    iVar5 = func_0x0c195ad4(uVar7,1);
    puVar6 = puVar9;
    if (iVar5 == 0) goto LAB_0c1638a0;
LAB_0c163968:
    uStack_60 = 0x2cbdcde4;
    uStack_5c = iVar5;
    FUN_0c175ce8(3,0x2cbdcc60,0xec,0x2cd81d28);
    FUN_0c164264(iVar5);
    iVar5 = FUN_0c165cd0();
  }
  else {
    if (*(int *)(iVar4 + 0x24) != 4) {
      uStack_60 = 0x2cbda4e4;
      uStack_5c = 0x2cbdcd64;
      FUN_0c175ce8(3,0x2cbdcc60,0xe0,0x2cd81d28);
      FUN_0c173b98();
      iVar4 = 0x2cbdcd74;
      piVar13 = piRam2cbdcd68;
      do {
        iVar16 = *(int *)(*piVar13 + 0xc);
        iVar5 = *(int *)(iVar16 + 0xc);
        puVar6 = *(undefined4 **)(iVar5 + 4);
        uVar3 = *(undefined4 *)(iVar16 + 0x10);
        piVar13 = *(int **)(iVar16 + 0x14);
        pfVar15 = *(float **)(iVar16 + 0x18);
        pfVar23 = (float *)(iVar16 + 0x1c);
        if (piVar13 == (int *)0xbd) {
          FUN_0c16168c(0x2cbdcd74,extraout_r1_00,uVar3);
          if (iVar5 == -0xb) {
            fVar24 = *pfVar15;
            fVar25 = pfVar15[1];
            fVar26 = *(float *)(iVar16 + 0x24);
            if ((int)((uint)(fVar24 < *pfVar23) << 0x1f) < 0) {
              *pfVar23 = fVar24;
            }
            fVar27 = *(float *)(iVar16 + 0x28);
            if ((int)((uint)(fVar25 < *(float *)(iVar16 + 0x20)) << 0x1f) < 0) {
              *(float *)(iVar16 + 0x20) = fVar25;
            }
            if (fVar24 != fVar26 && fVar24 < fVar26 == (NAN(fVar24) || NAN(fVar26))) {
              *(float *)(iVar16 + 0x24) = fVar24;
            }
            if (fVar25 != fVar27 && fVar25 < fVar27 == (NAN(fVar25) || NAN(fVar27))) {
              *(float *)(iVar16 + 0x28) = fVar25;
            }
            FUN_0c1619cc(0xbd);
          }
          else if (iVar5 == -8) {
            FUN_0c162154(0xbd);
          }
          else if (iVar5 == -0xc) {
            fVar24 = *pfVar15;
            fVar25 = pfVar15[1];
            fVar26 = *(float *)(iVar16 + 0x24);
            if ((int)((uint)(fVar24 < *pfVar23) << 0x1f) < 0) {
              *pfVar23 = fVar24;
            }
            fVar27 = *(float *)(iVar16 + 0x28);
            if ((int)((uint)(fVar25 < *(float *)(iVar16 + 0x20)) << 0x1f) < 0) {
              *(float *)(iVar16 + 0x20) = fVar25;
            }
            if (fVar24 != fVar26 && fVar24 < fVar26 == (NAN(fVar24) || NAN(fVar26))) {
              *(float *)(iVar16 + 0x24) = fVar24;
            }
            if (fVar25 != fVar27 && fVar25 < fVar27 == (NAN(fVar25) || NAN(fVar27))) {
              *(float *)(iVar16 + 0x28) = fVar25;
            }
            FUN_0c161800(0xbd);
          }
          iVar4 = FUN_0c16162c(*pfVar23,*(undefined4 *)(iVar16 + 0x20),
                               *(undefined4 *)(iVar16 + 0x24),*(undefined4 *)(iVar16 + 0x28),0xbd);
          return iVar4;
        }
      } while (piVar13 == (int *)0xbd);
      if (piVar13 != (int *)0xbd) goto LAB_0c163c84;
      puVar17 = &UNK_0c163d20;
      puVar9 = extraout_r1_00;
LAB_0c163cc4:
      uVar10 = puVar9[1];
      uVar11 = *puVar6;
      *puVar19 = *puVar9;
      puVar19[1] = uVar10;
      iVar5 = FUN_0c171ac0(0x2cd864e8,0x3c,uVar3,uVar11);
      *(int *)(iVar4 + 0x2c) = iVar5;
      *(undefined4 *)(puVar17 + 0xc) = *(undefined4 *)(puVar17 + 8);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x24) = 0x2cbdd128;
      }
      return iVar5;
    }
    iVar5 = iVar4 + 0x30;
    FUN_0c1738d8(iVar5,uVar14);
    FUN_0c173918(iVar5,iVar4 + 0x18);
    *pcVar1 = '\x01';
    puVar6 = (undefined4 *)FUN_0c173b54(iVar5,0);
    uVar7 = FUN_0c161620(*(undefined4 *)(iVar4 + 0x2c));
    iVar5 = FUN_0c165cd0();
    puVar9 = puVar6;
    if (iVar5 == 0) goto LAB_0c163892;
LAB_0c16394a:
    uStack_60 = 0x2cbdcd98;
    FUN_0c175ce8(4,0x2cbdcc60,0xec,0x2cd81d28);
    iVar5 = func_0x0c195ad4(uVar7,1);
    if (iVar5 != 0) goto LAB_0c163968;
LAB_0c1638a0:
    iVar5 = FUN_0c165cd0();
  }
  if (iVar5 != 0) {
    uStack_60 = 0x2cbdce34;
    FUN_0c175ce8(4,0x2cbdcc60,0xef,0x2cd81d28);
    FUN_0c1648c8(uVar7);
    if (*(char *)(iVar4 + 0x14) == '\0') {
      uStack_5c = 0x1700;
    }
    else {
      uStack_5c = 0x1701;
      if (*(char *)(iVar4 + 0x14) != '\x02') {
        uStack_5c = 0x1702;
      }
    }
    uStack_60 = 0x2cbdcf08;
    FUN_0c175ce8(4,0x2cbdcc60,0xfd,0x2cd81d28);
    if (*(char *)(iVar4 + 0x15) == '\0') {
      uStack_5c = 0x1800;
    }
    else {
      uStack_5c = 0x1801;
      if (*(char *)(iVar4 + 0x15) != '\x02') {
        uStack_5c = 0x1802;
      }
    }
    uStack_60 = 0x2cbdcf14;
    FUN_0c175ce8(4,0x2cbdcc60,0xfe,0x2cd81d28);
    uStack_58 = func_0x0c19604c(*(undefined4 *)(iVar4 + 0x10));
    uStack_60 = 0x2cbdcf20;
    FUN_0c175ce8(4,0x2cbdcc60,0xff,0x2cd81d28);
    uStack_5c = (uint)*(ushort *)(iVar4 + 0x16);
    uStack_60 = 0x2cbdcf2c;
    FUN_0c175ce8(4,0x2cbdcc60,0x100,0x2cd81d28);
    if ((puVar6 != (undefined4 *)0x0) && (uVar14 != 0)) {
      uVar8 = 0;
      puVar9 = puVar6;
      do {
        uVar28 = func_0x0c19604c(*puVar9);
        uStack_60 = 0x2cbdcf3c;
        uVar12 = uVar8 + 1;
        uStack_5c = uVar8;
        uStack_58 = uVar28;
        FUN_0c175ce8(4,0x2cbdcc60,0x104,0x2cd81d28);
        uVar8 = uVar12;
        puVar9 = puVar9 + 1;
      } while (uVar12 != uVar14);
      cVar21 = *(char *)(iVar4 + 0x14);
      goto joined_r0x0c1638ac;
    }
  }
  cVar21 = *(char *)(iVar4 + 0x14);
joined_r0x0c1638ac:
  if (cVar21 == '\0') {
    cVar21 = *(char *)(iVar4 + 0x15);
    uVar3 = 0x1700;
  }
  else {
    uVar3 = 0x1701;
    if (cVar21 != '\x02') {
      uVar3 = 0x1702;
    }
    cVar21 = *(char *)(iVar4 + 0x15);
  }
  if (cVar21 == '\0') {
    uVar10 = 0x1800;
  }
  else {
    uVar10 = 0x1801;
    if (cVar21 != '\x02') {
      uVar10 = 0x1802;
    }
  }
  uStack_5c = 0;
  uStack_60 = uVar14;
  iVar5 = func_0x0c195e7c(*(float *)(iVar4 + 0x10),(float)*(ushort *)(iVar4 + 0x16),
                          *(float *)(iVar4 + 0x10) * 0.5,uVar7,uVar3,uVar10,puVar6);
  if (iVar5 == 0) {
    unaff_r9 = *(int *)(uVar7 + 0x28);
    uVar14 = *(uint *)(uVar7 + 0x2c);
    iVar4 = FUN_0c165cd0();
    if (iVar4 != 0) {
      uStack_60 = 0x2cbdd028;
      FUN_0c175ce8(4,0x2cbdcc60,0x112,0x2cd81d28);
      FUN_0c1648c8(uVar7);
    }
    uVar8 = func_0x0c195f54(uVar7);
    if (uVar8 != 0) {
      uStack_60 = 0x2cbdd060;
      uStack_5c = uVar8;
      FUN_0c175ce8(3,0x2cbdcc60,0x112,0x2cd81d28);
      FUN_0c164264(uVar8);
      FUN_0c1648c8(uVar7);
      iVar4 = *(int *)(uVar7 + 0x28);
      uVar28 = uStack_58;
      goto LAB_0c163bde_2;
    }
    if (unaff_r9 != *(int *)(uVar7 + 0x28)) goto LAB_0c163c84;
    if (uVar14 == *(uint *)(uVar7 + 0x2c)) {
      return 1;
    }
    do {
      uVar3 = 0x119;
      uStack_58._0_4_ = 0x2cbdd0ec;
      uVar7 = 0x2cbdd10c;
      while( true ) {
        pcVar1 = (char *)0x2cbda72c;
        cVar21 = '\0';
        iVar4 = 0x2cd81d28;
        uStack_60 = 0x2cbda72c;
        uStack_5c = uVar7;
        FUN_0c175ce8(3,0x2cbdcc60,uVar3);
        uVar10 = 0xc163ca3;
        FUN_0c173b98();
        uVar28 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
        if (cVar21 == '\0') {
          iVar4 = uVar7 + 4;
          uStack_68 = 0xc163d60;
          uStack_6c = 0x2cbda734;
          puVar19 = (uint *)auStack_78;
          puVar6 = (undefined4 *)0x2cd81d3c;
          puVar9 = (undefined4 *)0x2cd81d40;
          puVar17 = auStack_70;
          uVar3 = extraout_r1_01;
          uStack_64 = uVar10;
          goto LAB_0c163cc4;
        }
LAB_0c163bde_2:
        uStack_58._4_4_ = (undefined4)((ulonglong)uVar28 >> 0x20);
        if (unaff_r9 == iVar4) break;
LAB_0c163c84:
        uVar3 = 0x118;
        uStack_58._0_4_ = 0x2cbdd09c;
        uVar7 = 0x2cbdd0c4;
      }
    } while (uVar14 != *(uint *)(uVar7 + 0x2c));
  }
  else {
    uStack_60 = 0x2cbdcf54;
    uStack_5c = iVar5;
    FUN_0c175ce8(3,0x2cbdcc60,0xef,0x2cd81d28);
    FUN_0c164264(iVar5);
    FUN_0c1648c8(uVar7);
    if (*(char *)(iVar4 + 0x14) == '\0') {
      uStack_5c = 0x1700;
    }
    else {
      uStack_5c = 0x1701;
      if (*(char *)(iVar4 + 0x14) != '\x02') {
        uStack_5c = 0x1702;
      }
    }
    uStack_60 = 0x2cbdcf08;
    FUN_0c175ce8(4,0x2cbdcc60,0xfd,0x2cd81d28);
    if (*(char *)(iVar4 + 0x15) == '\0') {
      uStack_5c = 0x1800;
    }
    else {
      uStack_5c = 0x1801;
      if (*(char *)(iVar4 + 0x15) != '\x02') {
        uStack_5c = 0x1802;
      }
    }
    uStack_60 = 0x2cbdcf14;
    FUN_0c175ce8(4,0x2cbdcc60,0xfe,0x2cd81d28);
    uVar28 = func_0x0c19604c(*(undefined4 *)(iVar4 + 0x10));
    uStack_60 = 0x2cbdcf20;
    uStack_58 = uVar28;
    FUN_0c175ce8(4,0x2cbdcc60,0xff,0x2cd81d28);
    uStack_5c = (uint)*(ushort *)(iVar4 + 0x16);
    uStack_60 = 0x2cbdcf2c;
    FUN_0c175ce8(4,0x2cbdcc60,0x100,0x2cd81d28);
    uVar28 = uStack_58;
    if ((puVar6 != (undefined4 *)0x0) && (uVar14 != 0)) {
      uStack_4c = 0x2cd81d28;
      uVar7 = 0;
      pcStack_50 = pcVar1;
      do {
        uVar28 = func_0x0c19604c(*puVar6);
        uStack_60 = 0x2cbdcf3c;
        uVar8 = uVar7 + 1;
        uStack_5c = uVar7;
        uStack_58 = uVar28;
        FUN_0c175ce8(4,0x2cbdcc60,0x104,uStack_4c);
        pcVar1 = pcStack_50;
        uVar7 = uVar8;
        puVar6 = puVar6 + 1;
        uVar28 = uStack_58;
      } while (uVar14 != uVar8);
    }
  }
  uStack_58 = uVar28;
  if (*(int *)(pcVar1 + 0x24) != 0) {
    FUN_0c161494();
    pcVar1[0x24] = '\0';
    pcVar1[0x25] = '\0';
    pcVar1[0x26] = '\0';
    pcVar1[0x27] = '\0';
  }
  if (*pcVar1 == '\x01') {
    FUN_0c1738f8(pcVar1 + 0x28);
    *pcVar1 = '\0';
  }
  return 0;
}


