// FUN_0c112e54 @ 0xc112e54  (thumb)

int FUN_0c112e54(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  short *psVar7;
  undefined4 uVar8;
  short *psVar9;
  uint uVar10;
  undefined4 uVar11;
  short *psVar12;
  short *psVar13;
  short *psVar14;
  uint uVar15;
  short *psVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  uint uVar21;
  bool bVar22;
  short *psStack_6c;
  int iStack_54;
  int iStack_50;
  short *psStack_4c;
  short asStack_48 [4];
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar2 = FUN_0c126cd4(0x100);
  if (iVar2 == 0) {
    return -0xc;
  }
  if (((*(ushort *)(*(int *)(param_1 + 0x10) + 0xe) & 0xf) != 3) ||
     (psVar16 = (short *)(*(uint *)(iRam200b24d4 + 0x40) & 0x40), psVar16 != (short *)0x0)) {
    iVar3 = -9;
    goto LAB_0c112fee;
  }
  iVar3 = FUN_0c10eec8(param_1,0xf,iVar2);
  if ((iVar3 < 0) || (iVar3 = FUN_0c112bf0(param_1,param_2,asStack_48), iVar3 < 0))
  goto LAB_0c112fee;
  iVar3 = FUN_0c1493ec();
  iStack_30 = iVar3;
  lv_cache_entry_dec_ref(0x200c8528);
  iStack_50 = iVar2;
  psStack_4c = psVar16;
  iVar4 = FUN_0c12a184(iVar2,0,0,&iStack_54,0x200eefb4);
  if ((iVar4 == 1) && (psVar16 = *(short **)(iStack_54 + 4), psVar16 != (short *)0x0)) {
    psVar7 = *(short **)(psVar16 + 2);
    if (asStack_48[0] == 2) {
      psVar14 = psVar7 + -0x12;
LAB_0c113062:
      psVar12 = psVar14 + 0x12;
      if (psVar16 != psVar12) {
        bVar22 = false;
        psVar7 = asStack_48;
        psStack_6c = (short *)0x0;
        bVar1 = false;
        psVar9 = *(short **)(psVar14 + 0x14);
        do {
          if (*(int *)(psVar14 + 0xc) == iVar3) {
            uVar21 = *(uint *)(psVar14 + 8);
            iVar4 = *(int *)(psVar14 + 10);
            uVar10 = *(uint *)(psVar7 + 4);
            iVar3 = *(int *)(psVar7 + 6);
            if (*psVar14 == *psVar7) {
              iVar5 = iVar3 + -1 + (uint)(uVar10 != 0);
              bVar22 = uVar21 < uVar10 - 1;
              if ((int)((iVar4 - iVar5) - (uint)bVar22) < 0 !=
                  (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)bVar22)))
              goto LAB_0c113216;
              uVar15 = *(uint *)(psVar7 + 8);
              iVar18 = *(int *)(psVar7 + 10);
              uVar17 = *(uint *)(psVar14 + 4);
              iVar5 = *(int *)(psVar14 + 6);
              iVar19 = iVar5 + -1 + (uint)(uVar17 != 0);
              bVar22 = uVar15 < uVar17 - 1;
              if ((int)((iVar18 - iVar19) - (uint)bVar22) < 0 !=
                  (SBORROW4(iVar18,iVar19) != SBORROW4(iVar18 - iVar19,(uint)bVar22)))
              goto LAB_0c112f44;
              if ((int)((iVar3 - iVar5) - (uint)(uVar10 < uVar17)) < 0 ==
                  (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)(uVar10 < uVar17)))) {
                *(uint *)(psVar7 + 4) = uVar17;
                *(int *)(psVar7 + 6) = iVar5;
                uVar21 = *(uint *)(psVar14 + 8);
                iVar4 = *(int *)(psVar14 + 10);
              }
              else {
                *(uint *)(psVar14 + 4) = uVar10;
                *(int *)(psVar14 + 6) = iVar3;
                uVar15 = *(uint *)(psVar7 + 8);
                iVar18 = *(int *)(psVar7 + 10);
              }
              if ((int)((iVar4 - iVar18) - (uint)(uVar21 < uVar15)) < 0 ==
                  (SBORROW4(iVar4,iVar18) != SBORROW4(iVar4 - iVar18,(uint)(uVar21 < uVar15)))) {
                *(uint *)(psVar7 + 8) = uVar21;
                *(int *)(psVar7 + 10) = iVar4;
              }
              else {
                *(uint *)(psVar14 + 8) = uVar15;
                *(int *)(psVar14 + 10) = iVar18;
              }
              if (bVar1) {
                iVar3 = *(int *)(psVar14 + 0x12);
                **(int **)(psVar14 + 0x14) = iVar3;
                *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(psVar14 + 0x14);
                aod_alarm_cb();
                bVar22 = bVar1;
              }
              else {
                bVar1 = true;
                psVar7 = psVar14;
                bVar22 = true;
              }
            }
            else if ((int)((iVar4 - iVar3) - (uint)(uVar21 < uVar10)) < 0 ==
                     (SBORROW4(iVar4,iVar3) != SBORROW4(iVar4 - iVar3,(uint)(uVar21 < uVar10)))) {
              uVar15 = *(uint *)(psVar7 + 8);
              uVar17 = *(uint *)(psVar14 + 4);
              iVar18 = *(int *)(psVar14 + 6);
              iVar5 = *(int *)(psVar7 + 10);
              if ((int)((iVar5 - iVar18) - (uint)(uVar15 < uVar17)) < 0 !=
                  (SBORROW4(iVar5,iVar18) != SBORROW4(iVar5 - iVar18,(uint)(uVar15 < uVar17))))
              goto LAB_0c112f44;
              psVar13 = psVar14;
              if (*psVar7 == 2) {
                if ((int)((iVar18 - iVar3) - (uint)(uVar17 < uVar10)) < 0 ==
                    (SBORROW4(iVar18,iVar3) != SBORROW4(iVar18 - iVar3,(uint)(uVar17 < uVar10)))) {
                  if ((int)((iVar5 - iVar4) - (uint)(uVar15 < uVar21)) < 0 ==
                      (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)(uVar15 < uVar21)))) {
LAB_0c11322e:
                    iVar3 = *(int *)(psVar14 + 0x12);
                    **(int **)(psVar14 + 0x14) = iVar3;
                    *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(psVar14 + 0x14);
                    aod_alarm_cb();
                    goto LAB_0c113128;
                  }
                  goto LAB_0c112f9e;
                }
                psStack_6c = psVar14;
                if ((int)((iVar5 - iVar4) - (uint)(uVar15 < uVar21)) < 0 !=
                    (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)(uVar15 < uVar21))))
                goto LAB_0c112f9e;
                bVar1 = true;
                bVar22 = true;
              }
              else if ((int)((iVar18 - iVar3) - (uint)(uVar17 < uVar10)) < 0 ==
                       (SBORROW4(iVar18,iVar3) != SBORROW4(iVar18 - iVar3,(uint)(uVar17 < uVar10))))
              {
                if ((int)((iVar5 - iVar4) - (uint)(uVar15 < uVar21)) < 0 !=
                    (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)(uVar15 < uVar21)))) {
                  if (!bVar1) goto LAB_0c112f4c;
                  goto LAB_0c112f9e;
                }
                if (bVar1) goto LAB_0c11322e;
                uVar6 = *(undefined4 *)(psVar7 + 2);
                uVar8 = *(undefined4 *)(psVar7 + 4);
                uVar11 = *(undefined4 *)(psVar7 + 6);
                *(undefined4 *)psVar14 = *(undefined4 *)psVar7;
                *(undefined4 *)(psVar14 + 2) = uVar6;
                *(undefined4 *)(psVar14 + 4) = uVar8;
                *(undefined4 *)(psVar14 + 6) = uVar11;
                uVar6 = *(undefined4 *)(psVar7 + 10);
                uVar8 = *(undefined4 *)(psVar7 + 0xc);
                uVar11 = *(undefined4 *)(psVar7 + 0xe);
                *(undefined4 *)(psVar14 + 8) = *(undefined4 *)(psVar7 + 8);
                *(undefined4 *)(psVar14 + 10) = uVar6;
                *(undefined4 *)(psVar14 + 0xc) = uVar8;
                *(undefined4 *)(psVar14 + 0xe) = uVar11;
LAB_0c113128:
                bVar1 = true;
                bVar22 = true;
              }
              else {
                if ((int)((iVar5 - iVar4) - (uint)(uVar15 < uVar21)) < 0 !=
                    (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)(uVar15 < uVar21)))) {
                  psStack_6c = psVar14;
                  if (bVar1) goto LAB_0c11331e;
                  goto LAB_0c112f4c;
                }
                psStack_6c = psVar14;
                bVar22 = true;
              }
            }
            else {
LAB_0c113216:
              bVar22 = true;
            }
          }
          else if (bVar22) goto LAB_0c112f44;
          psVar14 = psVar9 + -0x12;
          psVar12 = psVar9;
          if (psVar16 == psVar9) goto LAB_0c112f44;
          iVar3 = *(int *)(psVar7 + 0xc);
          psVar9 = *(short **)(psVar9 + 2);
        } while( true );
      }
      psVar13 = (short *)0x0;
      psStack_6c = (short *)0x0;
      psVar7 = asStack_48;
      goto LAB_0c112f52;
    }
    if (asStack_48[0] == 1) {
      while (psVar14 = psVar7 + -0x12, psVar9 = psVar14, psVar16 != psVar7) {
        while (((iVar4 = *(int *)(psVar9 + 10),
                (int)((iVar4 - iStack_3c) - (uint)(*(uint *)(psVar9 + 8) < uStack_40)) < 0 !=
                (SBORROW4(iVar4,iStack_3c) !=
                SBORROW4(iVar4 - iStack_3c,(uint)(*(uint *)(psVar9 + 8) < uStack_40))) ||
                (iVar4 = *(int *)(psVar9 + 6),
                (int)((iStack_34 - iVar4) - (uint)(uStack_38 < *(uint *)(psVar9 + 4))) < 0 !=
                (SBORROW4(iStack_34,iVar4) !=
                SBORROW4(iStack_34 - iVar4,(uint)(uStack_38 < *(uint *)(psVar9 + 4)))))) ||
               (iVar3 == *(int *)(psVar9 + 0xc)))) {
          psVar13 = psVar9 + 0x14;
          psVar9 = *(short **)psVar13 + -0x12;
          if (psVar16 == *(short **)psVar13) goto LAB_0c113062;
        }
        if (param_3 != 0) goto LAB_0c113392;
        *(int *)(psVar16 + 10) = *(int *)(psVar16 + 10) + 1;
        FUN_0c12697c(0x200c8528);
        FUN_0c146944(psVar16 + 4);
        lv_cache_entry_dec_ref(0x200c8528);
        psVar7 = *(short **)(psVar16 + 2);
        *(int *)(psVar16 + 10) = *(int *)(psVar16 + 10) + -1;
      }
    }
    else {
      while (psVar14 = psVar7 + -0x12, psVar9 = psVar14, psVar16 != psVar7) {
        while (((iVar4 = *(int *)(psVar9 + 10),
                (int)((iVar4 - iStack_3c) - (uint)(*(uint *)(psVar9 + 8) < uStack_40)) < 0 !=
                (SBORROW4(iVar4,iStack_3c) !=
                SBORROW4(iVar4 - iStack_3c,(uint)(*(uint *)(psVar9 + 8) < uStack_40))) ||
                (iVar4 = *(int *)(psVar9 + 6),
                (int)((iStack_34 - iVar4) - (uint)(uStack_38 < *(uint *)(psVar9 + 4))) < 0 !=
                (SBORROW4(iStack_34,iVar4) !=
                SBORROW4(iStack_34 - iVar4,(uint)(uStack_38 < *(uint *)(psVar9 + 4)))))) ||
               ((*psVar9 != 1 || (iVar3 == *(int *)(psVar9 + 0xc)))))) {
          psVar13 = psVar9 + 0x14;
          psVar9 = *(short **)psVar13 + -0x12;
          if (psVar16 == *(short **)psVar13) goto LAB_0c113062;
        }
        if (param_3 != 0) goto LAB_0c113392;
        *(int *)(psVar16 + 10) = *(int *)(psVar16 + 10) + 1;
        FUN_0c12697c(0x200c8528);
        FUN_0c146944(psVar16 + 4);
        lv_cache_entry_dec_ref(0x200c8528);
        psVar7 = *(short **)(psVar16 + 2);
        *(int *)(psVar16 + 10) = *(int *)(psVar16 + 10) + -1;
      }
    }
    psVar13 = (short *)0x0;
    psVar7 = asStack_48;
    psStack_6c = (short *)0x0;
    psVar12 = psVar9 + 0x12;
    goto LAB_0c112f56;
  }
  if (asStack_48[0] == 2) goto LAB_0c112fe6;
  psVar16 = (short *)screen_init(0x18);
  if (psVar16 != (short *)0x0) {
    iVar4 = FUN_0c1306d8(iVar2);
    if (iVar4 == 0) {
      aod_alarm_cb(psVar16);
    }
    else {
      iStack_50 = iVar4;
      psStack_4c = psVar16;
      iVar5 = FUN_0c12a184(iVar4,psVar16,1,&iStack_54,0x200eefb4);
      if (iVar5 != 0) {
        *(short **)psVar16 = psVar16;
        *(short **)(psVar16 + 2) = psVar16;
        FUN_0c12a25c(psVar16 + 4,0);
        psVar14 = (short *)(*(int *)(psVar16 + 2) + -0x24);
        goto LAB_0c113062;
      }
      aod_alarm_cb(iVar4);
      aod_alarm_cb(psVar16);
    }
  }
  iVar3 = -0xc;
LAB_0c112fe8:
  FUN_0c12697c(0x200c8528);
LAB_0c112fee:
  FUN_0c126d28(iVar2);
  return iVar3;
LAB_0c113392:
  iVar3 = -0xb;
LAB_0c1132dc:
  if ((psVar16 == psVar7) && (*(int *)(psVar16 + 10) == 0)) goto LAB_0c1132ec;
  goto LAB_0c112fe8;
LAB_0c112f44:
  if (bVar1) goto LAB_0c112fb8;
  psVar13 = (short *)0x0;
LAB_0c112f4c:
  asStack_48[0] = *psVar7;
LAB_0c112f52:
  psVar9 = psVar14;
  if (asStack_48[0] != 2) {
LAB_0c112f56:
    psVar14 = (short *)screen_init(0x30);
    if (psVar14 == (short *)0x0) {
LAB_0c1133da:
      iVar3 = -0xc;
      psVar7 = *(short **)(psVar16 + 2);
      goto LAB_0c1132dc;
    }
    *(int *)(psVar14 + 0x10) = param_1;
    uVar6 = *(undefined4 *)(psVar7 + 2);
    uVar8 = *(undefined4 *)(psVar7 + 4);
    uVar11 = *(undefined4 *)(psVar7 + 6);
    *(undefined4 *)psVar14 = *(undefined4 *)psVar7;
    *(undefined4 *)(psVar14 + 2) = uVar6;
    *(undefined4 *)(psVar14 + 4) = uVar8;
    *(undefined4 *)(psVar14 + 6) = uVar11;
    uVar11 = *(undefined4 *)(psVar7 + 0xe);
    uVar6 = *(undefined4 *)(psVar7 + 8);
    uVar8 = *(undefined4 *)(psVar7 + 10);
    *(undefined4 *)(psVar14 + 0xc) = *(undefined4 *)(psVar7 + 0xc);
    *(undefined4 *)(psVar14 + 8) = uVar6;
    *(undefined4 *)(psVar14 + 10) = uVar8;
    *(undefined4 *)(psVar14 + 0xe) = uVar11;
    *(undefined4 *)(psVar14 + 0x12) = *(undefined4 *)(psVar9 + 0x12);
    *(short **)(psVar14 + 0x14) = psVar12;
    *(short **)(*(int *)(psVar9 + 0x12) + 4) = psVar14 + 0x12;
    *(short **)(psVar9 + 0x12) = psVar14 + 0x12;
    if (psVar13 == (short *)0x0) {
LAB_0c112fb8:
      if (psStack_6c == (short *)0x0) goto LAB_0c112fcc;
    }
    else {
LAB_0c112f9e:
      if (psStack_6c != psVar13) {
        uVar10 = *(uint *)(psVar7 + 8);
        iVar3 = *(int *)(psVar7 + 10);
        *(uint *)(psVar13 + 4) = uVar10 + 1;
        *(uint *)(psVar13 + 6) = iVar3 + (uint)(0xfffffffe < uVar10);
        goto LAB_0c112fb8;
      }
LAB_0c11331e:
      psStack_6c = (short *)screen_init(0x30);
      if (psStack_6c == (short *)0x0) goto LAB_0c1133da;
      psVar9 = psStack_6c;
      psVar12 = psVar13;
      do {
        uVar20 = *(undefined4 *)psVar12;
        uVar11 = *(undefined4 *)(psVar12 + 2);
        uVar6 = *(undefined4 *)(psVar12 + 4);
        uVar8 = *(undefined4 *)(psVar12 + 6);
        psVar12 = psVar12 + 8;
        *(undefined4 *)psVar9 = uVar20;
        *(undefined4 *)(psVar9 + 2) = uVar11;
        *(undefined4 *)(psVar9 + 4) = uVar6;
        *(undefined4 *)(psVar9 + 6) = uVar8;
        psVar9 = psVar9 + 8;
      } while (psVar12 != psVar13 + 0x18);
      *(undefined4 *)(psStack_6c + 0x12) = *(undefined4 *)(psVar14 + 0x12);
      *(short **)(psStack_6c + 0x14) = psVar14 + 0x12;
      *(short **)(*(int *)(psVar14 + 0x12) + 4) = psStack_6c + 0x12;
      *(short **)(psVar14 + 0x12) = psStack_6c + 0x12;
      uVar10 = *(uint *)(psVar7 + 8);
      iVar3 = *(int *)(psVar7 + 10);
      *(uint *)(psVar13 + 4) = uVar10 + 1;
      *(uint *)(psVar13 + 6) = iVar3 + (uint)(0xfffffffe < uVar10);
    }
    iVar4 = *(int *)(psVar7 + 4);
    iVar3 = *(int *)(psVar7 + 6);
    *(int *)(psStack_6c + 8) = iVar4 + -1;
    *(uint *)(psStack_6c + 10) = iVar3 + -1 + (uint)(iVar4 != 0);
  }
LAB_0c112fcc:
  *(undefined1 *)(param_1 + 0x18) = 1;
  if (*(int *)(psVar16 + 10) != 0) {
    iVar3 = 0;
    FUN_0c1470d0(psVar16 + 4);
    psVar7 = *(short **)(psVar16 + 2);
    goto LAB_0c1132dc;
  }
  iVar3 = 0;
  if (*(short **)(psVar16 + 2) != psVar16) {
LAB_0c112fe6:
    iVar3 = 0;
    goto LAB_0c112fe8;
  }
LAB_0c1132ec:
  iStack_50 = iVar2;
  FUN_0c12a184(iVar2,psStack_4c,2,0,0x200eefb4);
  goto LAB_0c112fe8;
}


