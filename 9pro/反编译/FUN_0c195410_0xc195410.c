// FUN_0c195410 @ 0xc195410  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c195410(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  code *pcVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  int *piVar21;
  int iVar22;
  uint uVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  char acStack_348 [4];
  uint *puStack_344;
  undefined2 uStack_2de;
  undefined1 uStack_2da;
  undefined1 auStack_2d8 [112];
  undefined8 uStack_268;
  undefined1 auStack_260 [224];
  undefined4 auStack_180 [2];
  ushort auStack_178 [4];
  undefined4 uStack_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  undefined1 uStack_110;
  ushort uStack_10c;
  int iStack_108;
  
  if (param_2 == 0x2c674c80) {
    (**(code **)(*(int *)param_1[7] + 0x48))((int *)param_1[7],param_4);
    param_1[0xba] = param_4[2];
    param_1[0xbb] = param_4[3];
    goto uorb_data_update_cb;
  }
  if (param_2 == 0x2c674cb0) {
    pcVar14 = *(code **)(*(int *)param_1[7] + 0x4c);
    piVar6 = (int *)param_1[7];
LAB_0c1954cc:
    (*pcVar14)(piVar6,param_4);
    goto uorb_data_update_cb;
  }
  if (param_2 == 0x2c66bf40) {
    piVar6 = (int *)param_1[7];
    (**(code **)(*piVar6 + 0x38))(piVar6,param_4,piVar6 + 0x158);
    func_0x0c4349f0(param_1[7] + 0x560,param_4,0x50);
    goto uorb_data_update_cb;
  }
  if (param_2 == 0x2c674ca0) {
    if (param_3 == 0) {
      iVar5 = (**(code **)(*(int *)param_1[7] + 0x40))((int *)param_1[7],param_4);
      if (iVar5 != 0) {
        FUN_0c19536c(param_1);
      }
    }
    else if (param_3 == 1) {
      (**(code **)(*(int *)param_1[7] + 0x3c))((int *)param_1[7],param_4);
    }
    uVar27 = FUN_0c486028(param_4[0x13]);
    FUN_0c06b0e8(6,0x2c67389c,0x2c670e35,0x2c6730f8,*(undefined2 *)(param_4 + 2),param_4[5],
                 param_4[3],param_4[4],*(undefined2 *)(param_4 + 0xd),param_4[6],param_4[7],
                 *(undefined1 *)(param_4 + 0xe),uVar27);
    goto uorb_data_update_cb;
  }
  if (param_2 == 0x2c674cb8) {
    func_0x0c4349c0(auStack_180,0,0x150);
    auStack_180[0] = 0xa3208;
    auStack_178[0] = 0x2a;
    func_0x0c4349f0(&uStack_170,param_4 + 2,0x4c);
LAB_0c195586:
    puVar10 = (undefined8 *)0x0;
  }
  else {
    if (param_2 == 0x2c5eba9c) {
      fVar25 = ABS((float)param_4[2]);
      uVar27 = *(undefined8 *)(param_4 + 2);
      fVar26 = (float)((ulonglong)uVar27 >> 0x20);
      if (((fVar25 != 200.0 && fVar25 < 200.0 == NAN(fVar25)) ||
          (fVar25 = ABS(fVar26), fVar25 != 200.0 && fVar25 < 200.0 == NAN(fVar25))) ||
         (fVar25 = ABS((float)param_4[4]), fVar25 != 200.0 && fVar25 < 200.0 == NAN(fVar25))) {
        uVar28 = FUN_0c486028(param_4[4]);
        uVar29 = FUN_0c486028(fVar26);
        uVar27 = FUN_0c486028((int)uVar27);
        uVar30 = FUN_0c486a24(*param_4,param_4[1],1000,0);
        FUN_0c06b0e8(3,0x2c6738ef,0x2c670e35,0x2c6730f8,uVar30,uVar27,uVar29,uVar28);
        return;
      }
      FUN_0c19034c(param_1 + 0xb2,param_4);
      goto uorb_data_update_cb;
    }
    if (param_2 == _fitness_read_settings) {
      FUN_0c19034c(param_1 + 0xb6,param_4);
      goto uorb_data_update_cb;
    }
    if (param_2 != 0x2c674c90) {
      if (param_2 == 0x2c674c78) {
        if ((bRam200a1a95 & 0xfd) != 0) {
          cVar8 = *(char *)(param_4 + 2);
          if (param_1[7] == 0) {
            if ((cVar8 == '\0') || (*(char *)((int)param_4 + 9) != '\x01'))
            goto uorb_data_update_cb;
            func_0x0c4349c0(auStack_180,0);
            auStack_178[1] = 0x101;
            auStack_178[0] = 0;
            if ((byte)(cVar8 - 1) < 6) {
              auStack_178[0] = (ushort)*(byte *)((byte)(cVar8 - 1) + 0x2c6740ac);
            }
            *(char *)(param_1 + 0x30) = cVar8;
            auStack_180[0] = CONCAT31(auStack_180[0]._1_3_,1);
            FUN_0c06b0e8(6,0x2c673ae7,0x2c670e35,0x2c6730f8,cVar8,auStack_178[0]);
          }
          else {
            cVar2 = (char)param_1[0x30];
            if (cVar2 == cVar8) {
              if (cVar2 != '\0') {
                FUN_0c06b0e8(4,0x2c673b1f,0x2c670e35,0x2c6730f8,param_1[7],cVar2,cVar2);
              }
              goto uorb_data_update_cb;
            }
            if (cRam200a1a94 != '\x03') goto uorb_data_update_cb;
            func_0x0c4349c0(auStack_180,0,0x60);
            auStack_180[0] = CONCAT31(auStack_180[0]._1_3_,1);
            auStack_178[1] = 0x109;
            if (*(char *)((int)param_1 + 0x55) == '\0') {
              uStack_268 = CONCAT44(uStack_268._4_4_,(uint)uStack_268);
              if (*(char *)((int)param_4 + 9) == '\0') {
                uStack_170 = CONCAT31(uStack_170._1_3_,4);
                uStack_268 = CONCAT44(uStack_268._4_4_,(uint)uStack_268);
              }
            }
            else {
              func_0x0c4349c0(&uStack_268,0,0x48);
              auStack_260[0] = 6;
              uStack_268 = create_worldclock_list();
              FUN_0c187aaa(0x2c674c98,param_1[8],&uStack_268);
              uStack_170 = CONCAT31(uStack_170._1_3_,3);
            }
            FUN_0c06b0e8(6,0x2c673b01,0x2c670e35,0x2c6730f8,(char)param_1[0x30],
                         *(undefined1 *)(param_4 + 2),*(undefined1 *)((int)param_1 + 0x55));
          }
          pcVar14 = *(code **)(*param_1 + 0x24);
          param_4 = auStack_180;
          piVar6 = param_1;
          goto LAB_0c1954cc;
        }
        uVar24 = 4;
        uVar11 = 0x2c673acb;
LAB_0c195938:
        FUN_0c06b0e8(uVar24,uVar11,0x2c670e35,0x2c6730f8);
        goto uorb_data_update_cb;
      }
      if (param_2 != 0x2c674ca8) goto uorb_data_update_cb;
      func_0x0c4349c0(acStack_348,0,0xe0);
      uStack_2de = 0x201;
      uStack_2da = 1;
      func_0x0c4349f0(auStack_2d8,param_4 + 0x1e,0x6c);
      uStack_268._0_4_ = CONCAT22(uStack_268._2_2_,0x15);
      func_0x0c4349f0(auStack_260,acStack_348,0xe0);
      auStack_180[0] = 0xa1a08;
      func_0x0c4349f0(auStack_178,&uStack_268,0xe8);
      FUN_0c06b0e8(6,0x2c673b39,0x2c670e35,0x2c6730f8);
      goto LAB_0c195586;
    }
    if (param_3 == 1) {
      if (sRam200be44e == 0x11) {
        *(undefined2 *)(param_4 + 2) = 0x11;
      }
      if (*(char *)((int)param_4 + 0x76) != '\0') {
        uVar24 = FUN_0c48c2d4(param_1[0xba]);
        uVar27 = FUN_0c486028(uVar24);
        iVar5 = FUN_0c4865bc((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0xd2f1a9fc,0x3f50624d);
        if (iVar5 != 0) {
          uVar24 = FUN_0c48c2d4(param_1[0xbb]);
          uVar27 = FUN_0c486028(uVar24);
          iVar5 = FUN_0c4865bc((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0xd2f1a9fc,0x3f50624d);
          if (iVar5 != 0) {
            *(undefined1 *)((int)param_4 + 0x76) = 0;
            goto LAB_0c1956da;
          }
        }
        *(undefined1 *)((int)param_4 + 0x76) = 1;
        uVar27 = FUN_0c486028(param_1[0xba]);
        *(undefined8 *)(param_4 + 0x20) = uVar27;
        uVar27 = FUN_0c486028(param_1[0xbb]);
        *(undefined8 *)(param_4 + 0x1e) = uVar27;
      }
LAB_0c1956da:
      func_0x0c4349c0(auStack_180,0,0x150);
      auStack_180[0] = 0x190d17;
      auStack_178[0] = 0xb;
      func_0x0c4349f0(&uStack_170,param_4 + 2,0x98);
      FUN_0c486028(param_4[0x25]);
      FUN_0c486028(param_4[0x24]);
      FUN_0c486028(param_4[0x23]);
      uVar7 = (uint)*(byte *)(param_4 + 0x22);
      uVar24 = param_4[0x20];
      uVar15 = param_4[0x21];
      uVar11 = param_4[0x1e];
      uVar16 = param_4[0x1f];
      uVar9 = (uint)*(byte *)((int)param_4 + 0x76);
      uVar13 = (uint)*(byte *)((int)param_4 + 0x67);
      uVar23 = (uint)*(byte *)((int)param_4 + 0x66);
      uVar12 = (uint)*(byte *)(param_4 + 0x11);
      uVar17 = (uint)*(ushort *)((int)param_4 + 0x42);
      uVar18 = (uint)*(byte *)(param_4 + 0x10);
      uVar19 = param_4[0xf];
      uVar20 = (uint)*(byte *)(param_4 + 0xe);
      uVar27 = FUN_0c486028(param_4[0xd]);
      FUN_0c06b0e8(4,0x2c673921,0x2c670e35,0x2c6730f8,*(undefined2 *)(param_4 + 2),param_4[3],
                   param_4[4],*(undefined1 *)(param_4 + 5),*(undefined2 *)((int)param_4 + 0x16),
                   *(undefined1 *)(param_4 + 6),param_4[7],*(undefined1 *)(param_4 + 8),param_4[9],
                   *(undefined1 *)(param_4 + 10),param_4[0xb],*(undefined1 *)(param_4 + 0xc),uVar27,
                   uVar20,uVar19,uVar18,uVar17,uVar12,uVar23,uVar13,uVar9,uVar11,uVar16,uVar24,
                   uVar15,uVar7);
      goto LAB_0c195586;
    }
    if (((*(byte *)(param_1 + 0xb) & 4) != 0) && (cRam200be3f4 != '\0')) {
      uVar7 = (uint)uRam200be3f9;
      func_0x0c4349c0(auStack_180,0,0x150);
      iVar5 = uStack_170;
      auStack_180[0] = 0xa4108;
      auStack_178[0] = 0x34;
      uStack_170._3_1_ = SUB41(iVar5,3);
      uStack_170._0_3_ =
           CONCAT12(*(undefined1 *)(param_4 + 0xc),CONCAT11(*(undefined1 *)(param_4 + 5),1));
      iStack_16c = param_4[0xd];
      iStack_168 = CONCAT31(iStack_168._1_3_,*(undefined1 *)(param_4 + 10));
      iStack_164 = param_4[0xb];
      uStack_268._0_4_ = uVar7;
      FUN_0c188090(param_1,auStack_180,&uStack_268);
    }
    func_0x0c4349c0(auStack_180,0,0x150);
    auStack_180[0] = 0x190d17;
    auStack_178[0] = 0xb;
    func_0x0c4349f0(&uStack_170,param_4 + 2,0x98);
    if (param_1[0x14] != iRam200be400) {
      bVar1 = *(byte *)(param_1 + 0xc);
      for (uVar7 = 0; (uVar7 & 0xff) < (uint)bVar1; uVar7 = uVar7 + 1) {
        *(undefined1 *)((int)param_1 + uVar7 * 6 + 0x36) = 2;
      }
      *(undefined2 *)(param_1 + 0xd) = uRam200be44c;
      *(undefined1 *)((int)param_1 + 0x32) = 0;
      *(undefined1 *)((int)param_1 + 0x36) = 0;
      if (bVar1 == 0) {
        *(undefined1 *)(param_1 + 0xc) = 1;
      }
      iVar22 = 0;
      iVar5 = 0x200be3d8;
      do {
        if (*(char *)(iVar5 + 4) != '\0') {
          cVar8 = *(char *)(iVar22 * 0xc + 0x200be3e0);
          if (cVar8 == '\x11') {
            cVar8 = '\x02';
          }
          else {
            if (cVar8 != '\x12') goto LAB_0c195c42;
            cVar8 = '\x03';
          }
          bVar1 = *(byte *)(param_1 + 0xc);
          uVar9 = (uint)bVar1;
          uVar7 = 0;
          do {
            uVar13 = uVar7;
            if (uVar9 <= (uVar13 & 0xff)) {
              *(char *)((int)param_1 + uVar9 * 6 + 0x32) = cVar8;
              *(undefined2 *)((int)param_1 + uVar9 * 6 + 0x34) = *(undefined2 *)(iVar5 + 0xc);
              *(undefined1 *)((int)param_1 + uVar9 * 6 + 0x36) = 0;
              *(byte *)(param_1 + 0xc) = bVar1 + 1;
              goto LAB_0c195c1a;
            }
            uVar7 = uVar13 + 1;
          } while (*(char *)((int)param_1 + uVar13 * 6 + 0x32) != cVar8);
          *(undefined2 *)((int)param_1 + uVar13 * 6 + 0x34) = *(undefined2 *)(iVar5 + 0xc);
          *(undefined1 *)((int)param_1 + uVar13 * 6 + 0x36) = 0;
LAB_0c195c1a:
          bVar1 = *(byte *)(param_1 + 0xc);
          FUN_0c06b0e8(6,0x2c673aa0,0x2c670e35,0x2c6730f8,
                       *(undefined1 *)((int)param_1 + (uint)bVar1 * 6 + 0x32),
                       *(undefined2 *)((int)param_1 + (uint)bVar1 * 6 + 0x34),
                       *(undefined1 *)((int)param_1 + (uint)bVar1 * 6 + 0x36));
        }
LAB_0c195c42:
        iVar22 = iVar22 + 1;
        iVar5 = iVar5 + 0xc;
      } while (iVar22 != 3);
      param_1[0x14] = iRam200be400;
    }
    uStack_110 = 1;
    uStack_10c = (ushort)*(byte *)(param_1 + 0xc);
    iStack_108 = (int)param_1 + 0x32;
    if ((int)((uint)*(byte *)(param_1 + 0xb) << 0x1f) < 0) {
      FUN_0c188090(param_1,auStack_180,0);
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xb) << 0x1e)) goto uorb_data_update_cb;
    if (cRam200be3e8 == '\0') {
      uVar24 = 6;
      uVar11 = 0x2c673ab8;
      goto LAB_0c195938;
    }
    puVar10 = &uStack_268;
    uStack_268._0_4_ = (uint)uRam200be3ed;
  }
  FUN_0c188090(param_1,auStack_180,puVar10);
uorb_data_update_cb:
  do {
    while( true ) {
      do {
        piVar6 = param_1 + 0xb2;
        iVar5 = FUN_0c1903a4(piVar6);
        if (iVar5 != 0) {
          return;
        }
        piVar21 = param_1 + 0xb6;
        iVar5 = FUN_0c1903a4(piVar21);
        if (iVar5 != 0) {
          return;
        }
        FUN_0c1903b4(acStack_348,piVar6);
        puVar4 = puStack_344;
        FUN_0c1903b4(&uStack_268,piVar21);
        iVar5 = iRam200be448;
      } while ((acStack_348[0] == '\0') || ((char)uStack_268 == '\0'));
      uVar7 = *puVar4;
      uVar23 = puVar4[1];
      uVar9 = *uStack_268._4_4_;
      uVar13 = uStack_268._4_4_[1];
      if (uVar23 < uVar13 || uVar13 - uVar23 < (uint)(uVar7 <= uVar9)) break;
      if (uVar23 - uVar13 == (uint)(uVar7 < uVar9) &&
          (uint)(99 < uVar7 - uVar9) <= (uVar23 - uVar13) - (uint)(uVar7 < uVar9)) {
LAB_0c195b20:
        param_1[iRam200be448 * 6 + 0x36] = uVar7;
        param_1[iVar5 * 6 + 0x37] = uVar23;
        param_1[iVar5 * 6 + 0x38] = puVar4[2];
        param_1[iVar5 * 6 + 0x39] = puVar4[3];
        param_1[iVar5 * 6 + 0x3a] = puVar4[4];
        sVar3 = (short)iVar5 + 1;
        *(short *)(param_1 + 0x31) = sVar3;
        param_1[0x32] = (int)(param_1 + 0x36);
        *(undefined8 *)(param_1 + iVar5 * 6 + 0x72) = *(undefined8 *)uStack_268._4_4_;
        param_1[iVar5 * 6 + 0x74] = uStack_268._4_4_[2];
        param_1[iVar5 * 6 + 0x75] = uStack_268._4_4_[3];
        param_1[iVar5 * 6 + 0x76] = uStack_268._4_4_[4];
        *(short *)(param_1 + 0x33) = sVar3;
        param_1[0x34] = (int)(param_1 + 0x72);
        FUN_0c1903e8(piVar6);
        FUN_0c1903e8(piVar21);
        if (8 < iVar5) {
          func_0x0c4349c0(auStack_180,0,0x150);
          auStack_180[0] = 0xa3508;
          auStack_178[0] = 0xf;
          uStack_170 = param_1[0x31];
          iStack_16c = param_1[0x32];
          iStack_168 = param_1[0x33];
          iStack_164 = param_1[0x34];
          FUN_0c188090(param_1,auStack_180,0);
          func_0x0c4349c0(param_1 + 0x31,0,0x10);
          func_0x0c4349c0(param_1 + 0x36,0,0xf0);
          func_0x0c4349c0(param_1 + 0x72,0,0xf0);
        }
        iRam200be448 = iRam200be448 + 1;
        if (9 < iRam200be448) {
          iRam200be448 = 0;
        }
      }
      else {
        FUN_0c06b0e8(7,0x2c673b58,0x2c670e35,0x2c6730f8);
        FUN_0c1903e8(piVar21);
      }
    }
    if (uVar13 < uVar23 || uVar23 - uVar13 < (uint)(uVar9 <= uVar7)) goto LAB_0c195b20;
    uVar12 = uVar9 - uVar7;
    uVar9 = (uVar13 - uVar23) - (uint)(uVar9 < uVar7);
    if (uVar9 == 0 && (99 < uVar12) <= uVar9) goto LAB_0c195b20;
    FUN_0c1903e8(piVar6,uVar7,uVar12,uVar9 - (99 >= uVar12));
    FUN_0c06b0e8(7,0x2c673b6f,0x2c670e35,0x2c6730f8);
  } while( true );
}


