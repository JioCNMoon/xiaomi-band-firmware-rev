//  @ 0xc436168  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c436168(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  byte bVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  char *pcVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  bool bVar25;
  longlong lVar26;
  undefined8 uVar27;
  int iStack_f4;
  undefined8 uStack_f0;
  uint uStack_e8;
  int iStack_e4;
  uint uStack_e0;
  int iStack_dc;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_a8;
  undefined4 uStack_9c;
  int iStack_98;
  uint auStack_78 [4];
  uint uStack_68;
  int iStack_64;
  byte bStack_60;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined1 uStack_48;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  
  if (cRam200c98fc == '\0') {
    func_0x0c06b0e8(3,0x2c76e258,0x2c6d1b07,0x2c770013);
    if (pcRam200cf018 == (char *)0x0) {
      return;
    }
    func_0x0c070790();
    pcRam200cf018 = (char *)0x0;
    return;
  }
  func_0x0c06b0e8(6,0x2c76e27c,0x2c6d1b07,0x2c770013);
  if (pcRam200cf018 == (char *)0x0) {
    pcRam200cf018 = (char *)func_0x0c071170(0x1d8);
    if (pcRam200cf018 == (char *)0x0) {
      uVar2 = 3;
      uVar9 = 0x2c76e296;
      goto LAB_0c4361be;
    }
  }
  func_0x0c4349c0(pcRam200cf018,0,0x1d8);
  pcVar1 = pcRam200cf018;
  pcRam200cf018[2] = bRam200c98fd;
  *pcVar1 = cRam200c98fc;
  pcVar1[0x50] = cRam200c98fe;
  pcVar1 = pcRam200cf018;
  uStack_f0 = CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,(undefined4)uStack_a8);
  if (cRam200c98fc != '\0') {
    uVar19 = (uint)bRam200c98fd;
    if (uVar19 == 0) {
      uStack_f0 = CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0);
      uStack_a8 = CONCAT44(uStack_a8._4_4_,(undefined4)uStack_a8);
      if (pcRam200cf018 != (char *)0x0) {
        *(undefined2 *)(pcRam200cf018 + 0x44) = uRam200c9906;
        *(undefined4 *)(pcVar1 + 0x48) = uRam200c9908;
        uStack_a8 = func_0x0c06b470(0);
        func_0x0c0712d4(&uStack_a8,auStack_78);
        auStack_78[0] = uVar19;
        auStack_78[1] = uVar19;
        auStack_78[2] = uVar19;
        uVar27 = func_0x0c06e73c(auStack_78);
        iVar15 = (int)((ulonglong)uVar27 >> 0x20);
        uVar19 = (uint)uVar27;
        *(uint *)(pcVar1 + 0x108) = uVar19;
        *(uint *)(pcVar1 + 0x4c) = uVar19 - 0x3b5380;
        iVar7 = iRam200c91e0 * 0x14 + 0x200c91e0;
        iVar6 = iRam200c91e0;
        while (iVar6 = iVar6 + -1, -1 < iVar6) {
          uVar17 = *(uint *)(iVar7 + -0xc);
          iVar13 = *(int *)(iVar7 + -8);
          iVar8 = (iVar13 - uVar17) / 0x15180 + 1;
          iVar23 = func_0x0c486984(uVar19 - uVar17,iVar15 - (uint)(uVar19 < uVar17),0x15180,0);
          func_0x0c06b0e8(6,0x2c76e4a2,0x2c6d1b07,0x2c76fddb,uVar17,iVar13,iVar8,iVar23);
          iVar13 = 0x2d - iVar23;
          do {
            if (iVar13 < 0x2e) {
              func_0x0c29b880(iVar13,1,0);
            }
            iVar13 = iVar13 + 1;
          } while (iVar23 + -0x2d + iVar13 < iVar8);
          iVar7 = iVar7 + -0x14;
        }
        func_0x0c29fb44(0x2d,0);
        func_0x0c29b8a0(uVar19 - 0x3b5380,iVar15 - (uint)(uVar19 < 0x3b5380));
      }
    }
    else {
      uStack_f0 = CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0);
      uStack_a8 = CONCAT44(uStack_a8._4_4_,(undefined4)uStack_a8);
      if (pcRam200cf018 != (char *)0x0) {
        if (iRam200c91e0 < 4) {
          if (iRam200c91e0 < 1) {
            if (iRam200c91e0 != 0) goto LAB_0c43620a;
            pcRam200cf018[1] = '\x01';
            *(undefined2 *)(pcVar1 + 0x44) = uRam200c9906;
            uVar2 = uRam200c990c;
          }
          else {
            *(undefined2 *)(pcRam200cf018 + 0x44) = uRam200c9906;
            uVar2 = uRam200c9908;
          }
          *(undefined4 *)(pcVar1 + 0x48) = uVar2;
        }
        else if (iRam200c91e0 == 4) {
          *(undefined4 *)(pcRam200cf018 + 0x48) = uRam200c9908;
          iVar6 = iRam200c9210;
          uVar17 = (uint)(iRam200c91ec - iRam200c91e8) / 0x15180;
          uVar20 = (uint)(iRam200c9200 - iRam200c91fc) / 0x15180;
          uVar24 = uVar17 + 1;
          uVar19 = uVar24;
          if (uVar17 != uVar20) {
            uVar14 = (uint)(iRam200c9214 - iRam200c9210) / 0x15180;
            uVar19 = uVar20 + 1;
            if ((uVar20 != uVar14) && (uVar19 = uVar24, uVar17 != uVar14)) {
              uVar19 = (uVar14 + 1 + uVar24 + uVar20 + 1) / 3;
            }
          }
          uVar17 = (uint)(iRam200c91e8 - iRam200c91fc) / 0x15180;
          uVar24 = (uint)(iRam200c91fc - iRam200c9210) / 0x15180;
          pcVar1[0x44] = (char)uVar19;
          uVar19 = uVar24;
          if (((uVar17 != uVar24) &&
              (uVar20 = (uint)(iVar6 - iRam200c9224) / 0x15180, uVar24 != uVar20)) &&
             (uVar19 = uVar17, uVar17 != uVar20)) {
            uVar19 = (uVar17 + uVar24 + uVar20) / 3;
          }
          pcVar1[0x45] = (char)uVar19;
        }
LAB_0c43620a:
        uVar17 = (uint)(byte)pcVar1[0x45];
        uVar24 = (uint)(byte)pcVar1[0x44];
        uVar19 = uVar17 - 0xc & 0xff;
        if (0x2f < uVar19) {
          pcVar1[0x10c] = '\x01';
        }
        func_0x0c06b0e8(6,0x2c76e2b5,0x2c6d1b07,0x2c76ffc7,uVar24,uVar17);
        uStack_f0 = func_0x0c06b470(0);
        func_0x0c0712d4(&uStack_f0,&uStack_d4);
        uStack_d0 = 0;
        uStack_cc = 0;
        uStack_d4 = 0;
        lVar26 = func_0x0c06e73c(&uStack_d4);
        iVar6 = (int)((ulonglong)lVar26 >> 0x20);
        uVar20 = (uint)lVar26;
        uVar14 = uVar20 - 0x3b5380;
        iVar15 = iVar6 - (uint)(uVar20 < 0x3b5380);
        *(uint *)(pcVar1 + 0x4c) = uVar14;
        *(uint *)(pcVar1 + 0x108) = uVar20;
        if (((*(int *)(pcVar1 + 0x48) != 0) && (pcVar1[0x44] != '\0')) && (pcVar1[0x45] != '\0')) {
          if (pcVar1[1] == '\0') {
            iVar7 = iRam200c91e0 * 0x14 + 0x200c91e0;
            iStack_f4 = iRam200c91e0;
            while (iStack_f4 = iStack_f4 + -1, -1 < iStack_f4) {
              uVar10 = *(uint *)(iVar7 + -0xc);
              uVar16 = *(uint *)(iVar7 + -8);
              func_0x0c06b0e8(6,0x2c76e2d3,0x2c6d1b07,0x2c76ffc7,uVar10,0,uVar16,0);
              iVar23 = func_0x0c486984(uVar20 - uVar10,iVar6 - (uint)(uVar20 < uVar10),0x15180,0);
              iVar8 = func_0x0c486984(uVar20 - uVar16,iVar6 - (uint)(uVar20 < uVar16),0x15180,0);
              iVar13 = 0x2d - iVar23;
              func_0x0c06b0e8(6,0x2c76e315,0x2c6d1b07,0x2c76ffc7,iVar23,iVar8);
              if (-1 < (int)(uVar17 + iVar13)) {
                if ((iStack_f4 == 0) && (uVar19 < 0x30)) {
                  iVar3 = func_0x0c29facc(uVar17);
                  iVar4 = func_0x0c29fb0c(uVar17);
                  iVar22 = 0;
                  do {
                    iVar5 = iVar13 + iVar4 + iVar22;
                    iVar22 = iVar22 + 1;
                    func_0x0c29b880(iVar5,3,0);
                  } while (iVar22 != 10);
                  func_0x0c29b880(iVar3 + iVar13,2,0);
                }
                for (iVar22 = 0; iVar22 <= iVar23 - iVar8; iVar22 = iVar22 + 1) {
                  func_0x0c29b880(iVar13 + iVar22,1,0);
                }
              }
              iVar7 = iVar7 + -0x14;
            }
          }
          uVar20 = *(uint *)(pcVar1 + 0x48);
          if (pcVar1[1] == '\0') {
            uVar20 = uVar17 * 0x15180 + uVar20;
          }
          if ((int)(uint)((uint)(lVar26 + 0x3ca500) < uVar20) <=
              (int)((ulonglong)(lVar26 + 0x3ca500) >> 0x20)) {
            if (-iVar15 < (int)(uint)(uVar20 < uVar14)) {
              iVar6 = func_0x0c486984(uVar14,iVar15,0x15180,0);
              iVar7 = func_0x0c486984(uVar20,0,0xfffeae80,0xffffffff);
              iVar7 = (iVar7 + iVar6) - uVar17 * ((iVar7 + iVar6) / (int)uVar17);
              iVar6 = -iVar7;
              for (iVar23 = 0; iVar23 <= (iVar7 + 0x5b) / (int)uVar17; iVar23 = iVar23 + 1) {
                for (iVar8 = 0; iVar8 < (int)uVar17; iVar8 = iVar8 + 1) {
                  iVar13 = iVar8 + iVar6;
                  if (uVar19 < 0x30) {
                    if (uVar17 < 0x14) {
                      if (iVar8 < 10) {
                        func_0x0c29b880(iVar13,3,1);
                      }
                      bVar25 = iVar8 == 5;
                    }
                    else {
                      if ((iVar8 <= (int)(uVar17 - 10)) && ((int)(uVar17 - 0x13) <= iVar8)) {
                        func_0x0c29b880(iVar13,3,1);
                      }
                      bVar25 = iVar8 == uVar17 - 0xe;
                    }
                    if (bVar25) {
                      func_0x0c29b880(iVar13,2,1);
                    }
                  }
                  if (iVar8 < (int)uVar24) {
                    func_0x0c29b880(iVar13,1);
                  }
                }
                iVar6 = iVar6 + uVar17;
              }
            }
            else {
              iVar6 = func_0x0c486984(uVar20,0,0x15180,0);
              iVar7 = func_0x0c486984(uVar14,iVar15,0xfffeae80,0xffffffff);
              iVar6 = iVar6 + iVar7;
              iVar7 = 0x5b - iVar6;
              for (iVar23 = 0; iVar23 <= iVar7 / (int)uVar17; iVar23 = iVar23 + 1) {
                for (iVar8 = 0; iVar8 < (int)uVar17; iVar8 = iVar8 + 1) {
                  iVar13 = iVar8 + iVar6;
                  if (uVar19 < 0x30) {
                    if (uVar17 < 0x14) {
                      if (iVar8 < 10) {
                        func_0x0c29b880(iVar13,3,1);
                      }
                      bVar25 = iVar8 == 5;
                    }
                    else {
                      if ((iVar8 <= (int)(uVar17 - 10)) && ((int)(uVar17 - 0x13) <= iVar8)) {
                        func_0x0c29b880(iVar13,3,1);
                      }
                      bVar25 = iVar8 == uVar17 - 0xe;
                    }
                    if (bVar25) {
                      func_0x0c29b880(iVar13,2,1);
                    }
                  }
                  if (iVar8 < (int)uVar24) {
                    func_0x0c29b880(iVar13,1);
                  }
                }
                iVar6 = iVar6 + uVar17;
              }
            }
          }
        }
        func_0x0c29fb44(0x2d,0);
        pcVar1 = pcRam200cf018;
        if ((pcRam200cf018 != (char *)0x0) && (pcRam200cf018[2] != '\0')) {
          uVar19 = *(uint *)(pcRam200cf018 + 0x48);
          if ((uVar19 == 0) || ((pcRam200cf018[0x45] == '\0' || (pcRam200cf018[0x44] == '\0')))) {
            func_0x0c06b0e8(3,0x2c6cdb5a,0x2c6d1b07,0x2c76fea6,uVar19,pcRam200cf018[0x45],
                            pcRam200cf018[0x44]);
            pcVar1[2] = '\0';
          }
          else {
            puVar21 = (uint *)0x0;
            uVar17 = *(uint *)(pcRam200cf018 + 0x108);
            for (bVar11 = 0; (int)(uint)bVar11 < iRam200c91e4; bVar11 = bVar11 + 1) {
              iVar6 = (uint)bVar11 * 0x14;
              if (*(char *)(iVar6 + 0x200c9245) == '\0') {
                if (uVar17 < *(uint *)(iVar6 + 0x200c9238)) break;
                puVar21 = (uint *)(iVar6 + 0x200c9238);
              }
            }
            if (puVar21 == (uint *)0x0) {
              uVar2 = 0x2c76e36e;
            }
            else {
              uVar19 = *puVar21;
              uVar2 = 0x2c76e341;
            }
            func_0x0c06b0e8(6,uVar2,0x2c6d1b07,0x2c76fea6,uVar19,0);
            iVar6 = 0;
            do {
              iVar7 = iVar6;
              uVar24 = uVar19;
              uVar19 = (uint)(byte)pcVar1[0x45] * 0x15180 + uVar24;
              iVar6 = iVar7 + (uint)CARRY4((uint)(byte)pcVar1[0x45] * 0x15180,uVar24);
            } while ((int)(uint)(uVar17 < uVar19) <= -iVar6);
            iVar6 = iVar7;
            func_0x0c06b0e8(6,0x2c76e397,0x2c6d1b07,0x2c76fea6,uVar24,iVar7);
            func_0x0c4349c0(auStack_78,0,0x38);
            auStack_78[0] = CONCAT31(auStack_78[0]._1_3_,1);
            if ((puVar21 == (uint *)0x0) || (iVar23 = 0, iVar7 != 0 || uVar24 != *puVar21)) {
              uVar19 = ((byte)pcVar1[0x44] - 1) * 0x15180;
              uVar20 = uVar19 + uVar24;
              iVar23 = iVar7 + ((int)uVar19 >> 0x1f) + (uint)CARRY4(uVar19,uVar24);
            }
            else {
              uVar20 = puVar21[1];
            }
            bStack_60 = 1;
            auStack_78[2] = uVar24;
            auStack_78[3] = iVar7;
            uStack_68 = uVar20;
            iStack_64 = iVar23;
            iVar8 = func_0x0c29fb0c(pcVar1[0x45]);
            uVar19 = iVar8 * 0x15180;
            uVar10 = uVar19 + uVar24;
            iVar22 = iVar7 + ((int)uVar19 >> 0x1f) + (uint)CARRY4(uVar19,uVar24);
            uVar16 = uVar10 + 0xbdd80;
            iVar13 = iVar22 + (uint)(0xfff4227f < uVar10);
            uStack_58 = uVar10;
            iStack_54 = iVar22;
            uStack_50 = uVar16;
            iStack_4c = iVar13;
            iVar8 = func_0x0c29facc(pcVar1[0x45]);
            uVar19 = iVar8 * 0x15180;
            uStack_40 = uVar19 + uVar24;
            iStack_3c = iVar7 + ((int)uVar19 >> 0x1f) + (uint)CARRY4(uVar19,uVar24);
            if ((int)((iVar23 - iVar13) - (uint)(uVar20 < uVar16)) < 0 ==
                (SBORROW4(iVar23,iVar13) != SBORROW4(iVar23 - iVar13,(uint)(uVar20 < uVar16)))) {
              bStack_60 = 0;
            }
            else if ((int)((iVar23 - iVar22) - (uint)(uVar20 < uVar10)) < 0 ==
                     (SBORROW4(iVar23,iVar22) != SBORROW4(iVar23 - iVar22,(uint)(uVar20 < uVar10))))
            {
              uStack_58 = uVar20 + 0x15180;
              iStack_54 = iVar23 + (uint)(0xfffeae7f < uVar20);
            }
            uStack_48 = (int)((iVar23 - iStack_3c) - (uint)(uVar20 < uStack_40)) < 0 !=
                        (SBORROW4(iVar23,iStack_3c) !=
                        SBORROW4(iVar23 - iStack_3c,(uint)(uVar20 < uStack_40)));
            uVar19 = (uint)bStack_60;
            uStack_38 = uStack_40;
            iStack_34 = iStack_3c;
            func_0x0c06b0e8(6,0x2c76e3b8,0x2c6d1b07,0x2c76fea6,1,iVar6,uVar24,iVar7,uVar20,iVar23,
                            uVar19);
            uVar16 = 0;
            uVar10 = 1;
            puVar21 = auStack_78;
            do {
              if ((char)*puVar21 != '\0') {
                if ((int)-puVar21[3] < (int)(uint)(uVar17 < puVar21[2])) break;
                uVar16 = uVar10 & 0xff;
              }
              uVar10 = uVar10 + 1;
              puVar21 = puVar21 + 6;
            } while (uVar10 != 4);
            func_0x0c06b0e8(6,0x2c76e422,0x2c6d1b07,0x2c76fea6,uVar16,iVar6,uVar24,iVar7,uVar20,
                            iVar23,uVar19);
            pcVar1[0x164] = '\x01';
            func_0x0c4349c0(&uStack_a8,0,0x2c);
            iVar6 = 0;
            pcVar18 = pcVar1;
            do {
              cVar12 = '\x03';
              uVar24 = uVar16 + iVar6 & 0xff;
              uVar17 = uVar24 % 3;
              uVar19 = auStack_78[uVar17 * 6];
              pcVar18[0x129] = (char)uVar19;
              if ((char)uVar19 == '\0') {
                pcVar1[0x164] = '\0';
              }
              else {
                if ((uVar17 != 1) && (cVar12 = (char)uVar17, uVar17 != 2)) {
                  cVar12 = '\x01';
                }
                pcVar18[0x128] = cVar12;
                uVar20 = *(uint *)(pcVar1 + 0x4c);
                uVar19 = (int)(short)(uVar24 / 3) * (int)(short)(ushort)(byte)pcVar1[0x45] * 0x15180
                ;
                uStack_e8 = uVar19 + auStack_78[uVar17 * 6 + 2];
                iStack_e4 = auStack_78[uVar17 * 6 + 3] +
                            ((int)uVar19 >> 0x1f) + (uint)CARRY4(uVar19,auStack_78[uVar17 * 6 + 2]);
                uVar24 = uVar19 + auStack_78[uVar17 * 6 + 4];
                iVar7 = auStack_78[uVar17 * 6 + 5] +
                        ((int)uVar19 >> 0x1f) + (uint)CARRY4(uVar19,auStack_78[uVar17 * 6 + 4]);
                uStack_e0 = uVar24;
                iStack_dc = iVar7;
                uVar2 = func_0x0c486984(uStack_e8 - uVar20,iStack_e4 - (uint)(uStack_e8 < uVar20),
                                        0x15180,0);
                *(undefined4 *)(pcVar18 + 0x124) = uVar2;
                uVar2 = func_0x0c486984(uVar24 - uVar20,iVar7 - (uint)(uVar24 < uVar20),0x15180,0);
                *(undefined4 *)(pcVar18 + 0x120) = uVar2;
                func_0x0c06e72c(&uStack_e8,&uStack_a8);
                *(int *)(pcVar18 + 0x110) = iStack_98 + 1;
                *(undefined4 *)(pcVar18 + 0x114) = uStack_9c;
                func_0x0c06e72c(&uStack_e0,&uStack_a8);
                *(int *)(pcVar18 + 0x118) = iStack_98 + 1;
                *(undefined4 *)(pcVar18 + 0x11c) = uStack_9c;
                func_0x0c06b0e8(6,0x2c76e447,0x2c6d1b07,0x2c76fea6,iVar6,
                                *(undefined4 *)(pcVar18 + 0x124),*(undefined4 *)(pcVar18 + 0x120),
                                *(undefined4 *)(pcVar18 + 0x110),*(undefined4 *)(pcVar18 + 0x114),
                                iStack_98 + 1,uStack_9c);
              }
              iVar6 = iVar6 + 1;
              pcVar18 = pcVar18 + 0x1c;
            } while (iVar6 != 3);
          }
        }
        func_0x0c29b8a0(uVar14,iVar15);
        func_0x0c29f3b0();
        uStack_a8 = CONCAT44(uStack_a8._4_4_,(undefined4)uStack_a8);
      }
    }
  }
  FUN_0c4360dc();
  uVar2 = 6;
  uVar9 = 0x2c76e4ec;
LAB_0c4361be:
  func_0x0c06b0e8(uVar2,uVar9,0x2c6d1b07,0x2c770013);
  return;
}


