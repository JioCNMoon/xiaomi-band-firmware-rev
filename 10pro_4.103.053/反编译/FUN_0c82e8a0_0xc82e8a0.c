// FUN_0c82e8a0 @ 0xc82e8a0  (thumb)

void FUN_0c82e8a0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  ushort *puVar11;
  char *pcVar12;
  ushort *puVar13;
  undefined1 *puVar14;
  undefined2 *puVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined1 uVar20;
  uint uVar21;
  ushort uVar22;
  undefined4 *puVar23;
  uint uVar24;
  undefined1 *puVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int *piVar29;
  int iVar30;
  undefined2 *puVar31;
  undefined2 *puVar32;
  int *piVar33;
  int *piVar34;
  bool bVar35;
  uint uStack_b8;
  undefined1 *puStack_ac;
  undefined4 *puStack_a8;
  undefined1 *puStack_a4;
  uint uStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *apuStack_8c [3];
  undefined4 uStack_80;
  int aiStack_74 [3];
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  FUN_0ca4ef40(6,0,0x2ccb2738,0x2ccb1358,0x2cded390);
  if (param_2 == 0) {
    uVar6 = 0x2ccd9bf8;
LAB_0c82f4f0:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded390,uVar6);
    return;
  }
  if (param_3 == (undefined4 *)0x0) {
    uVar6 = 0x2cbef4a4;
    goto LAB_0c82f4f0;
  }
  if (cRam20115841 == '\0') {
    aiStack_74[0] = CONCAT13(aiStack_74[0]._3_1_,0x220000);
    cRam20115841 = '\x01';
    aiStack_74[0] = CONCAT22(aiStack_74[0]._2_2_,0x2222);
    func_0x0c5960a0(0x20115844);
    func_0x0c597358(0x20115844,0x20);
    func_0x0c597088(0x20115844,0xff);
    uStack_9c = uStack_9c & 0xff000000;
    func_0x0c596de0(0x20115844,uStack_9c);
    func_0x0c596938(0x20115844,0xff);
    func_0x0c597218(0x20115844,3);
    func_0x0c596bb8(0x20115844,aiStack_74[0]);
    if (bRam20115840 == 0) {
      auStack_98[0] = 0;
      goto LAB_0c82ef62;
    }
  }
  else {
    auStack_98[0] = bRam20115840;
    if (bRam20115840 == 0) {
LAB_0c82ef62:
      auStack_98[1] = 0;
      aiStack_74[0] = CONCAT13(aiStack_74[0]._3_1_,0x470000);
      bRam20115840 = 1;
      aiStack_74[0] = CONCAT22(aiStack_74[0]._2_2_,0x88ff);
      func_0x0c5960a0(0x20115850);
      func_0x0c597358(0x20115850,0x20);
      func_0x0c597088(0x20115850,0xff);
      auStack_98[2] = auStack_98[0];
      func_0x0c596de0(0x20115850,auStack_98._0_3_);
      func_0x0c596938(0x20115850,0xff);
      func_0x0c597218(0x20115850,3);
      func_0x0c596bb8(0x20115850,aiStack_74[0]);
    }
  }
  iRam2011585c = FUN_0c827008();
  if ((puRam201158d0 == (undefined4 *)0x0) &&
     (puRam201158d0 = (undefined4 *)ps_record_2(1,0xc0), puRam201158d0 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded37c,0x2ccb1e00);
    return;
  }
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(0x2ccb1e58);
  *puVar23 = uVar6;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(0x2cc43248);
  puVar23[1] = uVar6;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(0x2cbe2e58);
  puVar23[2] = uVar6;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(0x2ccb1e34);
  puVar23[3] = uVar6;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(0x2cca939c);
  puVar23[4] = uVar6;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(uRam2cdc3d1c);
  puVar23[5] = uVar6;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(0x2ccb2758);
  puVar23[6] = uVar6;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(uRam2cdc3d4c);
  puVar23[7] = uVar6;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(0x2cc60690);
  puVar23[8] = uVar6;
  uVar5 = uRam2cdc3d58;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(uRam2cdc3d58);
  puVar23[9] = uVar6;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(uRam2cdc3d40);
  puVar23[10] = uVar6;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(0x2cc61a8c);
  puVar23[0xb] = uVar6;
  uVar9 = uRam2cdc3d24;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(uRam2cdc3d24);
  puVar23[0xc] = uVar6;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(0x2cc9a138);
  puVar23[0xd] = uVar6;
  uVar6 = uRam2cdc3d04;
  puVar23 = puRam201158d0;
  uVar7 = FUN_0ca41974(uRam2cdc3d04);
  puVar23[0xe] = uVar7;
  puVar23 = puRam201158d0;
  uVar7 = FUN_0ca41974(0x2ccb2768);
  puVar23[0xf] = uVar7;
  uVar7 = uRam2cdc3d0c;
  puVar23 = puRam201158d0;
  uVar8 = FUN_0ca41974(uRam2cdc3d0c);
  puVar23[0x10] = uVar8;
  puVar23 = puRam201158d0;
  uVar8 = FUN_0ca41974(uRam2cdc3d18);
  puVar23[0x11] = uVar8;
  puVar23 = puRam201158d0;
  uVar8 = FUN_0ca41974(0x2cc4a2c4);
  puVar23[0x12] = uVar8;
  puVar23 = puRam201158d0;
  uVar8 = FUN_0ca41974(0x2ccb277c);
  puVar23[0x13] = uVar8;
  puVar23 = puRam201158d0;
  uVar9 = FUN_0ca41974(uVar9);
  puVar23[0x14] = uVar9;
  puVar23 = puRam201158d0;
  uVar9 = FUN_0ca41974(0x2ccb2758);
  puVar23[0x15] = uVar9;
  puVar23 = puRam201158d0;
  uVar9 = FUN_0ca41974(uRam2cdc3d34);
  puVar23[0x16] = uVar9;
  puVar23 = puRam201158d0;
  uVar9 = FUN_0ca41974(uRam2cdc3d2c);
  puVar23[0x17] = uVar9;
  puVar23 = puRam201158d0;
  uVar9 = FUN_0ca41974(uRam2cdc3d30);
  puVar23[0x18] = uVar9;
  puVar23 = puRam201158d0;
  uVar9 = FUN_0ca41974(uRam2cdc3d28);
  puVar23[0x19] = uVar9;
  puVar23 = puRam201158d0;
  uVar9 = FUN_0ca41974(uVar5);
  puVar23[0x1a] = uVar9;
  puVar23 = puRam201158d0;
  uVar9 = FUN_0ca41974(0x2cc616c4);
  puVar23[0x1b] = uVar9;
  puVar23 = puRam201158d0;
  uVar9 = FUN_0ca41974(0x2ccb278c);
  puVar23[0x1c] = uVar9;
  puVar23 = puRam201158d0;
  uVar9 = FUN_0ca41974(uRam2cdc3d3c);
  puVar23[0x1d] = uVar9;
  puVar23 = puRam201158d0;
  uVar9 = FUN_0ca41974(uRam2cdc3d10);
  puVar23[0x1e] = uVar9;
  puVar23 = puRam201158d0;
  uVar9 = FUN_0ca41974(0x2cbe2e58);
  puVar23[0x1f] = uVar9;
  puVar23 = puRam201158d0;
  uVar9 = FUN_0ca41974(uRam2cdc3d14);
  puVar23[0x20] = uVar9;
  puVar23 = puRam201158d0;
  uVar9 = FUN_0ca41974(0x2ccb27a0);
  puVar23[0x21] = uVar9;
  puVar23 = puRam201158d0;
  uVar9 = FUN_0ca41974(0x2ccb27b4);
  puVar23[0x22] = uVar9;
  puVar23 = puRam201158d0;
  uVar9 = FUN_0ca41974(0x2ccb27b8);
  puVar23[0x23] = uVar9;
  puVar23 = puRam201158d0;
  uVar9 = FUN_0ca41974(0x2cc110dc);
  puVar23[0x24] = uVar9;
  puVar23 = puRam201158d0;
  uVar9 = FUN_0ca41974(0x2ccb27bc);
  puVar23[0x25] = uVar9;
  puVar23 = puRam201158d0;
  uVar7 = FUN_0ca41974(uVar7);
  puVar23[0x26] = uVar7;
  puVar23 = puRam201158d0;
  uVar7 = FUN_0ca41974(0x2ccb27c8);
  puVar23[0x27] = uVar7;
  puVar23 = puRam201158d0;
  uVar7 = FUN_0ca41974(uRam2cdc3d08);
  puVar23[0x28] = uVar7;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(uVar6);
  puVar23[0x29] = uVar6;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(0x2ccb27d4);
  puVar23[0x2a] = uVar6;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(0x2ccb27e0);
  puVar23[0x2b] = uVar6;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(0x2ccb27f0);
  puVar23[0x2c] = uVar6;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(0x2ccb2800);
  puVar23[0x2d] = uVar6;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(uRam2cdc3d50);
  puVar23[0x2e] = uVar6;
  puVar23 = puRam201158d0;
  uVar6 = FUN_0ca41974(uRam2cdc3d44);
  puVar23[0x2f] = uVar6;
  func_0x0c596e18(0x20115860,0,0x70);
  piRam201158a8 = (int *)*param_3;
  uRam201158ac = (undefined1)param_3[1];
  uRam201158a4 = *(undefined1 *)(param_3[3] + 8);
  puVar23 = (undefined4 *)param_3[2];
  uRam201158b0 = *puVar23;
  uRam201158b4 = puVar23[1];
  uRam201158b8 = puVar23[2];
  iRam201158bc = puVar23[3];
  piVar34 = (int *)param_3[3];
  func_0x0c597580(apuStack_8c,0x40);
  func_0x0c597580(0x201158c0,0x40);
  if ((char)piVar34[2] == '\x03') {
    if (*piRam201158a8 == 0) {
      uVar6 = 0x2ccb26c8;
LAB_0c82f6c8:
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded350,uVar6);
      func_0x0c597580(&uStack_80,0xc);
    }
    else {
      if (iRam2011585c == 0) {
        uVar6 = 0x2cc685e0;
        goto LAB_0c82f6c8;
      }
      iVar30 = (**(code **)(iRam2011585c + 0xb0))
                         (iRam2011585c,*piRam201158a8,uRam201158ac,0x8800000);
      if (iVar30 != 0) {
        puStack_a4 = *(undefined1 **)(iVar30 + 0xc);
        iVar28 = *(int *)(iVar30 + 0x10);
        goto LAB_0c82ece0;
      }
      func_0x0c597580(&uStack_80,0xc);
    }
    iVar30 = 0;
    puStack_ac = (undefined1 *)0x0;
  }
  else {
    iVar30 = 0;
    puStack_a4 = (undefined1 *)piVar34[3];
    iVar28 = piVar34[4];
LAB_0c82ece0:
    func_0x0c597580(&uStack_80,0xc);
    puStack_ac = puStack_a4;
    if (puStack_a4 != (undefined1 *)0x0) {
      puVar25 = (undefined1 *)0x0;
      piVar29 = (int *)(iVar28 + -4);
      puStack_ac = (undefined1 *)0x0;
      do {
        piVar29 = piVar29 + 1;
        iVar28 = *piVar29;
        if (*piRam201158a8 == 0) {
          uVar6 = 0x2ccb26c8;
LAB_0c82f23c:
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded350,uVar6);
LAB_0c82f24e:
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded340,0x2cbecdd4);
LAB_0c82f262:
          FUN_0ca4ef40(3,0,0x2ccb2814,0x2ccb1358,0x2cded368);
        }
        else {
          if (iRam2011585c == 0) {
            uVar6 = 0x2cc685e0;
            goto LAB_0c82f23c;
          }
          iVar10 = (**(code **)(iRam2011585c + 0xb0))
                             (iRam2011585c,*piRam201158a8,uRam201158ac,iVar28);
          if (iVar10 == 0) goto LAB_0c82f24e;
          bVar1 = *(byte *)(iVar10 + 0x44);
          cVar2 = *(char *)(iVar10 + 0x2c);
          if (*piRam201158a8 == 0) {
            uVar6 = 0x2ccb26c8;
LAB_0c82f2ec:
            FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded39c,uVar6);
          }
          else {
            if (iRam2011585c == 0) {
              uVar6 = 0x2cc685e0;
              goto LAB_0c82f2ec;
            }
            (**(code **)(iRam2011585c + 0xb4))(iRam2011585c,*piRam201158a8,uRam201158ac,iVar28);
          }
          if (cVar2 == '\x13') goto LAB_0c82f262;
          if ((cVar2 == '\v') && ((int)((uint)bVar1 << 0x1a) < 0)) {
            puVar14 = (undefined1 *)func_0x0c5971d0(&uStack_80);
            *puVar14 = 0xb;
            *(undefined4 *)(puVar14 + 5) = 0;
            *(undefined4 *)(puVar14 + 1) = 0;
            *(undefined4 *)(puVar14 + 8) = 0;
            iVar28 = *piVar29;
            *(int *)(puVar14 + 4) = iVar28;
            if (((char)uRam201158b0 == '\0') && (iVar28 == iRam201158bc)) {
              puStack_ac = puVar14;
            }
          }
          else {
            iVar28 = func_0x0c5971d0(apuStack_8c);
            func_0x0c596e18(iVar28,0,0x40);
            *(char *)(iVar28 + 2) = cVar2;
            iVar10 = *piVar29;
            *(int *)(iVar28 + 0x18) = iVar10;
            if (iVar10 == iRam201158bc) {
              puRam201158cc = puVar25;
            }
          }
        }
        puVar25 = puVar25 + 1;
      } while (puVar25 != puStack_a4);
    }
  }
  puStack_a8 = &uStack_80;
  iVar28 = func_0x0c5967e8(puStack_a8);
  if (iVar28 == 0) {
    iVar28 = func_0x0c5971d0(apuStack_8c);
    func_0x0c596e18(iVar28,0,0x40);
    func_0x0c597580(iVar28 + 8,0xc);
    *(undefined1 *)(iVar28 + 0x14) = 0;
    iVar10 = func_0x0c5967e8(puStack_a8);
    if (iVar10 == 0) {
      if (puStack_ac == (undefined1 *)0x0) {
        puVar25 = (undefined1 *)func_0x0c597308(puStack_a8);
        *(undefined1 *)(iVar28 + 2) = *puVar25;
        uVar6 = *(undefined4 *)(puVar25 + 4);
      }
      else {
        *(undefined1 *)(iVar28 + 2) = *puStack_ac;
        uVar6 = *(undefined4 *)(puStack_ac + 4);
      }
      *(undefined4 *)(iVar28 + 0x18) = uVar6;
      for (puVar23 = (undefined4 *)func_0x0c597308(puStack_a8); puVar23 != (undefined4 *)0x0;
          puVar23 = (undefined4 *)func_0x0c597628(puStack_a8,puVar23)) {
        puVar18 = (undefined4 *)func_0x0c5971d0(iVar28 + 8);
        uVar6 = puVar23[1];
        uVar7 = puVar23[2];
        *puVar18 = *puVar23;
        puVar18[1] = uVar6;
        puVar18[2] = uVar7;
      }
    }
  }
  if (((char)piVar34[2] == '\x03') || (*piVar34 == 0x8800000)) {
    iVar28 = (**(code **)(iRam200eb21c + 0x14))();
    if (iVar28 == 0) {
      FUN_0ca4ef40(4,0,0x2ccb2838,0x2ccb1358,0x2cded328);
      goto LAB_0c82edc6;
    }
    puVar15 = (undefined2 *)func_0x0c596660(iVar28 << 1);
    if (puVar15 == (undefined2 *)0x0) {
      FUN_0ca4ef40(4,0,0x2ccb2858,0x2ccb1358,0x2cded328);
      goto LAB_0c82edc6;
    }
    iVar28 = (**(code **)(iRam200eb21c + 0x20))(puVar15,iVar28 << 1,4);
    if (iVar28 == 0) {
      FUN_0ca4ef40(4,0,0x2ccb2838,0x2ccb1358,0x2cded328);
    }
    else {
      puVar31 = puVar15;
      do {
        puVar32 = puVar31 + 1;
        iVar10 = (**(code **)(iRam200eb21c + 0x80))(*puVar31);
        if (iVar10 != 0) {
          piVar34 = (int *)func_0x0c596660(iVar10 << 2);
          if (piVar34 == (int *)0x0) {
            FUN_0ca4ef40(4,0,0x2ccb2858,0x2ccb1358,0x2cded328);
            break;
          }
          iVar10 = (**(code **)(iRam200eb21c + 0x84))(*puVar31,piVar34,iVar10);
          if (iVar10 != 0) {
            piVar29 = piVar34;
            do {
              piVar33 = piVar29 + 1;
              pcVar12 = (char *)*piVar29;
              if ((((pcVar12 != (char *)0x0) && (*pcVar12 == '\n')) &&
                  (iVar16 = (**(code **)(pcVar12 + 0x38))(0), iVar16 != 0)) &&
                 ((*(code **)(*piVar29 + 0x40) != (code *)0x0 &&
                  (iVar16 = (**(code **)(*piVar29 + 0x40))(0), iVar16 != 0)))) {
                uVar6 = (**(code **)(*piVar29 + 0x40))(0);
                iVar16 = 0;
                do {
                  if ((puRam201158d0[iVar16 + 1] != 0) &&
                     (iVar17 = func_0x0c597140(uVar6), iVar17 == 0)) {
                    iVar17 = func_0x0c5971d0(apuStack_8c);
                    func_0x0c596e18(iVar17,0,0x40);
                    *(char *)(iVar17 + 2) = (char)iVar16;
                    *(undefined1 *)(iVar17 + 0x14) = 1;
                    *(undefined4 *)(iVar17 + 0x18) = *(undefined4 *)(*piVar29 + 4);
                    break;
                  }
                  iVar16 = iVar16 + 1;
                } while (iVar16 != 0x13);
              }
              piVar29 = piVar33;
            } while (piVar33 != piVar34 + iVar10);
          }
          func_0x0c596b38(piVar34);
        }
        puVar31 = puVar32;
      } while (puVar15 + iVar28 != puVar32);
    }
    func_0x0c596b38(puVar15);
    uStack_b8 = func_0x0c5967e8(apuStack_8c);
    if (uStack_b8 == 0) goto LAB_0c82edd6;
LAB_0c82f4aa:
    FUN_0ca4ef40(3,0,0x2ccb287c,0x2ccb1358,0x2cded310);
  }
  else {
LAB_0c82edc6:
    uStack_b8 = func_0x0c5967e8(apuStack_8c);
    if (uStack_b8 != 0) goto LAB_0c82f4aa;
LAB_0c82edd6:
    func_0x0c596e18(aiStack_74,uStack_b8,0x4c);
    iVar28 = func_0x0c597308(apuStack_8c);
    if (iVar28 == 0) {
      uStack_b8 = 0;
    }
    else {
      do {
        uVar26 = (uint)*(byte *)(iVar28 + 2);
        aiStack_74[uVar26] = aiStack_74[uVar26] + 1;
        if ((uStack_b8 == 0) && (uStack_b8 = uVar26, uVar26 != 0)) {
          uStack_b8 = 1;
        }
        iVar28 = func_0x0c597628(apuStack_8c);
      } while (iVar28 != 0);
    }
    func_0x0c597580(0x201158c0,0x40);
    uVar26 = 0;
    bVar3 = true;
    uVar6 = uStack_80;
joined_r0x0c82ee30:
    do {
      uStack_80 = uVar6;
      if (uVar26 == 0x12) {
        uStack_80._3_1_ = (undefined1)((uint)uVar6 >> 0x18);
        if (aiStack_74[0] < 1) break;
        puVar13 = (ushort *)func_0x0c597308(apuStack_8c);
        if (puVar13 == (ushort *)0x0) break;
        uVar27 = 0;
        uVar26 = 0x13;
      }
      else {
        if ((aiStack_74[uVar26 + 1] < 1) ||
           (puVar13 = (ushort *)func_0x0c597308(apuStack_8c), puVar13 == (ushort *)0x0)) {
          uVar26 = uVar26 + 1;
          uVar6 = uStack_80;
          goto joined_r0x0c82ee30;
        }
        uVar26 = uVar26 + 1;
        uVar27 = uVar26 & 0xff;
      }
      sVar4 = 1;
      do {
        while (puVar11 = (ushort *)func_0x0c597628(apuStack_8c,puVar13), (byte)puVar13[1] != uVar27)
        {
          puVar13 = puVar11;
          if (puVar11 == (ushort *)0x0) goto LAB_0c82f06a;
        }
        if ((char)puVar13[10] == '\0') {
          if (*piRam201158a8 == 0) {
            uVar6 = 0x2ccb26c8;
LAB_0c82f214:
            FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded350,uVar6);
          }
          else {
            if (iRam2011585c == 0) {
              uVar6 = 0x2cc685e0;
              goto LAB_0c82f214;
            }
            iVar28 = (**(code **)(iRam2011585c + 0xb0))(iRam2011585c,*piRam201158a8,uRam201158ac);
            if (iVar28 != 0) {
              *(int *)(puVar13 + 0xe) = iVar28;
              if (iRam2011585c == 0) {
                pcVar12 = (char *)0x2ccef414;
                if (*piRam201158a8 == 0) goto LAB_0c82f2cc;
LAB_0c82f630:
                uVar6 = 0x2cc685e0;
LAB_0c82f2ce:
                FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded350,uVar6);
LAB_0c82f2e0:
                uVar6 = 0xc0;
                *(undefined1 *)((int)puVar13 + 3) = 1;
              }
              else {
                pcVar12 = (char *)(**(code **)(iRam2011585c + 0xcc))(iRam2011585c,iVar28);
                if (pcVar12 == (char *)0x0) {
                  pcVar12 = (char *)0x2ccef414;
                }
                else if (-1 < *(char *)(iVar28 + 0x45)) {
                  pcVar12 = (char *)FUN_0ca41974(iVar28 + 8);
                }
                uVar6 = *(undefined4 *)(iVar28 + 0x34);
                if (*piRam201158a8 == 0) {
LAB_0c82f2cc:
                  uVar6 = 0x2ccb26c8;
                  goto LAB_0c82f2ce;
                }
                if (iRam2011585c == 0) goto LAB_0c82f630;
                iVar28 = (**(code **)(iRam2011585c + 0xb0))
                                   (iRam2011585c,*piRam201158a8,uRam201158ac);
                if (iVar28 == 0) goto LAB_0c82f2e0;
                uVar24 = (uint)*(ushort *)(iVar28 + 0xc);
                if ((uVar24 == 0) || (uVar21 = (uint)*(ushort *)(iVar28 + 0xe), uVar21 == 0)) {
LAB_0c82f1bc:
                  uVar20 = 1;
                }
                else {
                  uVar19 = uVar24;
                  if (uVar24 < uVar21) {
                    uVar19 = uVar21;
                  }
                  if (uVar19 < 0x65) goto LAB_0c82f1bc;
                  uVar21 = (uVar24 * 10) / uVar21;
                  if (uVar21 < 0x15) {
                    if (uVar19 < 0x91) {
                      uVar21 = uVar21 - 9;
                      bVar35 = uVar21 < 3;
                      if (bVar35) {
                        uVar21 = 1;
                      }
                      uVar20 = (undefined1)uVar21;
                      if (!bVar35) {
                        uVar20 = 3;
                      }
                    }
                    else {
                      uVar20 = 3;
                    }
                  }
                  else {
                    uVar20 = 4;
                  }
                }
                *(undefined1 *)((int)puVar13 + 3) = uVar20;
                if (*piRam201158a8 == 0) {
                  uVar6 = 0x2ccb26c8;
LAB_0c82f614:
                  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded39c,uVar6);
                }
                else {
                  if (iRam2011585c == 0) {
                    uVar6 = 0x2cc685e0;
                    goto LAB_0c82f614;
                  }
                  (**(code **)(iRam2011585c + 0xb4))(iRam2011585c,*piRam201158a8,uRam201158ac,uVar6)
                  ;
                }
                if (*(byte *)((int)puVar13 + 3) - 1 < 5) {
                  uVar6 = *(undefined4 *)((uint)*(byte *)((int)puVar13 + 3) * 0x10 + 0x2cded3d8);
                }
                else {
                  uVar6 = 0xc0;
                }
              }
              if ((pcVar12 != (char *)0x0) && (*pcVar12 != '\0')) {
                uVar7 = FUN_0c909348(0x20119f74);
                goto LAB_0c82f0b2;
              }
              goto LAB_0c82f110;
            }
          }
          *(undefined2 *)((int)puVar13 + 3) = 0x101;
          uVar24 = uStack_b8;
          if (uStack_b8 != 0) {
            uVar22 = 0;
            goto LAB_0c82f128;
          }
LAB_0c82f234:
          uVar22 = (ushort)uVar24 | 0x10;
        }
        else {
          *(undefined1 *)((int)puVar13 + 3) = 2;
          iVar28 = (**(code **)(iRam200eb21c + 0x78))(*(undefined4 *)(puVar13 + 0xc));
          if (((iVar28 == 0) ||
              (pcVar12 = (char *)(**(code **)(iVar28 + 0x38))(0), pcVar12 == (char *)0x0)) ||
             (*pcVar12 == '\0')) {
LAB_0c82f110:
            uVar21 = 1;
            bVar1 = *(byte *)((int)puVar13 + 3);
            *(undefined1 *)(puVar13 + 2) = 1;
            if (bVar1 != 1) goto LAB_0c82f0e4;
LAB_0c82f11a:
            uVar24 = (uint)(1 < uVar21);
            uVar22 = (ushort)(1 < uVar21);
          }
          else {
            uVar7 = FUN_0c909348(0x20119f74);
            uVar6 = 0x120;
LAB_0c82f0b2:
            func_0x0c596f78(auStack_94,pcVar12,uVar7,0,0,uVar6,0);
            iVar28 = FUN_0c909348(0x20119f74);
            if (*(int *)(iVar28 + 0xc) < 1) goto LAB_0c82f110;
            uVar21 = (int)uStack_90 / *(int *)(iVar28 + 0xc) & 0xff;
            if (uVar21 == 0) {
              uVar21 = 1;
            }
            bVar1 = *(byte *)((int)puVar13 + 3);
            *(char *)(puVar13 + 2) = (char)uVar21;
            if (bVar1 == 1) goto LAB_0c82f11a;
LAB_0c82f0e4:
            uVar22 = (ushort)bVar1;
            uVar24 = (uint)(short)uVar22;
          }
          if (uStack_b8 == 0) {
            if (uVar21 == 1) goto LAB_0c82f234;
            uVar22 = (ushort)uVar24 | 0x30;
          }
          else {
LAB_0c82f128:
            if (!bVar3) {
              uVar22 = uVar22 | (sVar4 + 1) * 0x10;
            }
          }
        }
        *puVar13 = uVar22;
        func_0x0c5960c8(apuStack_8c,0x201158c0,puVar13,0);
        bVar3 = false;
        sVar4 = 0;
        puVar13 = puVar11;
      } while (puVar11 != (ushort *)0x0);
LAB_0c82f06a:
      uVar6 = uStack_80;
    } while (uVar26 != 0x13);
    func_0x0c596ba8(apuStack_8c,0);
  }
  if (iVar30 != 0) {
    if (*piRam201158a8 == 0) {
      uVar6 = 0x2ccb26c8;
    }
    else {
      if (iRam2011585c != 0) {
        (**(code **)(iRam2011585c + 0xb4))(iRam2011585c,*piRam201158a8,uRam201158ac,0x8800000);
        goto LAB_0c82ee80;
      }
      uVar6 = 0x2cc685e0;
    }
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded39c,uVar6);
  }
LAB_0c82ee80:
  uVar26 = FUN_0c889960(param_2);
  func_0x0c5964b8(uVar26,0x20);
  func_0x0c596248(uVar26,0x150,0x1e0);
  func_0x0c5975c0(uVar26,0);
  func_0x0c595bc8(uVar26,0);
  func_0x0c596568(uVar26,0);
  func_0x0c595d88(uVar26,0);
  func_0x0c596568(uVar26,0x38,0);
  func_0x0c595d88(uVar26,0x20,0);
  FUN_0c889fd8(uVar26,2);
  FUN_0c889fb8(uVar26,*puRam201158d0,1,0xc82d6e5,0);
  iVar30 = FUN_0c889fc8(uVar26);
  uStack_80 = CONCAT13(uStack_80._3_1_,0xffffff);
  FUN_0c5f9860(iVar30,uStack_80);
  FUN_0c8357d8(*(undefined4 *)(iVar30 + 0x38));
  func_0x0c597290(uVar26,2,0,0);
  uStack_60 = 0xc82d759;
  uStack_5c = 0xc82d759;
  uStack_58 = 0xc82d759;
  uStack_54 = 0;
  aiStack_74[2] = 0xc82e74d;
  fStack_68 = 2.0167555e-31;
  aiStack_74[1] = 0xc82d9c5;
  uStack_64 = 0;
  aiStack_74[0] = 0x201158c0;
  uStack_50 = 0;
  FUN_0c88997c(uVar26,aiStack_74);
  FUN_0c8899d8(uVar26);
  if ((int)puRam201158cc < 1) {
    uRam20115860 = uVar26;
    return;
  }
  uRam20115860 = uVar26;
  uVar6 = func_0x0c595b18(0x201158c0);
  FUN_0c889c18(uRam20115860,puRam201158cc,uVar6);
  FUN_0c88a7c0(uRam20115860);
  uVar26 = uRam20115860;
  uVar6 = FUN_0c88a134(uRam20115860);
  if (-1 < (int)((uint)*(byte *)(uVar26 + 0x58) << 0x1f)) {
    return;
  }
  *(undefined4 *)(uVar26 + 0x4c) = uVar6;
  if (*(char *)(uVar26 + 0x3c) == '\x02') {
    *(byte *)(uVar26 + 0x48) = *(byte *)(uVar26 + 0x48) | 1;
    func_0x0c5966b0(uVar26,&UNK_0c89d7ad);
    uStack_90 = func_0x0c596100(uVar26,0x20000,0x4d);
    uVar27 = uStack_90 & 0xff;
    func_0x0c595d30(&uStack_90);
    fStack_68 = (float)uVar27;
    uStack_5c = 100;
    uStack_90 = uVar26;
    uStack_64 = 0xcf000000;
    uStack_60 = 0x437f0000;
    apuStack_8c[0] = &UNK_0c89d7ad;
    aiStack_74[1] = 0x1c05e5c1;
    func_0x0c597680(&uStack_90);
    if (*(int *)(uVar26 + 0x44) != 0) {
      func_0x0c596470();
      func_0x0c596148(*(undefined4 *)(uVar26 + 0x44));
    }
  }
  (*(code *)0x1c02b969)(uVar26);
  return;
}


