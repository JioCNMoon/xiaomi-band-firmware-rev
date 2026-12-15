// FUN_0c93d268 @ 0xc93d268  (thumb)

void FUN_0c93d268(undefined4 *param_1,undefined8 *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  int iVar45;
  int iVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  undefined4 uVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  undefined8 uVar56;
  undefined4 uVar57;
  undefined4 uVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  undefined8 uVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar2 = FUN_0ca9d9bc();
  uVar60 = FUN_0ca9d318(uVar2 % 0x93a80,uVar2 * 0x6ef5de4d);
  uVar10 = (undefined4)((ulonglong)uVar60 >> 0x20);
  uVar47 = (undefined4)uVar60;
  uVar50 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x2a) >> 0x20);
  uVar49 = (undefined4)*(undefined8 *)(param_1 + 0x2a);
  uVar60 = FUN_0ca9d09c(uVar47,uVar10,uVar49,uVar50);
  uVar2 = (uint)((ulonglong)uVar60 >> 0x20);
  uVar4 = (undefined4)uVar60;
  iVar3 = FUN_0ca9d92c(uVar4,uVar2 & 0x7fffffff,0,0x41127500);
  if (iVar3 != 0) {
    iVar3 = FUN_0ca9d92c(uVar49,uVar50,uVar47,uVar10);
    if (iVar3 == 0) {
      uVar60 = FUN_0ca9d09c(uVar4,uVar2,0,0x41227500);
    }
    else {
      uVar60 = FUN_0ca9d0a0(uVar4,uVar2,0,0x41227500);
    }
  }
  uStack_44 = (undefined4)((ulonglong)uVar60 >> 0x20);
  uStack_48 = (undefined4)uVar60;
  iVar3 = FUN_0ca9d96c(uStack_48,uStack_44);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  if (iVar3 < 0x2db5) {
    uVar59 = *(undefined8 *)(param_1 + 0x38);
    uVar56 = FUN_0caa69c0((int)uVar59);
    uVar59 = FUN_0caa1728((int)uVar59);
    uVar61 = FUN_0ca9d40c(param_1[0x28],param_1[0x29]);
    uVar11 = (undefined4)((ulonglong)uVar61 >> 0x20);
    uVar52 = (undefined4)uVar61;
    uVar61 = FUN_0ca9d40c(uVar52,uVar11,uVar52,uVar11);
    uVar61 = FUN_0ca9d40c((int)uVar61,(int)((ulonglong)uVar61 >> 0x20),uVar52,uVar11);
    uVar4 = norflash_calib_magic_word_valid_4
                      (0x935b5000,0x42f6a866,(int)uVar61,(int)((ulonglong)uVar61 >> 0x20));
    uVar61 = FUN_0caa097c(uVar4);
    uVar61 = FUN_0ca9d0a0((int)uVar61,(int)((ulonglong)uVar61 >> 0x20),param_1[0x1e],param_1[0x1f]);
    uVar12 = (undefined4)((ulonglong)uVar61 >> 0x20);
    uVar5 = (undefined4)uVar61;
    uVar53 = param_1[0x24];
    uVar54 = param_1[0x25];
    uVar61 = FUN_0ca9d40c(uVar53,uVar54,uVar53,uVar54);
    uVar4 = FUN_0ca9d09c(0,0x3ff00000,(int)uVar61,(int)((ulonglong)uVar61 >> 0x20));
    uVar61 = FUN_0caa097c(uVar4);
    uVar62 = FUN_0ca9d09c(param_1[0x3a],param_1[0x3b],0xd7cb8d5b,0x3f131da7);
    uVar13 = (undefined4)((ulonglong)uVar62 >> 0x20);
    uVar6 = (undefined4)uVar62;
    uVar62 = FUN_0ca9d40c(uStack_48,uStack_44,uVar5,uVar12);
    uVar62 = FUN_0ca9d0a0((int)uVar62,(int)((ulonglong)uVar62 >> 0x20),param_1[0x20],param_1[0x21]);
    uVar14 = (undefined4)((ulonglong)uVar62 >> 0x20);
    uVar7 = (undefined4)uVar62;
    uVar62 = FUN_0ca9d40c(uVar53,uVar54,uVar52,uVar11);
    uVar63 = FUN_0ca9d40c((int)uVar62,(int)((ulonglong)uVar62 >> 0x20),uVar5,uVar12);
    uVar15 = (undefined4)((ulonglong)uVar63 >> 0x20);
    uVar62 = FUN_0caa69c0(uVar7);
    uVar62 = FUN_0ca9d40c(uVar53,uVar54,(int)uVar62,(int)((ulonglong)uVar62 >> 0x20));
    uVar62 = FUN_0ca9d0a0((int)uVar62,(int)((ulonglong)uVar62 >> 0x20),uVar7,uVar14);
    uVar9 = (undefined4)((ulonglong)uVar62 >> 0x20);
    uVar8 = (undefined4)uVar62;
    uVar62 = FUN_0ca9d09c(uVar8,uVar9,uVar7,uVar14);
    iVar3 = FUN_0ca9d92c((int)uVar62,(uint)((ulonglong)uVar62 >> 0x20) & 0x7fffffff,0xe2308c3a,
                         0x3e45798e);
    uVar4 = uVar8;
    if (iVar3 != 0) {
      uVar62 = FUN_0caa69c0(uVar8);
      uVar62 = FUN_0ca9d40c(uVar53,uVar54,(int)uVar62,(int)((ulonglong)uVar62 >> 0x20));
      uVar62 = FUN_0ca9d0a0((int)uVar62,(int)((ulonglong)uVar62 >> 0x20),uVar7,uVar14);
      uVar16 = (undefined4)((ulonglong)uVar62 >> 0x20);
      uVar4 = (undefined4)uVar62;
      uVar62 = FUN_0ca9d09c(uVar4,uVar16,uVar8,uVar9);
      iVar3 = FUN_0ca9d92c((int)uVar62,(uint)((ulonglong)uVar62 >> 0x20) & 0x7fffffff,0xe2308c3a,
                           0x3e45798e);
      if (iVar3 != 0) {
        uVar62 = FUN_0caa69c0(uVar4);
        uVar62 = FUN_0ca9d40c(uVar53,uVar54,(int)uVar62,(int)((ulonglong)uVar62 >> 0x20));
        uVar62 = FUN_0ca9d0a0((int)uVar62,(int)((ulonglong)uVar62 >> 0x20),uVar7,uVar14);
        uVar9 = (undefined4)((ulonglong)uVar62 >> 0x20);
        uVar8 = (undefined4)uVar62;
        uVar62 = FUN_0ca9d09c(uVar8,uVar9,uVar4,uVar16);
        iVar3 = FUN_0ca9d92c((int)uVar62,(uint)((ulonglong)uVar62 >> 0x20) & 0x7fffffff,0xe2308c3a,
                             0x3e45798e);
        uVar4 = uVar8;
        if (iVar3 != 0) {
          uVar62 = FUN_0caa69c0(uVar8);
          uVar62 = FUN_0ca9d40c(uVar53,uVar54,(int)uVar62,(int)((ulonglong)uVar62 >> 0x20));
          uVar62 = FUN_0ca9d0a0((int)uVar62,(int)((ulonglong)uVar62 >> 0x20),uVar7,uVar14);
          uVar16 = (undefined4)((ulonglong)uVar62 >> 0x20);
          uVar4 = (undefined4)uVar62;
          uVar62 = FUN_0ca9d09c(uVar4,uVar16,uVar8,uVar9);
          iVar3 = FUN_0ca9d92c((int)uVar62,(uint)((ulonglong)uVar62 >> 0x20) & 0x7fffffff,0xe2308c3a
                               ,0x3e45798e);
          if (iVar3 != 0) {
            uVar62 = FUN_0caa69c0(uVar4);
            uVar62 = FUN_0ca9d40c(uVar53,uVar54,(int)uVar62,(int)((ulonglong)uVar62 >> 0x20));
            uVar62 = FUN_0ca9d0a0((int)uVar62,(int)((ulonglong)uVar62 >> 0x20),uVar7,uVar14);
            uVar9 = (undefined4)((ulonglong)uVar62 >> 0x20);
            uVar8 = (undefined4)uVar62;
            uVar62 = FUN_0ca9d09c(uVar8,uVar9,uVar4,uVar16);
            iVar3 = FUN_0ca9d92c((int)uVar62,(uint)((ulonglong)uVar62 >> 0x20) & 0x7fffffff,
                                 0xe2308c3a,0x3e45798e);
            uVar4 = uVar8;
            if (iVar3 != 0) {
              uVar62 = FUN_0caa69c0(uVar8);
              uVar62 = FUN_0ca9d40c(uVar53,uVar54,(int)uVar62,(int)((ulonglong)uVar62 >> 0x20));
              uVar62 = FUN_0ca9d0a0((int)uVar62,(int)((ulonglong)uVar62 >> 0x20),uVar7,uVar14);
              uVar16 = (undefined4)((ulonglong)uVar62 >> 0x20);
              uVar4 = (undefined4)uVar62;
              uVar62 = FUN_0ca9d09c(uVar4,uVar16,uVar8,uVar9);
              iVar3 = FUN_0ca9d92c((int)uVar62,(uint)((ulonglong)uVar62 >> 0x20) & 0x7fffffff,
                                   0xe2308c3a,0x3e45798e);
              if (iVar3 != 0) {
                uVar62 = FUN_0caa69c0(uVar4);
                uVar62 = FUN_0ca9d40c(uVar53,uVar54,(int)uVar62,(int)((ulonglong)uVar62 >> 0x20));
                uVar62 = FUN_0ca9d0a0((int)uVar62,(int)((ulonglong)uVar62 >> 0x20),uVar7,uVar14);
                uVar9 = (undefined4)((ulonglong)uVar62 >> 0x20);
                uVar8 = (undefined4)uVar62;
                uVar62 = FUN_0ca9d09c(uVar8,uVar9,uVar4,uVar16);
                iVar3 = FUN_0ca9d92c((int)uVar62,(uint)((ulonglong)uVar62 >> 0x20) & 0x7fffffff,
                                     0xe2308c3a,0x3e45798e);
                uVar4 = uVar8;
                if (iVar3 != 0) {
                  uVar62 = FUN_0caa69c0(uVar8);
                  uVar62 = FUN_0ca9d40c(uVar53,uVar54,(int)uVar62,(int)((ulonglong)uVar62 >> 0x20));
                  uVar62 = FUN_0ca9d0a0((int)uVar62,(int)((ulonglong)uVar62 >> 0x20),uVar7,uVar14);
                  uVar16 = (undefined4)((ulonglong)uVar62 >> 0x20);
                  uVar4 = (undefined4)uVar62;
                  uVar62 = FUN_0ca9d09c(uVar4,uVar16,uVar8,uVar9);
                  iVar3 = FUN_0ca9d92c((int)uVar62,(uint)((ulonglong)uVar62 >> 0x20) & 0x7fffffff,
                                       0xe2308c3a,0x3e45798e);
                  if (iVar3 != 0) {
                    uVar62 = FUN_0caa69c0(uVar4);
                    uVar62 = FUN_0ca9d40c(uVar53,uVar54,(int)uVar62,(int)((ulonglong)uVar62 >> 0x20)
                                         );
                    uVar62 = FUN_0ca9d0a0((int)uVar62,(int)((ulonglong)uVar62 >> 0x20),uVar7,uVar14)
                    ;
                    uVar8 = (undefined4)uVar62;
                    uVar62 = FUN_0ca9d09c(uVar8,(int)((ulonglong)uVar62 >> 0x20),uVar4,uVar16);
                    iVar3 = FUN_0ca9d92c((int)uVar62,(uint)((ulonglong)uVar62 >> 0x20) & 0x7fffffff,
                                         0xe2308c3a,0x3e45798e);
                    uVar4 = uVar8;
                    if (iVar3 != 0) {
                      uVar62 = FUN_0caa69c0(uVar8);
                      uVar62 = FUN_0ca9d40c(uVar53,uVar54,(int)uVar62,
                                            (int)((ulonglong)uVar62 >> 0x20));
                      uVar4 = FUN_0ca9d0a0((int)uVar62,(int)((ulonglong)uVar62 >> 0x20),uVar7,uVar14
                                          );
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar62 = FUN_0caa1728(uVar4);
    uVar7 = (undefined4)uVar62;
    uVar57 = (undefined4)((ulonglong)uVar62 >> 0x20);
    uVar62 = FUN_0caa69c0(uVar4);
    uVar64 = FUN_0ca9d40c(uVar53,uVar54,uVar7,uVar57);
    uVar64 = FUN_0ca9d09c(0,0x3ff00000,(int)uVar64,(int)((ulonglong)uVar64 >> 0x20));
    uVar4 = (undefined4)((ulonglong)uVar64 >> 0x20);
    uVar65 = norflash_calib_magic_word_valid_4(0,0x3ff00000,(int)uVar64,uVar4);
    uVar16 = (undefined4)((ulonglong)uVar65 >> 0x20);
    uVar8 = (undefined4)uVar65;
    uVar65 = FUN_0ca9d40c(uVar52,uVar11,(int)uVar64,uVar4);
    uStack_70 = (undefined4)uVar61;
    uStack_6c = (undefined4)((ulonglong)uVar61 >> 0x20);
    uVar66 = FUN_0ca9d40c(uStack_70,uStack_6c,uVar8,uVar16);
    uVar17 = (undefined4)((ulonglong)uVar66 >> 0x20);
    uStack_f0 = (undefined4)uVar62;
    uStack_ec = (undefined4)((ulonglong)uVar62 >> 0x20);
    uVar61 = FUN_0ca9d40c(uStack_f0,uStack_ec,(int)uVar66,uVar17);
    uVar52 = (undefined4)((ulonglong)uVar61 >> 0x20);
    uVar62 = FUN_0ca9d09c(uVar7,uVar57,uVar53,uVar54);
    uVar62 = FUN_0ca9d40c((int)uVar62,(int)((ulonglong)uVar62 >> 0x20),uVar8,uVar16);
    uVar11 = (undefined4)((ulonglong)uVar62 >> 0x20);
    uStack_60 = (undefined4)uVar59;
    uStack_5c = (undefined4)((ulonglong)uVar59 >> 0x20);
    uVar59 = FUN_0ca9d40c(uStack_60,uStack_5c,(int)uVar62,uVar11);
    uStack_58 = (undefined4)uVar56;
    uStack_54 = (undefined4)((ulonglong)uVar56 >> 0x20);
    uVar56 = FUN_0ca9d40c(uStack_58,uStack_54,(int)uVar61,uVar52);
    uVar56 = FUN_0ca9d09c((int)uVar59,(int)((ulonglong)uVar59 >> 0x20),(int)uVar56,
                          (int)((ulonglong)uVar56 >> 0x20));
    uVar53 = (undefined4)((ulonglong)uVar56 >> 0x20);
    uVar4 = (undefined4)uVar56;
    uVar56 = FUN_0ca9d40c(uStack_60,uStack_5c,(int)uVar61,uVar52);
    uVar59 = FUN_0ca9d40c(uStack_58,uStack_54,(int)uVar62,uVar11);
    uVar56 = FUN_0ca9d0a0((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),(int)uVar59,
                          (int)((ulonglong)uVar59 >> 0x20));
    uVar54 = (undefined4)((ulonglong)uVar56 >> 0x20);
    uVar52 = (undefined4)uVar56;
    uVar56 = FUN_0ca9d0a0(uVar4,uVar53,uVar4,uVar53);
    uVar56 = FUN_0ca9d40c((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),uVar52,uVar54);
    uVar18 = (undefined4)((ulonglong)uVar56 >> 0x20);
    uVar11 = (undefined4)uVar56;
    uVar56 = FUN_0ca9d40c(uVar4,uVar53,uVar4,uVar53);
    uVar59 = FUN_0ca9d40c(uVar52,uVar54,uVar52,uVar54);
    uVar56 = FUN_0ca9d09c((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),(int)uVar59,
                          (int)((ulonglong)uVar59 >> 0x20));
    uVar19 = (undefined4)((ulonglong)uVar56 >> 0x20);
    uVar14 = (undefined4)uVar56;
    uVar56 = *(undefined8 *)(param_1 + 0x26);
    uStack_b0 = (undefined4)*(undefined8 *)(param_1 + 0x22);
    uStack_ac = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x22) >> 0x20);
    uVar67 = FUN_0ca9d40c(uStack_b0,uStack_ac,uVar14,uVar19);
    uVar20 = (undefined4)((ulonglong)uVar67 >> 0x20);
    uStack_68 = (undefined4)uVar56;
    uStack_64 = (undefined4)((ulonglong)uVar56 >> 0x20);
    uVar56 = FUN_0ca9d40c(uStack_68,uStack_64,uVar11,uVar18);
    uVar9 = FUN_0ca9d0a0((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),(int)uVar67,uVar20);
    uVar61 = *(undefined8 *)(param_1 + 0x1c);
    uStack_c0 = (undefined4)*(undefined8 *)(param_1 + 0x36);
    uStack_bc = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x36) >> 0x20);
    uVar68 = FUN_0ca9d40c(uStack_c0,uStack_bc,uVar14,uVar19);
    uVar21 = (undefined4)((ulonglong)uVar68 >> 0x20);
    uVar62 = *(undefined8 *)(param_1 + 0x32);
    uVar64 = *(undefined8 *)(param_1 + 0x2e);
    uVar56 = FUN_0caa69c0(uVar9);
    uVar59 = FUN_0caa1728(uVar9);
    uVar48 = (undefined4)((ulonglong)uVar59 >> 0x20);
    uVar69 = FUN_0ca9d40c(uVar4,uVar53,(int)uVar59,uVar48);
    uStack_60 = (undefined4)uVar56;
    uStack_5c = (undefined4)((ulonglong)uVar56 >> 0x20);
    uVar56 = FUN_0ca9d40c(uVar52,uVar54,uStack_60,uStack_5c);
    uVar56 = FUN_0ca9d09c((int)uVar69,(int)((ulonglong)uVar69 >> 0x20),(int)uVar56,
                          (int)((ulonglong)uVar56 >> 0x20));
    uVar22 = (undefined4)((ulonglong)uVar56 >> 0x20);
    uVar9 = (undefined4)uVar56;
    uVar56 = FUN_0ca9d40c(uVar52,uVar54,(int)uVar59,uVar48);
    uVar59 = FUN_0ca9d40c(uVar4,uVar53,uStack_60,uStack_5c);
    uVar56 = FUN_0ca9d0a0((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),(int)uVar59,
                          (int)((ulonglong)uVar59 >> 0x20));
    uVar48 = (undefined4)((ulonglong)uVar56 >> 0x20);
    uVar52 = (undefined4)uVar56;
    uStack_b8 = (undefined4)uVar61;
    uStack_b4 = (undefined4)((ulonglong)uVar61 >> 0x20);
    uVar56 = FUN_0ca9d40c(uStack_b8,uStack_b4,uVar11,uVar18);
    uVar56 = FUN_0ca9d0a0((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),(int)uVar68,uVar21);
    uVar61 = FUN_0ca9d0a0((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),(int)uVar65,
                          (int)((ulonglong)uVar65 >> 0x20));
    uVar54 = (undefined4)((ulonglong)uVar61 >> 0x20);
    uStack_c8 = (undefined4)uVar62;
    uStack_c4 = (undefined4)((ulonglong)uVar62 >> 0x20);
    uVar56 = *(undefined8 *)(param_1 + 0x3c);
    uVar59 = FUN_0ca9d40c(uStack_c8,uStack_c4,uVar11,uVar18);
    uStack_d0 = (undefined4)uVar64;
    uStack_cc = (undefined4)((ulonglong)uVar64 >> 0x20);
    uVar62 = FUN_0ca9d40c(uStack_d0,uStack_cc,uVar14,uVar19);
    uVar59 = FUN_0ca9d0a0((int)uVar59,(int)((ulonglong)uVar59 >> 0x20),(int)uVar62,
                          (int)((ulonglong)uVar62 >> 0x20));
    uVar59 = FUN_0ca9d0a0((int)uVar59,(int)((ulonglong)uVar59 >> 0x20),param_1[0x34],param_1[0x35]);
    uStack_d8 = (undefined4)uVar56;
    uStack_d4 = (undefined4)((ulonglong)uVar56 >> 0x20);
    uVar56 = FUN_0ca9d40c(uStack_d8,uStack_d4,uStack_48,uStack_44);
    uVar4 = FUN_0ca9d0a0((int)uVar59,(int)((ulonglong)uVar59 >> 0x20),(int)uVar56,
                         (int)((ulonglong)uVar56 >> 0x20));
    uVar56 = FUN_0caa69c0(uVar4);
    uVar59 = FUN_0caa1728(uVar4);
    uVar62 = FUN_0ca9d40c(uVar9,uVar22,(int)uVar61,uVar54);
    uVar23 = (undefined4)((ulonglong)uVar62 >> 0x20);
    uVar53 = (undefined4)uVar62;
    uVar61 = FUN_0ca9d40c(uVar52,uVar48,(int)uVar61,uVar54);
    uVar24 = (undefined4)((ulonglong)uVar61 >> 0x20);
    uVar54 = (undefined4)uVar61;
    uVar61 = FUN_0ca9d40c(uStack_48,uStack_44,uVar6,uVar13);
    uVar61 = FUN_0ca9d0a0((int)uVar61,(int)((ulonglong)uVar61 >> 0x20),param_1[0x30],param_1[0x31]);
    uVar62 = FUN_0ca9d40c(uVar49,uVar50,0xd7cb8d5b,0x3f131da7);
    uVar50 = FUN_0ca9d09c((int)uVar61,(int)((ulonglong)uVar61 >> 0x20),(int)uVar62,
                          (int)((ulonglong)uVar62 >> 0x20));
    uVar61 = FUN_0caa69c0(uVar50);
    uVar4 = (undefined4)uVar61;
    uVar58 = (undefined4)((ulonglong)uVar61 >> 0x20);
    uVar61 = FUN_0caa1728(uVar50);
    uStack_88 = (undefined4)uVar59;
    uStack_84 = (undefined4)((ulonglong)uVar59 >> 0x20);
    uVar51 = (undefined4)((ulonglong)uVar61 >> 0x20);
    uVar55 = (undefined4)uVar61;
    uVar59 = FUN_0ca9d40c(uStack_88,uStack_84,uVar54,uVar24);
    uVar25 = (undefined4)((ulonglong)uVar59 >> 0x20);
    uVar50 = (undefined4)uVar59;
    uVar59 = FUN_0ca9d40c(uVar50,uVar25,uVar4,uVar58);
    uVar26 = (undefined4)((ulonglong)uVar59 >> 0x20);
    uVar61 = FUN_0ca9d40c(uVar53,uVar23,uVar55,uVar51);
    uVar61 = FUN_0ca9d09c((int)uVar61,(int)((ulonglong)uVar61 >> 0x20),(int)uVar59,uVar26);
    uVar62 = FUN_0ca9d40c(uVar53,uVar23,uVar4,uVar58);
    uVar64 = FUN_0ca9d40c(uVar50,uVar25,uVar55,uVar51);
    uVar62 = FUN_0ca9d0a0((int)uVar62,(int)((ulonglong)uVar62 >> 0x20),(int)uVar64,
                          (int)((ulonglong)uVar64 >> 0x20));
    uStack_80 = (undefined4)uVar56;
    uStack_7c = (undefined4)((ulonglong)uVar56 >> 0x20);
    uVar56 = FUN_0ca9d40c(uStack_80,uStack_7c,uVar54,uVar24);
    uVar27 = (undefined4)((ulonglong)uVar56 >> 0x20);
    uVar49 = (undefined4)uVar56;
    uVar64 = FUN_0ca9d40c(uVar5,uVar12,(int)uVar66,uVar17);
    uVar64 = FUN_0ca9d40c((int)uVar64,(int)((ulonglong)uVar64 >> 0x20),uVar8,uVar16);
    uVar28 = (undefined4)((ulonglong)uVar64 >> 0x20);
    uVar5 = (undefined4)uVar64;
    uVar64 = FUN_0ca9d40c(uStack_68,uStack_64,uVar14,uVar19);
    uVar29 = (undefined4)((ulonglong)uVar64 >> 0x20);
    uVar65 = FUN_0ca9d40c(uStack_b0,uStack_ac,uVar11,uVar18);
    uVar65 = FUN_0ca9d09c((int)uVar64,uVar29,(int)uVar65,(int)((ulonglong)uVar65 >> 0x20));
    uVar12 = (undefined4)((ulonglong)uVar65 >> 0x20);
    uVar65 = FUN_0ca9d0a0((int)uVar65,uVar12,(int)uVar65,uVar12);
    uVar65 = FUN_0ca9d0a0((int)uVar65,(int)((ulonglong)uVar65 >> 0x20),0,0x3ff00000);
    uVar65 = FUN_0ca9d40c((int)uVar65,(int)((ulonglong)uVar65 >> 0x20),uVar5,uVar28);
    uVar30 = (undefined4)((ulonglong)uVar65 >> 0x20);
    uVar12 = (undefined4)uVar65;
    uVar65 = FUN_0ca9d40c((int)uVar63,uVar15,uStack_f0,uStack_ec);
    uVar65 = FUN_0ca9d40c((int)uVar65,(int)((ulonglong)uVar65 >> 0x20),uVar8,uVar16);
    uVar66 = FUN_0ca9d40c(uStack_b8,uStack_b4,uVar14,uVar19);
    uVar31 = (undefined4)((ulonglong)uVar66 >> 0x20);
    uVar69 = FUN_0ca9d40c(uStack_c0,uStack_bc,uVar11,uVar18);
    uVar69 = FUN_0ca9d09c((int)uVar66,uVar31,(int)uVar69,(int)((ulonglong)uVar69 >> 0x20));
    uVar8 = (undefined4)((ulonglong)uVar69 >> 0x20);
    uVar69 = FUN_0ca9d0a0((int)uVar69,uVar8,(int)uVar69,uVar8);
    uVar69 = FUN_0ca9d40c((int)uVar69,(int)((ulonglong)uVar69 >> 0x20),uVar5,uVar28);
    uVar65 = FUN_0ca9d0a0((int)uVar69,(int)((ulonglong)uVar69 >> 0x20),(int)uVar65,
                          (int)((ulonglong)uVar65 >> 0x20));
    uVar16 = (undefined4)((ulonglong)uVar65 >> 0x20);
    uVar69 = FUN_0ca9d40c(uStack_c8,uStack_c4,uVar14,uVar19);
    uVar70 = FUN_0ca9d40c(uStack_d0,uStack_cc,uVar11,uVar18);
    uVar69 = FUN_0ca9d09c((int)uVar69,(int)((ulonglong)uVar69 >> 0x20),(int)uVar70,
                          (int)((ulonglong)uVar70 >> 0x20));
    uVar8 = (undefined4)((ulonglong)uVar69 >> 0x20);
    uVar69 = FUN_0ca9d0a0((int)uVar69,uVar8,(int)uVar69,uVar8);
    uVar69 = FUN_0ca9d40c((int)uVar69,(int)((ulonglong)uVar69 >> 0x20),uVar5,uVar28);
    uVar19 = (undefined4)((ulonglong)uVar69 >> 0x20);
    uVar8 = (undefined4)uVar69;
    uVar69 = FUN_0ca9d0a0(uStack_d8,uStack_d4);
    uVar32 = (undefined4)((ulonglong)uVar69 >> 0x20);
    uVar11 = (undefined4)uVar69;
    uVar69 = FUN_0ca9d40c(uVar9,uVar22,(int)uVar65,uVar16);
    uVar33 = (undefined4)((ulonglong)uVar69 >> 0x20);
    uVar70 = FUN_0ca9d40c(uVar54,uVar24,uVar12,uVar30);
    uVar70 = FUN_0ca9d09c((int)uVar69,uVar33,(int)uVar70,(int)((ulonglong)uVar70 >> 0x20));
    uVar34 = (undefined4)((ulonglong)uVar70 >> 0x20);
    uVar14 = (undefined4)uVar70;
    uVar65 = FUN_0ca9d40c(uVar52,uVar48,(int)uVar65,uVar16);
    uVar35 = (undefined4)((ulonglong)uVar65 >> 0x20);
    uVar70 = FUN_0ca9d40c(uVar53,uVar23,uVar12,uVar30);
    uVar70 = FUN_0ca9d0a0((int)uVar70,(int)((ulonglong)uVar70 >> 0x20),(int)uVar65,uVar35);
    uVar36 = (undefined4)((ulonglong)uVar70 >> 0x20);
    uVar16 = (undefined4)uVar70;
    uVar70 = FUN_0ca9d40c(uVar55,uVar51,uVar14,uVar34);
    uVar37 = (undefined4)((ulonglong)uVar70 >> 0x20);
    uVar71 = FUN_0ca9d40c(uVar6,uVar13,(int)uVar62,(int)((ulonglong)uVar62 >> 0x20));
    uVar71 = FUN_0ca9d09c((int)uVar70,uVar37,(int)uVar71,(int)((ulonglong)uVar71 >> 0x20));
    uVar72 = FUN_0ca9d40c(uStack_88,uStack_84,uVar16,uVar36);
    uVar38 = (undefined4)((ulonglong)uVar72 >> 0x20);
    uVar17 = (undefined4)uVar72;
    uVar72 = FUN_0ca9d40c(uVar17,uVar38,uVar4,uVar58);
    uVar71 = FUN_0ca9d09c((int)uVar71,(int)((ulonglong)uVar71 >> 0x20),(int)uVar72,
                          (int)((ulonglong)uVar72 >> 0x20));
    uVar72 = FUN_0ca9d40c(uVar4,uVar58,uVar49,uVar27);
    uVar39 = (undefined4)((ulonglong)uVar72 >> 0x20);
    uVar73 = FUN_0ca9d40c((int)uVar72,uVar39,uVar11,uVar32);
    uVar40 = (undefined4)((ulonglong)uVar73 >> 0x20);
    uVar71 = FUN_0ca9d0a0((int)uVar73,uVar40,(int)uVar71,(int)((ulonglong)uVar71 >> 0x20));
    uVar74 = FUN_0ca9d40c(uVar4,uVar58,uVar14,uVar34);
    uVar41 = (undefined4)((ulonglong)uVar74 >> 0x20);
    uVar75 = FUN_0ca9d40c(uVar6,uVar13,(int)uVar61,(int)((ulonglong)uVar61 >> 0x20));
    uVar75 = FUN_0ca9d0a0((int)uVar75,(int)((ulonglong)uVar75 >> 0x20),(int)uVar74,uVar41);
    uVar76 = FUN_0ca9d40c(uVar17,uVar38,uVar55,uVar51);
    uVar42 = (undefined4)((ulonglong)uVar76 >> 0x20);
    uVar75 = FUN_0ca9d0a0((int)uVar76,uVar42,(int)uVar75,(int)((ulonglong)uVar75 >> 0x20));
    uVar77 = FUN_0ca9d40c(uVar55,uVar51,uVar49,uVar27);
    iVar3 = (int)((ulonglong)uVar77 >> 0x20);
    uVar78 = FUN_0ca9d40c((int)uVar77,iVar3,uVar11,uVar32);
    uVar43 = (undefined4)((ulonglong)uVar78 >> 0x20);
    uVar75 = FUN_0ca9d09c((int)uVar75,(int)((ulonglong)uVar75 >> 0x20),(int)uVar78,uVar43);
    uVar79 = FUN_0ca9d40c(uStack_80,uStack_7c,uVar16,uVar36);
    uVar44 = (undefined4)((ulonglong)uVar79 >> 0x20);
    uVar18 = (undefined4)uVar79;
    uVar63 = FUN_0ca9d40c((int)uVar63,uVar15,uVar7,uVar57);
    uVar66 = FUN_0ca9d09c((int)uVar66,uVar31,(int)uVar68,uVar21);
    uVar7 = (undefined4)((ulonglong)uVar66 >> 0x20);
    uVar66 = FUN_0ca9d0a0((int)uVar66,uVar7,(int)uVar66,uVar7);
    uVar66 = FUN_0ca9d40c((int)uVar66,(int)((ulonglong)uVar66 >> 0x20),uVar5,uVar28);
    uVar63 = FUN_0ca9d0a0((int)uVar66,(int)((ulonglong)uVar66 >> 0x20),(int)uVar63,
                          (int)((ulonglong)uVar63 >> 0x20));
    uVar7 = (undefined4)((ulonglong)uVar63 >> 0x20);
    uVar64 = FUN_0ca9d09c((int)uVar64,uVar29,(int)uVar67,uVar20);
    uVar15 = (undefined4)((ulonglong)uVar64 >> 0x20);
    uVar64 = FUN_0ca9d0a0((int)uVar64,uVar15,(int)uVar64,uVar15);
    uVar64 = FUN_0ca9d40c((int)uVar64,(int)((ulonglong)uVar64 >> 0x20),uVar5,uVar28);
    uVar5 = (undefined4)((ulonglong)uVar64 >> 0x20);
    uVar66 = FUN_0ca9d40c(uVar52,uVar48,(int)uVar63,uVar7);
    uVar67 = FUN_0ca9d40c((int)uVar69,uVar33,uVar12,uVar30);
    uVar66 = FUN_0ca9d0a0((int)uVar66,(int)((ulonglong)uVar66 >> 0x20),(int)uVar67,
                          (int)((ulonglong)uVar67 >> 0x20));
    uVar67 = FUN_0ca9d40c(uVar12,uVar30,uVar14,uVar34);
    uVar66 = FUN_0ca9d0a0((int)uVar66,(int)((ulonglong)uVar66 >> 0x20),(int)uVar67,
                          (int)((ulonglong)uVar67 >> 0x20));
    uVar67 = FUN_0ca9d40c(uVar53,uVar23,(int)uVar64,uVar5);
    uVar66 = FUN_0ca9d0a0((int)uVar66,(int)((ulonglong)uVar66 >> 0x20),(int)uVar67,
                          (int)((ulonglong)uVar67 >> 0x20));
    iVar45 = (int)((ulonglong)uVar66 >> 0x20);
    uVar52 = (undefined4)uVar66;
    uVar63 = FUN_0ca9d40c(uVar9,uVar22,(int)uVar63,uVar7);
    uVar65 = FUN_0ca9d40c((int)uVar65,uVar35,uVar12,uVar30);
    uVar63 = FUN_0ca9d09c((int)uVar63,(int)((ulonglong)uVar63 >> 0x20),(int)uVar65,
                          (int)((ulonglong)uVar65 >> 0x20));
    uVar65 = FUN_0ca9d40c(uVar12,uVar30,uVar16,uVar36);
    uVar63 = FUN_0ca9d09c((int)uVar63,(int)((ulonglong)uVar63 >> 0x20),(int)uVar65,
                          (int)((ulonglong)uVar65 >> 0x20));
    uVar64 = FUN_0ca9d40c(uVar54,uVar24,(int)uVar64,uVar5);
    uVar63 = FUN_0ca9d09c((int)uVar63,(int)((ulonglong)uVar63 >> 0x20),(int)uVar64,
                          (int)((ulonglong)uVar64 >> 0x20));
    uVar63 = FUN_0ca9d40c((int)uVar63,(int)((ulonglong)uVar63 >> 0x20),uVar55,uVar51);
    uVar64 = FUN_0ca9d40c(uVar6,uVar13,(int)uVar74,uVar41);
    uVar63 = FUN_0ca9d09c((int)uVar63,(int)((ulonglong)uVar63 >> 0x20),(int)uVar64,
                          (int)((ulonglong)uVar64 >> 0x20));
    uVar64 = FUN_0ca9d40c(uVar6,uVar13,(int)uVar75,(int)((ulonglong)uVar75 >> 0x20));
    uVar63 = FUN_0ca9d09c((int)uVar63,(int)((ulonglong)uVar63 >> 0x20),(int)uVar64,
                          (int)((ulonglong)uVar64 >> 0x20));
    uVar64 = FUN_0ca9d40c(uVar52,iVar45 + -0x80000000,uStack_88,uStack_84);
    uVar64 = FUN_0ca9d40c((int)uVar64,(int)((ulonglong)uVar64 >> 0x20),uVar55,uVar51);
    uVar5 = (undefined4)((ulonglong)uVar64 >> 0x20);
    uVar65 = FUN_0ca9d40c(uVar18,uVar44,uVar4,uVar58);
    uVar7 = (undefined4)((ulonglong)uVar65 >> 0x20);
    uVar66 = FUN_0ca9d40c((int)uVar65,uVar7,uVar11,uVar32);
    uVar12 = (undefined4)((ulonglong)uVar66 >> 0x20);
    uVar67 = FUN_0ca9d40c((int)uVar76,uVar42,uVar6,uVar13);
    uVar67 = FUN_0ca9d09c((int)uVar64,uVar5,(int)uVar67,(int)((ulonglong)uVar67 >> 0x20));
    uVar67 = FUN_0ca9d0a0((int)uVar67,(int)((ulonglong)uVar67 >> 0x20),(int)uVar66,uVar12);
    uVar63 = FUN_0ca9d0a0((int)uVar67,(int)((ulonglong)uVar67 >> 0x20),(int)uVar63,
                          (int)((ulonglong)uVar63 >> 0x20));
    uVar59 = FUN_0ca9d40c((int)uVar59,uVar26,uVar11,uVar32);
    uVar59 = FUN_0ca9d40c((int)uVar59,(int)((ulonglong)uVar59 >> 0x20),uVar11,uVar32);
    uVar14 = (undefined4)((ulonglong)uVar59 >> 0x20);
    uVar66 = FUN_0ca9d0a0((int)uVar66,uVar12,(int)uVar59,uVar14);
    uVar67 = FUN_0ca9d40c((int)uVar78,uVar43,uVar6,uVar13);
    uVar66 = FUN_0ca9d0a0((int)uVar66,(int)((ulonglong)uVar66 >> 0x20),(int)uVar67,
                          (int)((ulonglong)uVar67 >> 0x20));
    uVar63 = FUN_0ca9d0a0((int)uVar66,(int)((ulonglong)uVar66 >> 0x20),(int)uVar63,
                          (int)((ulonglong)uVar63 >> 0x20));
    uVar66 = FUN_0ca9d40c(uVar4,uVar58,uVar52,iVar45);
    uVar67 = FUN_0ca9d40c(uVar6,uVar13,(int)uVar70,uVar37);
    uVar66 = FUN_0ca9d0a0((int)uVar66,(int)((ulonglong)uVar66 >> 0x20),(int)uVar67,
                          (int)((ulonglong)uVar67 >> 0x20));
    uVar67 = FUN_0ca9d40c(uVar6,uVar13,(int)uVar71,(int)((ulonglong)uVar71 >> 0x20));
    uVar66 = FUN_0ca9d09c((int)uVar66,(int)((ulonglong)uVar66 >> 0x20),(int)uVar67,
                          (int)((ulonglong)uVar67 >> 0x20));
    uVar67 = FUN_0ca9d40c(uVar18,uVar44,uVar55,uVar51);
    uVar67 = FUN_0ca9d40c((int)uVar67,(int)((ulonglong)uVar67 >> 0x20),uVar11,uVar32);
    iVar46 = (int)((ulonglong)uVar67 >> 0x20);
    uVar65 = FUN_0ca9d40c((int)uVar65,uVar7,uVar6,uVar13);
    uVar64 = FUN_0ca9d09c((int)uVar64,uVar5,(int)uVar65,(int)((ulonglong)uVar65 >> 0x20));
    uVar64 = FUN_0ca9d09c((int)uVar64,(int)((ulonglong)uVar64 >> 0x20),(int)uVar67,iVar46);
    uVar64 = FUN_0ca9d0a0((int)uVar64,(int)((ulonglong)uVar64 >> 0x20),(int)uVar66,
                          (int)((ulonglong)uVar66 >> 0x20));
    uVar59 = FUN_0ca9d09c((int)uVar67,iVar46 + -0x80000000,(int)uVar59,uVar14);
    uVar65 = FUN_0ca9d40c((int)uVar73,uVar40,uVar6,uVar13);
    uVar59 = FUN_0ca9d0a0((int)uVar59,(int)((ulonglong)uVar59 >> 0x20),(int)uVar65,
                          (int)((ulonglong)uVar65 >> 0x20));
    uVar59 = FUN_0ca9d0a0((int)uVar59,(int)((ulonglong)uVar59 >> 0x20),(int)uVar64,
                          (int)((ulonglong)uVar64 >> 0x20));
    uVar64 = FUN_0ca9d40c(uVar17,uVar38,uVar11,uVar32);
    uVar4 = (undefined4)((ulonglong)uVar64 >> 0x20);
    *param_2 = uVar61;
    param_2[1] = uVar62;
    param_2[3] = uVar71;
    param_2[4] = uVar75;
    param_2[2] = uVar56;
    uVar56 = FUN_0ca9d40c(uVar50,uVar25,uVar11,uVar32);
    uVar56 = FUN_0ca9d0a0((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),uVar18,uVar44);
    param_2[5] = uVar56;
    uVar56 = FUN_0ca9d40c(uVar8,uVar19,(int)uVar72,uVar39);
    uVar56 = FUN_0ca9d0a0((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),(int)uVar63,
                          (int)((ulonglong)uVar63 >> 0x20));
    param_2[7] = uVar56;
    uVar56 = FUN_0ca9d40c((int)uVar77,iVar3 + -0x80000000,uVar8,uVar19);
    uVar56 = FUN_0ca9d0a0((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),(int)uVar59,
                          (int)((ulonglong)uVar59 >> 0x20));
    param_2[8] = uVar56;
    uVar56 = FUN_0ca9d40c(uStack_80,uStack_7c,uVar52,iVar45);
    uVar56 = FUN_0ca9d0a0((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),(int)uVar64,uVar4);
    uVar56 = FUN_0ca9d0a0((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),(int)uVar64,uVar4);
    uVar59 = FUN_0ca9d40c(uVar49,uVar27,uVar11,uVar32);
    uVar59 = FUN_0ca9d40c((int)uVar59,(int)((ulonglong)uVar59 >> 0x20),uVar11,uVar32);
    uVar56 = FUN_0ca9d09c((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),(int)uVar59,
                          (int)((ulonglong)uVar59 >> 0x20));
    uVar59 = FUN_0ca9d40c(uVar50,uVar25,uVar8,uVar19);
    uVar56 = FUN_0ca9d0a0((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),(int)uVar59,
                          (int)((ulonglong)uVar59 >> 0x20));
    param_2[9] = uVar56;
    uVar4 = *param_1;
    param_2[0xc] = uVar60;
    *(undefined4 *)(param_2 + 10) = 0;
    *(undefined4 *)((int)param_2 + 0x54) = 0;
    *(undefined4 *)(param_2 + 6) = uVar4;
    uVar4 = param_1[0x14];
    uVar50 = param_1[0x15];
    uVar60 = *(undefined8 *)(param_1 + 0x14);
    uVar49 = param_1[0x2a];
    uVar52 = param_1[0x2b];
    uVar56 = FUN_0ca9d09c(uVar4,uVar50,uVar49,uVar52);
    iVar3 = FUN_0ca9d92c((int)uVar56,(uint)((ulonglong)uVar56 >> 0x20) & 0x7fffffff,0,0x41127500);
    if (iVar3 != 0) {
      iVar3 = FUN_0ca9d92c(uVar49,uVar52,uVar4,uVar50);
      if (iVar3 != 0) {
        uVar60 = FUN_0ca9d0a0(uVar4,uVar50,0,0x41227500);
      }
      uVar4 = (undefined4)((ulonglong)uVar60 >> 0x20);
      iVar3 = FUN_0ca9d8f0(uVar49,uVar52,(int)uVar60,uVar4);
      if (iVar3 != 0) {
        uVar60 = FUN_0ca9d09c((int)uVar60,uVar4,0,0x41227500);
      }
    }
    uVar60 = FUN_0ca9d09c(uVar47,uVar10,(int)uVar60,(int)((ulonglong)uVar60 >> 0x20));
    uVar2 = (uint)((ulonglong)uVar60 >> 0x20);
    uVar4 = (undefined4)uVar60;
    iVar3 = FUN_0ca9d92c(uVar4,uVar2 & 0x7fffffff,0,0x41127500);
    if (iVar3 != 0) {
      iVar3 = FUN_0ca9d92c(uVar49,uVar52,uVar47,uVar10);
      if (iVar3 == 0) {
        uVar60 = FUN_0ca9d09c(uVar4,uVar2,0,0x41227500);
      }
      else {
        uVar60 = FUN_0ca9d0a0(uVar4,uVar2,0,0x41227500);
      }
    }
    uVar4 = (undefined4)((ulonglong)uVar60 >> 0x20);
    uVar47 = (undefined4)uVar60;
    uVar60 = FUN_0ca9d40c(uVar47,uVar4,param_1[0x18],param_1[0x19]);
    uVar60 = FUN_0ca9d0a0((int)uVar60,(int)((ulonglong)uVar60 >> 0x20),param_1[0x1a],param_1[0x1b]);
    uVar56 = FUN_0ca9d40c(uVar47,uVar4,uVar47,uVar4);
    uVar56 = FUN_0ca9d40c((int)uVar56,(int)((ulonglong)uVar56 >> 0x20),param_1[0x16],param_1[0x17]);
    uVar60 = FUN_0ca9d0a0((int)uVar60,(int)((ulonglong)uVar60 >> 0x20),(int)uVar56,
                          (int)((ulonglong)uVar56 >> 0x20));
    uVar60 = FUN_0ca9d0a0((int)uVar60,(int)((ulonglong)uVar60 >> 0x20),0,0);
    param_2[10] = uVar60;
    bVar1 = FUN_0ca9d9bc(param_1[8],param_1[9]);
    if (bVar1 < 10) {
      uVar60 = FUN_0ca9d318(*(undefined1 *)(bVar1 + 0x2ce0bdc4));
    }
    else {
      uVar60 = 0x406fe00000000000;
    }
    param_2[0xb] = uVar60;
    return;
  }
  *(undefined4 *)(param_2 + 6) = 0;
  (*(code *)0x2767f5)(param_1,0,0xf8);
  return;
}


