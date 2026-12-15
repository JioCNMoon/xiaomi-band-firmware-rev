// lv_label_2 @ 0xc779d08  (thumb)

void lv_label_2(char *param_1,undefined4 *param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  char cVar15;
  short sVar16;
  int iVar17;
  char *pcVar18;
  undefined4 unaff_r4;
  short sVar19;
  undefined4 unaff_r5;
  undefined4 *puVar20;
  undefined4 unaff_r6;
  undefined4 uVar21;
  undefined4 uVar22;
  int iVar23;
  uint uVar24;
  undefined8 uVar25;
  longlong lVar26;
  undefined8 uVar27;
  uint uStack_30;
  uint uStack_2c;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  uStack_1c = (undefined2)unaff_r6;
  uStack_1a = (undefined2)((uint)unaff_r6 >> 0x10);
  uStack_20._0_2_ = (undefined2)unaff_r5;
  uStack_20._2_2_ = (undefined2)((uint)unaff_r5 >> 0x10);
  uStack_24 = (undefined2)unaff_r4;
  uStack_22 = (undefined2)((uint)unaff_r4 >> 0x10);
  if ((param_1 == (char *)0x0) || (param_2 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc9017c,0x2cca1904,0x2cddd4dc);
    return;
  }
  if (*param_1 == '\x02') {
    iVar17 = *(int *)(param_1 + 4);
    if (iVar17 != iRam200e3610) {
      if (iVar17 == iRam200e3620) {
        iVar17 = 1;
        goto LAB_0c779e7c;
      }
      if (iVar17 == iRam200e3630) {
        iVar17 = 2;
        goto LAB_0c779e7c;
      }
      if (iVar17 == iRam200e3640) {
        iVar17 = 3;
        goto LAB_0c779e7c;
      }
      if (iVar17 == iRam200e3650) {
        iVar17 = 4;
        goto LAB_0c779e7c;
      }
      if (iVar17 == iRam200e3660) {
        iVar17 = 5;
        goto LAB_0c779e7c;
      }
      iVar23 = *(int *)(param_1 + 0x114);
      if (iVar23 == 0) goto LAB_0c779d22;
      sVar19 = sRam200e360c;
      if (((sRam200e360c != 0x9a) && (sVar19 = sRam200e361c, sRam200e361c != 0x9a)) &&
         (sVar19 = sRam200e362c, sRam200e362c != 0x9a)) {
        sVar19 = 0x9a;
        goto LAB_0c779dd4;
      }
LAB_0c779f42:
      if (*(short *)(param_2 + 2) == sVar19) {
        iVar17 = 0;
LAB_0c779fa0:
        sVar16 = *(short *)(param_2 + iVar17 * 0xd + 2);
        uVar8 = *(uint *)(param_1 + 0x118);
        if ((uint)param_2[iVar17 * 0xd + 7] <= *(uint *)(param_1 + 0x118)) {
          uVar8 = param_2[iVar17 * 0xd + 7];
        }
        if ((((sVar16 != 0x96) && (sVar16 != 0x99)) && (sVar16 != 0x52)) &&
           (*(char *)((int)param_2 + iVar17 * 0x34 + 0x39) != '\0')) {
          iVar23 = FUN_0ca4ed90(param_2[iVar17 * 0xd + 6],iVar23,uVar8 & 0xffff);
          if (iVar23 == 0) goto LAB_0c779f8a;
        }
        *(undefined2 *)(param_2 + iVar17 * 0xd + 0xe) = 0x101;
        if (sVar19 == 0x94) {
          iVar23 = param_2[iVar17 * 0xd + 6];
          if (*(uint *)(*(int *)(param_1 + 0x114) + 0xc) < 4) {
            if (iVar23 == 0) {
              uVar21 = 0;
              uVar24 = 0;
              uStack_30 = 0;
              uStack_2c = 0;
            }
            else {
              uStack_30 = (uint)*(byte *)(iVar23 + 8);
              uVar24 = (uint)*(byte *)(iVar23 + 0xb);
              uStack_2c = (uint)*(byte *)(iVar23 + 10);
              uVar21 = *(undefined4 *)(iVar23 + 0xc);
            }
          }
          else {
            uVar21 = 0;
            uVar24 = 0;
            uStack_2c = 0;
            uStack_30 = 0;
          }
          lVar26 = FUN_0c76ba24(0xd);
          iVar23 = FUN_0c778590(*param_2);
          if ((lVar26 == 0) && (iVar23 == 0)) goto LAB_0c77a00c;
          if (cRam2010e690 != '\0') {
            uVar14 = *(uint *)(*(int *)(param_1 + 0x114) + 0x48);
            if (1 < uVar14) {
              FUN_0ca4ef40(4,0,0x2cc901d4,0x2cca1904,0x2cddd4c4,uVar14);
              cRam2010e690 = '\0';
              goto LAB_0c779d24;
            }
            cRam2010e690 = '\0';
          }
          func_0x0c595e30(param_2[iVar17 * 0xd + 6],*(int *)(param_1 + 0x114),uVar8 & 0xffff);
LAB_0c77a1ba:
          iVar23 = *(int *)(param_1 + 0x114);
          if (((*(uint *)(iVar23 + 0xc) < 4) && (*(char *)(iVar23 + 8) == '\0')) && (uStack_30 != 0)
             ) {
            uVar8 = FUN_0c5f480c();
            if (uVar8 == 0) {
              uVar8 = 0xaf;
            }
            uVar25 = FUN_0ca9d338(uStack_30);
            uVar10 = (undefined4)((ulonglong)uVar25 >> 0x20);
            uVar5 = (undefined4)uVar25;
            uVar25 = FUN_0ca9d338(uVar8);
            uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
            uVar22 = (undefined4)uVar25;
            uVar25 = FUN_0ca9d40c(uVar22,uVar11,0xcccccccd,0x3feccccc);
            uVar12 = (undefined4)((ulonglong)uVar25 >> 0x20);
            iVar6 = FUN_0ca9d92c(uVar5,uVar10);
            if (iVar6 == 0) {
              uVar27 = FUN_0ca9d40c(uVar22,uVar11,0x9999999a,0x3fe99999);
              uVar13 = (undefined4)((ulonglong)uVar27 >> 0x20);
              iVar6 = FUN_0ca9d92c(uVar5,uVar10);
              if (iVar6 == 0) {
                uVar25 = FUN_0ca9d40c(uVar22,uVar11,0x66666666,0x3fe66666);
                uVar12 = (undefined4)((ulonglong)uVar25 >> 0x20);
                iVar6 = FUN_0ca9d92c(uVar5,uVar10);
                if (iVar6 == 0) {
                  uVar27 = FUN_0ca9d40c(uVar22,uVar11,0x33333333,0x3fe33333);
                  uVar13 = (undefined4)((ulonglong)uVar27 >> 0x20);
                  iVar6 = FUN_0ca9d92c(uVar5,uVar10);
                  if (iVar6 == 0) {
                    uVar25 = FUN_0ca9d40c(uVar22,uVar11,0,0x3fe00000);
                    iVar7 = FUN_0ca9d92c(uVar5,uVar10);
                    iVar6 = 0;
                    if (iVar7 != 0) {
                      uStack_2c = FUN_0ca9d9bc((int)uVar27,uVar13);
                      uStack_2c = uStack_2c & 0xff;
                      bVar1 = FUN_0ca9d9bc((int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
                      iVar6 = 1;
                      uVar24 = (uint)bVar1;
                    }
                  }
                  else {
                    uStack_2c = FUN_0ca9d9bc((int)uVar25,uVar12);
                    uStack_2c = uStack_2c & 0xff;
                    bVar1 = FUN_0ca9d9bc((int)uVar27,uVar13);
                    iVar6 = 2;
                    uVar24 = (uint)bVar1;
                  }
                }
                else {
                  uStack_2c = FUN_0ca9d9bc((int)uVar27,uVar13);
                  uStack_2c = uStack_2c & 0xff;
                  bVar1 = FUN_0ca9d9bc((int)uVar25,uVar12);
                  iVar6 = 3;
                  uVar24 = (uint)bVar1;
                }
              }
              else {
                uStack_2c = FUN_0ca9d9bc((int)uVar25,uVar12);
                uStack_2c = uStack_2c & 0xff;
                bVar1 = FUN_0ca9d9bc((int)uVar27,uVar13);
                iVar6 = 4;
                uVar24 = (uint)bVar1;
              }
            }
            else {
              uStack_2c = uVar8 & 0xff;
              bVar1 = FUN_0ca9d9bc((int)uVar25,uVar12);
              iVar6 = 5;
              uVar24 = (uint)bVar1;
            }
            iVar17 = param_2[iVar17 * 0xd + 6];
            if (iVar17 != 0) {
              FUN_0ca4ef40(3,0,0x2cc90200,0x2cca1904,0x2cddd49c,uVar21,*(undefined1 *)(iVar17 + 8),
                           uStack_30,*(undefined1 *)(iVar17 + 9),iVar6);
              *(uint *)(iVar17 + 8) = uStack_30 | iVar6 << 8 | uStack_2c << 0x10 | uVar24 << 0x18;
            }
          }
          if ((iRam2010e6a8 == 0) || ((int)((uint)*(byte *)(iRam2010e6a8 + 0x14) << 0x1f) < 0)) {
            uVar21 = *(undefined4 *)(iVar23 + 0x48);
            uVar2 = FUN_0c76ba24(5);
            if (0x7f < uVar2) {
              switch(uVar2) {
              case 0x80:
                uRam2010e820 = uVar21;
                break;
              case 0x81:
                uRam2010e824 = uVar21;
                break;
              case 0x82:
                uRam2010e828 = uVar21;
                break;
              case 0x83:
                uRam2010e82c = uVar21;
                break;
              case 0x84:
                uRam2010e830 = uVar21;
              }
            }
          }
          uVar22 = *(undefined4 *)(iVar23 + 0x24);
          uVar2 = FUN_0c76ba24(5);
          uVar21 = uRam2010e838;
          uVar5 = uRam2010e83c;
          if (((0x7f < uVar2) && (uVar21 = uVar22, uVar2 != 0x82)) &&
             ((uVar21 = uRam2010e838, uVar5 = uVar22, uVar2 != 0x84 &&
              (uVar5 = uRam2010e83c, uVar2 == 0x80)))) {
            uRam2010e834 = uVar22;
          }
          uRam2010e83c = uVar5;
          uRam2010e838 = uVar21;
          FUN_0c7779e4(iVar23);
        }
        else {
          lVar26 = FUN_0c76ba24(0xd);
          iVar23 = FUN_0c778590(*param_2);
          if ((lVar26 == 0) && (iVar23 == 0)) {
            uVar21 = 0;
            uVar24 = 0;
            uStack_30 = 0;
            uStack_2c = 0;
LAB_0c77a00c:
            func_0x0c595e30(param_2[iVar17 * 0xd + 6],*(undefined4 *)(param_1 + 0x114),
                            uVar8 & 0xffff);
            if (sVar19 == 0x94) goto LAB_0c77a1ba;
          }
          else {
            func_0x0c595e30(param_2[iVar17 * 0xd + 6],*(undefined4 *)(param_1 + 0x114),
                            uVar8 & 0xffff);
          }
          if (sVar19 == 0x99) {
            pcVar18 = *(char **)(param_1 + 0x114);
            if (*pcVar18 == '\x03') {
              FUN_0c8fa7bc(*(undefined4 *)(pcVar18 + 8),pcVar18[0x34],
                           *(undefined4 *)(pcVar18 + 0x10),*(undefined4 *)(pcVar18 + 0x14),
                           *(undefined4 *)(pcVar18 + 0x18),pcVar18 + 0x1c,pcVar18[0x34]);
            }
            else {
              FUN_0ca4ef40(3,0,0x2cc90230,0x2cca1904,0x2cddd4c4,*pcVar18);
            }
          }
        }
      }
      else {
        if (*(short *)(param_2 + 0xf) == sVar19) {
          iVar17 = 1;
          goto LAB_0c779fa0;
        }
        if (*(short *)(param_2 + 0x1c) == sVar19) {
          iVar17 = 2;
          goto LAB_0c779fa0;
        }
        if (*(short *)(param_2 + 0x29) == sVar19) {
          iVar17 = 3;
          goto LAB_0c779fa0;
        }
        if (*(short *)(param_2 + 0x36) == sVar19) {
          iVar17 = 4;
          goto LAB_0c779fa0;
        }
        if (*(short *)(param_2 + 0x43) == sVar19) {
          iVar17 = 5;
          goto LAB_0c779fa0;
        }
        FUN_0ca4ef40(3,0,0x2cc90198,0x2cca1904,0x2cddd4b0);
LAB_0c779f8a:
        FUN_0ca4ef40(4,0,0x2cc901b8,0x2cca1904,0x2cddd4c4,sVar19);
      }
      goto LAB_0c779d24;
    }
    iVar17 = 0;
LAB_0c779e7c:
    iVar23 = *(int *)(param_1 + 0x114);
    sVar19 = *(short *)(iVar17 * 0x10 + 0x200e360c);
    if (iVar23 == 0) goto LAB_0c779d24;
    if (((sVar19 == sRam200e360c) || (sRam200e361c == sVar19)) || (sRam200e362c == sVar19)) {
LAB_0c779e9e:
      if (sVar19 == 0x4e) {
        uVar8 = *(uint *)(iVar23 + 8);
      }
      else {
        if (sVar19 != 0x52) goto LAB_0c779f42;
        uRam2010e640 = *(undefined4 *)(iVar23 + 0xc);
        uRam2010e644 = *(undefined4 *)(iVar23 + 0x10);
        if (*(char *)(iVar23 + 8) == '\x01') {
          cVar15 = '\x01';
          if (*(byte *)(iVar23 + 0x41) != 0) {
            if (*(byte *)(iVar23 + 0x41) - 1 < 2) {
              cVar15 = '\x03';
            }
            else {
              cVar15 = '\x02';
            }
          }
        }
        else {
          cVar15 = '\x02';
        }
        cRam2010e691 = cVar15;
        uVar25 = FUN_0ca4fa14(0);
        iVar17 = (int)((ulonglong)uVar25 >> 0x20);
        uVar8 = (uint)uVar25;
        if (uRam2010e650._4_4_ < (int)(uint)((uint)uRam2010e650 == 0)) {
LAB_0c779f10:
          if (cVar15 != cRam2010e648) goto LAB_0c77a08c;
        }
        else {
          if (cRam2010e648 != '\0') {
            if ((int)((uRam2010e650._4_4_ - iVar17) - (uint)((uint)uRam2010e650 < uVar8)) < 0 ==
                (SBORROW4(uRam2010e650._4_4_,iVar17) !=
                SBORROW4(uRam2010e650._4_4_ - iVar17,(uint)((uint)uRam2010e650 < uVar8)))) {
              iVar17 = 0;
            }
            else {
              iVar17 = uVar8 - (uint)uRam2010e650;
            }
            if (cRam2010e648 == '\x01') {
              iRam2010e658 = iRam2010e658 + iVar17;
            }
            else if (cRam2010e648 == '\x03') {
              iRam2010e65c = iRam2010e65c + iVar17;
            }
            else {
              iRam2010e660 = iRam2010e660 + iVar17;
            }
            goto LAB_0c779f10;
          }
LAB_0c77a08c:
          iRam2010e664 = iRam2010e664 + 1;
          cRam2010e648 = cVar15;
        }
        uRam2010e650 = uVar25;
        if (*(byte *)(iVar23 + 8) == 1) {
          if (*(char *)(iVar23 + 0x41) == '\0') {
            bVar1 = bRam2010e668;
            if (bRam2010e668 == 0) {
              bRam2010e668 = *(byte *)(iVar23 + 8);
              uVar25 = FUN_0ca4fa14(0);
              iRam2010e67c = 1;
              bRam2010e678 = bVar1;
              uRam2010e670 = uVar25;
            }
            uRam2010e684 = *(undefined4 *)(iVar23 + 0x3c);
            bRam2010e680 = *(byte *)(iVar23 + 0x40);
            uVar8 = (uint)bRam2010e680;
            uRam2010e688 = *(undefined4 *)(iVar23 + 0x38);
            if (bRam2010e678 == 0) {
              uVar25 = FUN_0ca4fa14(0);
              iVar17 = (int)((ulonglong)uVar25 >> 0x20);
              uVar8 = (uint)uVar25;
              if ((int)((uRam2010e670._4_4_ - iVar17) - (uint)((uint)uRam2010e670 < uVar8)) < 0 ==
                  (SBORROW4(uRam2010e670._4_4_,iVar17) !=
                  SBORROW4(uRam2010e670._4_4_ - iVar17,(uint)((uint)uRam2010e670 < uVar8)))) {
                iVar17 = 0;
              }
              else {
                iVar17 = uVar8 - (uint)uRam2010e670;
              }
              uVar8 = (uint)bRam2010e680;
              if (4 < uVar8) {
                uVar8 = 5;
              }
              FUN_0c7781bc(1,uVar8 * 0x14,iRam2010e67c,uRam2010e684,uRam2010e688,iVar17);
              uVar8 = (uint)*(byte *)(iVar23 + 0x40);
              bRam2010e678 = 1;
            }
          }
          else {
LAB_0c779f3c:
            uVar8 = (uint)*(byte *)(iVar23 + 0x40);
          }
        }
        else {
          bVar1 = bRam2010e668;
          if (bRam2010e668 == 0) {
            bRam2010e668 = 1;
            uVar25 = FUN_0ca4fa14(0);
            iRam2010e67c = 1;
            uVar8 = (uint)*(byte *)(iVar23 + 0x40);
            uRam2010e684 = 0;
            uRam2010e688 = 0;
            bRam2010e678 = bVar1;
            bRam2010e680 = bVar1;
            uRam2010e670 = uVar25;
          }
          else {
            if (bRam2010e678 != 1) goto LAB_0c779f3c;
            uVar25 = FUN_0ca4fa14(0);
            iVar17 = (int)((ulonglong)uVar25 >> 0x20);
            uVar8 = (uint)uVar25;
            if ((int)((uRam2010e670._4_4_ - iVar17) - (uint)((uint)uRam2010e670 < uVar8)) < 0 ==
                (SBORROW4(uRam2010e670._4_4_,iVar17) !=
                SBORROW4(uRam2010e670._4_4_ - iVar17,(uint)((uint)uRam2010e670 < uVar8)))) {
              iVar17 = 0;
            }
            else {
              iVar17 = uVar8 - (uint)uRam2010e670;
            }
            uVar8 = (uint)bRam2010e680;
            if (4 < uVar8) {
              uVar8 = 5;
            }
            FUN_0c7781bc(2,uVar8 * 0x14,iRam2010e67c,uRam2010e684,uRam2010e688,iVar17);
            uRam2010e684 = 0;
            uRam2010e688 = 0;
            bRam2010e678 = 0;
            bRam2010e680 = 0;
            uVar8 = (uint)*(byte *)(iVar23 + 0x40);
            iRam2010e67c = iRam2010e67c + 1;
            bRam2010e668 = 1;
            uRam2010e670 = uVar25;
          }
        }
      }
    }
    else {
LAB_0c779dd4:
      if (((sRam200e363c == sVar19) || (sRam200e364c == sVar19)) || (sRam200e365c == sVar19))
      goto LAB_0c779e9e;
      uVar8 = 0;
    }
    if (*(short *)(param_2 + 2) == sVar19) {
      iVar17 = 0;
LAB_0c779e28:
      param_2[iVar17 * 0xd + 6] = uVar8;
      *(undefined1 *)(param_2 + iVar17 * 0xd + 0xe) = 1;
      goto LAB_0c779d24;
    }
    sVar16 = *(short *)(param_2 + 0xf);
    if (sVar16 == sVar19) {
      iVar17 = 1;
      goto LAB_0c779e28;
    }
    iVar17 = 2;
    if (*(short *)(param_2 + 0x1c) == sVar19) goto LAB_0c779e28;
    if (*(short *)(param_2 + 0x29) == sVar19) {
      iVar17 = 3;
      goto LAB_0c779e28;
    }
    if (*(short *)(param_2 + 0x36) == sVar19) {
      iVar17 = 4;
      goto LAB_0c779e28;
    }
    if (*(short *)(param_2 + 0x43) == sVar19) {
      iVar17 = 5;
      goto LAB_0c779e28;
    }
LAB_0c779d2e:
    if (sVar16 == sVar19) {
      iVar17 = 1;
    }
    else if (*(short *)(param_2 + 0x1c) == sVar19) {
      iVar17 = 2;
    }
    else if (*(short *)(param_2 + 0x29) == sVar19) {
      iVar17 = 3;
    }
    else if (*(short *)(param_2 + 0x36) == sVar19) {
      iVar17 = 4;
    }
    else {
      uVar25 = uRam2010e650;
      uVar27 = uRam2010e670;
      if (*(short *)(param_2 + 0x43) != sVar19) goto LAB_0c779d5e;
      iVar17 = 5;
    }
  }
  else {
LAB_0c779d22:
    sVar19 = 0x9a;
LAB_0c779d24:
    if (*(short *)(param_2 + 2) != sVar19) {
      sVar16 = *(short *)(param_2 + 0xf);
      goto LAB_0c779d2e;
    }
    iVar17 = 0;
  }
  puVar9 = param_2 + iVar17 * 0xd + 2;
  uVar25 = uRam2010e650;
  uVar27 = uRam2010e670;
  if (*(char *)(puVar9 + 0xc) != '\0') {
    uStack_26 = 0;
    uStack_20._0_2_ = 0;
    uStack_20._2_2_ = 0;
    uStack_1c = 0;
    uStack_1a = 0;
    puVar20 = puVar9 + 1;
    uStack_28 = *(undefined2 *)puVar9;
    uStack_24 = SUB42(param_2,0);
    uStack_22 = (undefined2)((uint)param_2 >> 0x10);
    iVar17 = func_0x0c5967e8(puVar20);
    if (iVar17 == 0) {
      puVar3 = (undefined4 *)func_0x0c597308(puVar20);
      cVar15 = *(char *)((int)puVar9 + 0x25);
      *(char *)((int)puVar9 + 0x25) = cVar15 + '\x01';
      uStack_20 = puVar9;
      if (puVar3 != (undefined4 *)0x0) {
        do {
          puVar4 = (undefined4 *)func_0x0c597628(puVar20,puVar3);
          if ((*(char *)((int)puVar3 + 0xe) == '\0') && (puVar3[1] != 0)) {
            uStack_1c = (undefined2)puVar3[2];
            uStack_1a = (undefined2)((uint)puVar3[2] >> 0x10);
            (*(code *)puVar3[1])(*puVar3,&uStack_28);
          }
          puVar3 = puVar4;
        } while (puVar4 != (undefined4 *)0x0);
        cVar15 = *(char *)((int)puVar9 + 0x25) + -1;
      }
      *(char *)((int)puVar9 + 0x25) = cVar15;
      if (cVar15 == '\0') {
        iVar17 = func_0x0c597308(puVar20);
        while (iVar23 = iVar17, iVar23 != 0) {
          iVar17 = func_0x0c597628(puVar20,iVar23);
          if (*(char *)(iVar23 + 0xe) != '\0') {
            func_0x0c597188(puVar20,iVar23);
            func_0x0c596b38(iVar23);
          }
        }
      }
    }
    *(undefined1 *)(puVar9 + 0xc) = 0;
    return;
  }
LAB_0c779d5e:
  uRam2010e670._4_4_ = (int)((ulonglong)uVar27 >> 0x20);
  uRam2010e670._0_4_ = (uint)uVar27;
  uRam2010e650._4_4_ = (int)((ulonglong)uVar25 >> 0x20);
  uRam2010e650._0_4_ = (uint)uVar25;
  return;
}


