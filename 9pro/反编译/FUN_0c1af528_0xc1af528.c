//  @ 0xc1af528  (thumb)

void FUN_0c1af528(int param_1,int param_2,int param_3,char *param_4)

{
  bool bVar1;
  undefined8 uVar2;
  char cVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  char cVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  longlong lVar29;
  undefined8 uVar30;
  char cStack_79;
  char acStack_78 [4];
  uint *puStack_74;
  undefined4 uStack_70;
  uint *puStack_6c;
  undefined8 uStack_68;
  int iStack_5c;
  int iStack_58;
  undefined1 uStack_54;
  
  if (param_2 == 0x2c676408) {
    cRam200be70c = *param_4;
    uVar7 = func_0x0c181344();
    func_0x0c182bb4(uVar7,0x1e,cRam200be70c);
    func_0x0c06b0e8(7,0x2c678682,0x2c678615,cRam200be70c);
  }
  cVar3 = cRam200be423;
  if (param_2 == 0x2c5eba9c) {
    uVar28 = func_0x0c18b490();
    uVar7 = (undefined4)((ulonglong)uVar28 >> 0x20);
    uStack_68 = func_0x0c486a24((int)uVar28,uVar7,1000000000,0);
    func_0x0c4349c0(&iStack_5c,0,0x2c);
    func_0x0c187214(&uStack_68,&iStack_5c);
    fVar26 = *(float *)(param_4 + 8);
    fVar27 = ABS(fVar26);
    uStack_70._0_2_ = CONCAT11((char)iStack_58,uStack_54);
    if (((fVar27 == 200.0 || fVar27 < 200.0 != NAN(fVar27)) &&
        (fVar27 = ABS(*(float *)(param_4 + 0xc)), fVar27 == 200.0 || fVar27 < 200.0 != NAN(fVar27)))
       && (fVar27 = ABS(*(float *)(param_4 + 0x10)),
          fVar27 == 200.0 || fVar27 < 200.0 != NAN(fVar27))) {
      func_0x0c40bda0(*(undefined4 *)(param_1 + 0x10),&uStack_70,(int)uVar28,uVar7);
      iRam200be710 = iRam200be710 + 1;
      func_0x0c19034c(param_1 + 0xb8,param_4);
      func_0x0c18c7c4();
      func_0x0c486028(*(undefined4 *)(param_4 + 0x10));
      func_0x0c486028(*(undefined4 *)(param_4 + 0xc));
      func_0x0c486028(*(undefined4 *)(param_4 + 8));
      func_0x0c486a24(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
      func_0x0c19a874(param_1,0,0x2c679fc8);
      uRam200bed88 = CONCAT44(uRam200bed88._4_4_,(undefined4)uRam200bed88);
    }
    else {
      func_0x0c486028(*(undefined4 *)(param_4 + 0x10));
      func_0x0c486028(*(undefined4 *)(param_4 + 0xc));
      func_0x0c486028(fVar26);
      func_0x0c486a24(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
      func_0x0c06b0e8(3,0x2c677dd6,0x2c678615);
      uRam200bed88 = CONCAT44(uRam200bed88._4_4_,(undefined4)uRam200bed88);
    }
    goto LAB_0c1af64e;
  }
  if (param_2 == 0x2c5ebb84) {
    if (param_3 == 0) {
      uVar15 = *(uint *)(param_4 + 8);
      uVar11 = *(undefined4 *)(param_1 + 0x10);
      uVar28 = func_0x0c18b490();
      uVar7 = (undefined4)((ulonglong)uVar28 >> 0x20);
      func_0x0c406da0((float)uVar15,uVar11,uVar7,(int)uVar28,uVar7);
      func_0x0c19034c(param_1 + 0xe8,param_4);
      iRam200be750 = iRam200be750 + 1;
      func_0x0c18c7c4();
      func_0x0c486a24(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
      func_0x0c19a874(param_1,0,0x2c679fe8);
      uStack_68 = CONCAT44(uStack_68._4_4_,(int)uStack_68);
      uRam200bed88 = CONCAT44(uRam200bed88._4_4_,(undefined4)uRam200bed88);
      goto LAB_0c1af64e;
    }
    if (param_3 == 1) {
      func_0x0c19034c(param_1 + 200,param_4);
      piVar16 = (int *)0x200be74c;
    }
    else {
      uStack_68 = CONCAT44(uStack_68._4_4_,(int)uStack_68);
      uRam200bed88 = CONCAT44(uRam200bed88._4_4_,(undefined4)uRam200bed88);
      if (param_3 != 2) goto LAB_0c1af64e;
      func_0x0c19034c(param_1 + 0xd8,param_4);
      piVar16 = (int *)0x200be748;
    }
    iVar8 = *piVar16 + 1;
LAB_0c1af764:
    *piVar16 = iVar8;
    uStack_68 = CONCAT44(uStack_68._4_4_,(int)uStack_68);
    uRam200bed88 = CONCAT44(uRam200bed88._4_4_,(undefined4)uRam200bed88);
  }
  else {
    if (param_2 == 0x2c6418a8) {
      uVar7 = *(undefined4 *)(param_1 + 0x10);
      uVar28 = func_0x0c18b490();
      func_0x0c40b918(uVar7,param_4[8],(int)uVar28,(int)((ulonglong)uVar28 >> 0x20),param_4[8]);
      uRam200bed88 = CONCAT44(uRam200bed88._4_4_,(undefined4)uRam200bed88);
      if ((iRam200be760 == 1) &&
         (uRam200bed88 = CONCAT44(uRam200bed88._4_4_,(undefined4)uRam200bed88),
         param_4[8] != cRam200be75c)) {
        uRam200bed88 = func_0x0c18c7c4();
        bRam200bed80 = param_4[8] ^ 1;
        uVar7 = func_0x0c462874(*(undefined4 *)(param_1 + 0x14),bRam200bed80,(int)uRam200bed88,
                                (int)((ulonglong)uRam200bed88 >> 0x20));
        func_0x0c06b0e8(7,0x2c67a025,0x2c678615,uVar7,bRam200bed80);
        cRam200be75c = param_4[8];
      }
      if (((cRam200be427 == '\x01') || (cRam200be428 == '\x01')) ||
         (uStack_68 = CONCAT44(uStack_68._4_4_,(int)uStack_68), cRam200be429 == '\x01')) {
        func_0x0c06b0e8(6,0x2c67a05c,0x2c678615,param_4[8],*(undefined1 *)(param_1 + 0x8b),
                        *(undefined1 *)(param_1 + 0x8c));
        if (param_4[8] == '\0') {
          uStack_68 = CONCAT44(uStack_68._4_4_,(int)uStack_68);
          if (*(char *)(param_1 + 0x8c) == '\x01') {
            func_0x0c187988(param_1,0x2c5ebb84,0x19);
            *(undefined1 *)(param_1 + 0x8c) = 2;
            uStack_68 = CONCAT44(uStack_68._4_4_,(int)uStack_68);
          }
        }
        else {
          uStack_68 = CONCAT44(uStack_68._4_4_,(int)uStack_68);
          if ((*(char *)(param_1 + 0x8b) == '\x01') &&
             (uStack_68 = CONCAT44(uStack_68._4_4_,(int)uStack_68),
             *(char *)(param_1 + 0x8c) == '\x02')) {
            func_0x0c18795c(param_1,0x2c5ebb84,0x19,400000,0);
            *(undefined1 *)(param_1 + 0x8c) = 1;
            uStack_68 = CONCAT44(uStack_68._4_4_,(int)uStack_68);
          }
        }
      }
      goto LAB_0c1af64e;
    }
    if (param_2 == 0x2c67a410) {
      uStack_68 = CONCAT44(uStack_68._4_4_,(int)uStack_68);
      uRam200bed88 = CONCAT44(uRam200bed88._4_4_,(undefined4)uRam200bed88);
      if (*(int *)(param_4 + 8) != 1) goto LAB_0c1af64e;
      func_0x0c06b0e8(6,0x2c67a080,0x2c678615);
      uVar7 = *(undefined4 *)(param_1 + 0x10);
      uVar28 = func_0x0c18b490();
      func_0x0c445360(uVar7,10,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20),10);
    }
    else {
      if (param_2 == 0x2c673034) {
        if ((((cRam200be427 == '\x01') || (cRam200be428 == '\x01')) || (cRam200be429 == '\x01')) ||
           (cRam200be41d != -1)) {
          bVar1 = true;
          cVar22 = param_4[0x12];
        }
        else {
          bVar1 = false;
          cVar22 = '\0';
        }
        uVar28 = func_0x0c18c7c4();
        func_0x0c19a874(param_1,0,0x2c67a095,*(undefined4 *)param_4,uVar28,*(undefined4 *)param_4,
                        param_4[0x12]);
        if (cVar3 == -1) {
          uVar15 = 0;
        }
        else {
          uVar15 = (uint)(byte)param_4[0xf];
          uVar28 = func_0x0c18c7c4();
          func_0x0c19a874(param_1,0,0x2c67a0a9,*(undefined4 *)param_4,uVar28,*(undefined4 *)param_4,
                          param_4[0xf]);
        }
        uVar18 = uVar15;
        func_0x0c06b0e8(3,0x2c67a0c0,0x2c678615,cVar22,uVar15);
        iVar8 = iRam200be764;
        uStack_70 = *(undefined4 *)param_4;
        acStack_78[0] = (char)uVar15;
        cStack_79 = cVar22;
        if ((iRam200be764 == 0) || (*(int *)(iRam200be764 + 0xa0) == 0)) {
          uVar11 = *(undefined4 *)(iRam200be764 + 0xa0);
          uVar7 = 0x2c67a0d9;
        }
        else {
          uStack_68._0_4_ = iRam200be764;
          uStack_68._4_4_ = 1;
          uVar7 = extraout_r1;
          if (((*(int *)(iRam200be764 + 0x28) < 0) && (bVar1)) &&
             (func_0x0c1b1b34(iRam200be764 + 0x58,&UNK_0c233b21,&uStack_68), uVar7 = extraout_r1_00,
             *(int *)(iVar8 + 0x28) < 0)) {
            puVar9 = (undefined4 *)func_0x0c064120();
            uVar11 = *puVar9;
            uVar7 = 0x2c67a0ea;
          }
          else {
            uVar18 = 2;
            lVar29 = func_0x0c2fe1f4(*(undefined4 *)(iVar8 + 0x28),uVar7,0,0,2);
            if ((lVar29 == 0) &&
               (iVar19 = func_0x0c2ff0fc(*(undefined4 *)(iVar8 + 0x28),&uStack_70,4), iVar19 != 4))
            {
              puVar9 = (undefined4 *)func_0x0c064120();
              func_0x0c06b0e8(3,0x2c67a0fc,0x2c678615,*puVar9);
            }
            iVar19 = func_0x0c2ff0fc(*(undefined4 *)(iVar8 + 0x28),&cStack_79,1);
            if (iVar19 != 1) {
              puVar9 = (undefined4 *)func_0x0c064120();
              func_0x0c06b0e8(3,0x2c67a0fc,0x2c678615,*puVar9);
            }
            func_0x0c2ffe20(*(undefined4 *)(iVar8 + 0x28));
            iStack_5c = iVar8;
            iStack_58 = 2;
            uVar7 = extraout_r1_01;
            if (((-1 < *(int *)(iVar8 + 0x2c)) || (cVar3 == -1)) ||
               (func_0x0c1b1b34(iVar8 + 100,&UNK_0c233b21,&iStack_5c), uVar7 = extraout_r1_02,
               -1 < *(int *)(iVar8 + 0x2c))) {
              lVar29 = func_0x0c2fe1f4(*(undefined4 *)(iVar8 + 0x2c),uVar7,0,0,2);
              if ((lVar29 == 0) &&
                 (iVar19 = func_0x0c2ff0fc(*(undefined4 *)(iVar8 + 0x2c),&uStack_70,4), iVar19 != 4)
                 ) {
                puVar9 = (undefined4 *)func_0x0c064120();
                func_0x0c06b0e8(3,0x2c67a0fc,0x2c678615,*puVar9);
              }
              iVar19 = func_0x0c2ff0fc(*(undefined4 *)(iVar8 + 0x2c),acStack_78,1);
              if (iVar19 != 1) {
                puVar9 = (undefined4 *)func_0x0c064120();
                func_0x0c06b0e8(3,0x2c67a10e,0x2c678615,*puVar9);
              }
              func_0x0c2ffe20(*(undefined4 *)(iVar8 + 0x2c));
              uStack_68 = CONCAT44(uStack_68._4_4_,(int)uStack_68);
              uRam200bed88 = CONCAT44(uRam200bed88._4_4_,(undefined4)uRam200bed88);
              goto LAB_0c1af64e;
            }
            puVar9 = (undefined4 *)func_0x0c064120();
            uVar11 = *puVar9;
            uVar7 = 0x2c67a10e;
          }
        }
        func_0x0c06b0e8(3,uVar7,0x2c678615,uVar11,uVar18);
        uStack_68 = CONCAT44(uStack_68._4_4_,(int)uStack_68);
        uRam200bed88 = CONCAT44(uRam200bed88._4_4_,(undefined4)uRam200bed88);
        goto LAB_0c1af64e;
      }
      if (param_2 != 0x2c67304c) {
        if (param_2 != 0x2c673044) {
          uStack_68 = CONCAT44(uStack_68._4_4_,(int)uStack_68);
          uRam200bed88 = CONCAT44(uRam200bed88._4_4_,(undefined4)uRam200bed88);
          if ((param_2 == 0x2c64afbc) &&
             (uStack_68 = CONCAT44(uStack_68._4_4_,(int)uStack_68),
             uRam200bed88 = CONCAT44(uRam200bed88._4_4_,(undefined4)uRam200bed88), *param_4 == '\0')
             ) {
            func_0x0c06b0e8(6,0x2c67a15b,0x2c678615,((uint)(byte)param_4[4] << 0x1e) >> 0x1f);
            *(byte *)(param_1 + 0xb6) = (byte)(((uint)(byte)param_4[4] << 0x1e) >> 0x1f);
            uVar28 = func_0x0c18c7c4();
            uVar30 = func_0x0c18b4c8();
            func_0x0c19a874(param_1,0,0x2c67a16a,*(undefined1 *)(param_1 + 0xb6),uVar28,uVar30,
                            *(undefined1 *)(param_1 + 0xb6));
            uVar7 = *(undefined4 *)(param_1 + 0x10);
            func_0x0c18b490();
            func_0x0c4452d0(uVar7,'\x02' - *(char *)(param_1 + 0xb6));
          }
          goto LAB_0c1af64e;
        }
        if (param_4[8] == '\x01') {
          iVar8 = 0;
          uRam200be618 = 0;
          piVar16 = (int *)0x200be620;
        }
        else {
          uStack_68 = CONCAT44(uStack_68._4_4_,(int)uStack_68);
          uRam200bed88 = CONCAT44(uRam200bed88._4_4_,(undefined4)uRam200bed88);
          if (param_4[8] != '\x02') goto LAB_0c1af64e;
          func_0x0c06b0e8(6,0x2c67a14c,0x2c678615);
          iVar8 = 0;
          uRam200be610 = 0;
          piVar16 = (int *)0x200be614;
        }
        goto LAB_0c1af764;
      }
      func_0x0c06b0e8(6,0x2c67a122,0x2c678615,param_4[8],param_4[9]);
      uStack_68 = CONCAT44(uStack_68._4_4_,(int)uStack_68);
      uRam200bed88 = CONCAT44(uRam200bed88._4_4_,(undefined4)uRam200bed88);
      if (*(short *)(param_4 + 8) != 1) goto LAB_0c1af64e;
      *(undefined1 *)(iRam200be764 + 0x88) = 1;
      uVar7 = *(undefined4 *)(param_1 + 0x10);
      uVar28 = func_0x0c18b490();
      func_0x0c445360(uVar7,5,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20),5);
      if (iRam200be760 == 1) {
        func_0x0c06b0e8(7,0x2c67a13d,0x2c678615);
        uVar7 = *(undefined4 *)(param_1 + 0x14);
        uVar28 = func_0x0c18c7c4();
        func_0x0c40ebcc(uVar7,2,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20),2);
        iRam200be760 = 0;
      }
    }
    *(undefined1 *)(iRam200be764 + 0x88) = 0;
    uStack_68 = CONCAT44(uStack_68._4_4_,(int)uStack_68);
    uRam200bed88 = CONCAT44(uRam200bed88._4_4_,(undefined4)uRam200bed88);
  }
LAB_0c1af64e:
  uVar28 = uRam200bed88;
  uVar30 = uRam200be718;
  uVar2 = uRam200be730;
  if (iRam200be760 != 1) {
LAB_0c1af676:
    uRam200be730._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
    uRam200be730._0_4_ = (undefined4)uVar2;
    uRam200be718._4_4_ = (undefined4)((ulonglong)uVar30 >> 0x20);
    uRam200be718._0_4_ = (undefined4)uVar30;
    uRam200bed88._4_4_ = (undefined4)((ulonglong)uVar28 >> 0x20);
    uRam200bed88._0_4_ = (undefined4)uVar28;
    return;
  }
  do {
    iVar19 = param_1 + 0xb8;
    iVar8 = func_0x0c1903a4(iVar19);
    if (iVar8 == 0) {
      iVar8 = func_0x0c1903a4(param_1 + 200);
      if (iVar8 != 0) goto LAB_0c1af66c;
      iVar8 = func_0x0c1903a4(param_1 + 0xd8);
      if (iVar8 != 0) goto LAB_0c1af66c;
      iVar8 = func_0x0c1903a4(param_1 + 0xe8);
      if (iVar8 != 0) goto LAB_0c1af66c;
    }
    else {
LAB_0c1af66c:
      uVar28 = uRam200bed88;
      uVar30 = uRam200be718;
      uVar2 = uRam200be730;
      if ((*(int *)(param_1 + 0xa8) == 4) || (iRam200be758 != 1)) goto LAB_0c1af676;
      iVar8 = func_0x0c1903a4(iVar19);
      uVar28 = uRam200bed88;
      uVar30 = uRam200be718;
      uVar2 = uRam200be730;
      if (iVar8 != 0) goto LAB_0c1af676;
    }
    func_0x0c1903b4(acStack_78,iVar19);
    puVar4 = puStack_74;
    cVar3 = acStack_78[0];
    iVar17 = param_1 + 0xe8;
    iVar20 = param_1 + 200;
    func_0x0c1903b4(&uStack_70,iVar17);
    puVar5 = puStack_6c;
    iVar21 = param_1 + 0xd8;
    func_0x0c1903b4(&uStack_68,iVar20);
    func_0x0c1903b4(&iStack_5c,iVar21);
    iVar6 = iStack_58;
    iVar8 = uStack_68._4_4_;
    if (((((cVar3 == '\0') || ((char)uStack_68 == '\0')) || ((char)iStack_5c == '\0')) ||
        ((char)uStack_70 == '\0')) &&
       (((*(int *)(param_1 + 0xa8) == 4 || (iRam200be758 != 1)) || (cVar3 == '\0')))) {
      uVar7 = func_0x0c190382(iVar19);
      uVar11 = func_0x0c190382(iVar21);
      uVar12 = func_0x0c190382(iVar20);
      uVar13 = func_0x0c190382(iVar17);
      func_0x0c06b0e8(7,0x2c67a183,0x2c678615,uVar7,uVar11,uVar12,uVar13);
    }
    else {
      uVar18 = *puVar4;
      uVar25 = puVar4[1];
      uVar15 = *puVar5;
      uVar23 = puVar5[1];
      if (uVar25 < uVar23 || uVar23 - uVar25 < (uint)(uVar18 <= uVar15)) {
        iVar10 = (uVar25 - uVar23) - (uint)(uVar15 > uVar18);
        if (uVar25 <= uVar23 && (uint)(uVar15 <= uVar18) <= uVar25 - uVar23) {
          uVar24 = uVar15 - uVar18;
          uVar14 = (uVar23 - uVar25) - (uint)(uVar15 < uVar18);
          goto LAB_0c1afe90;
        }
LAB_0c1afc1e:
        uVar28 = func_0x0c18c7c4(iVar10);
        uRam200be720 = puVar4[2];
        uRam200be724 = puVar4[3];
        uRam200be728 = puVar4[4];
        if ((*(int *)(param_1 + 0xa8) == 4) || (iRam200be758 != 1)) {
          uRam200be718 = uVar28;
          uVar30 = func_0x0c18c7c4();
          fRam200be738 = (float)puVar5[2];
          uVar15 = *(uint *)(iVar8 + 8);
          if (cRam200a1af9 == '\x01') {
            uVar18 = *(uint *)(iVar6 + 8);
          }
          else {
            uVar15 = (uint)*(ushort *)(iVar8 + 0x14) * 13000 + (uVar15 - 1000000);
            uVar18 = (uint)*(ushort *)(iVar6 + 0x14) * 13000 + *(int *)(iVar6 + 8) + -1000000;
          }
          fRam200be740 = (float)uVar15;
          fRam200be73c = (float)uVar18;
          uVar28 = uRam200be718;
        }
        else {
          fRam200be73c = 0.0;
          fRam200be738 = 0.0;
          fRam200be740 = 0.0;
          uVar30 = 0;
        }
        uRam200be730._4_4_ = (undefined4)((ulonglong)uVar30 >> 0x20);
        uRam200be730._0_4_ = (undefined4)uVar30;
        uRam200be718._4_4_ = (undefined4)((ulonglong)uVar28 >> 0x20);
        uVar7 = func_0x0c4621ac(fRam200be738,fRam200be73c,fRam200be740,uRam200be720,uRam200be724,
                                uRam200be728,*(undefined4 *)(param_1 + 0x14),uRam200be718._4_4_,
                                (undefined4)uRam200be730,uRam200be730._4_4_,uVar28);
        uRam200be730 = uVar30;
        uRam200be718 = uVar28;
        *(undefined4 *)(param_1 + 0xa8) = uVar7;
        func_0x0c1903e8(iVar19);
        func_0x0c1903e8(iVar17);
        func_0x0c1903e8(iVar21);
        func_0x0c1903e8(iVar20);
        iRam200be714 = iRam200be714 + 1;
      }
      else {
        uVar24 = uVar18 - uVar15;
        uVar14 = (uVar25 - uVar23) - (uint)(uVar18 < uVar15);
LAB_0c1afe90:
        iVar10 = uVar14 - (20000 >= uVar24);
        if ((uVar14 == 0 && (20000 < uVar24) <= uVar14) ||
           ((*(int *)(param_1 + 0xa8) != 4 && (iVar10 = iRam200be758, iRam200be758 == 1))))
        goto LAB_0c1afc1e;
        iVar8 = (uVar23 - uVar25) - (uint)(uVar18 > uVar15);
        if (uVar25 < uVar23 || uVar23 - uVar25 < (uint)(uVar18 <= uVar15)) {
          func_0x0c1903e8(iVar19,uVar15,puVar4,iVar8);
        }
        else {
          func_0x0c1903e8(iVar17,uVar15,puVar4,iVar8);
          func_0x0c1903e8(iVar20);
          func_0x0c1903e8(iVar21);
        }
      }
    }
  } while( true );
}


