// FUN_0c81fb74 @ 0xc81fb74  (thumb)

undefined1 * FUN_0c81fb74(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uStack_68;
  int iStack_64;
  uint uStack_60;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint auStack_30 [5];
  
  uVar4 = auStack_30[0];
  auStack_30[1] = 0;
  auStack_30[2] = 0;
  auStack_30[0] = auStack_30[0] & 0xffffff00;
  if (param_1[0x11] == '\x02') {
    uStack_38 = 0x2cdec61c;
    auStack_30[0] = CONCAT31(SUB43(uVar4,1),1);
    FUN_0ca4ef40(3,0,0x2ccb014c,0x2ccb1358);
    puVar9 = (undefined1 *)FUN_0c81f520(auStack_30,0);
    return puVar9;
  }
  if (param_1[0x11] != '\0') {
    return param_1;
  }
  FUN_0ca46938(0x2011537c,0x100,0x2cbcdb0c,0x2cbcd8a0);
  iVar7 = 0xb;
  puVar9 = param_1 + 0x10;
  do {
    param_1 = param_1 + 1;
    iVar1 = FUN_0ca46938(iVar7 + 0x2011537c,0x100 - iVar7,0x2cce93bc,*param_1);
    iVar7 = iVar7 + iVar1;
  } while (param_1 != puVar9);
  uStack_38 = 0x2cdec61c;
  uStack_34 = 0x2011537c;
  FUN_0ca4ef40(6,0,0x2ccb0180,0x2ccb1358);
  uVar4 = (uint)bRam20115515;
  uVar5 = (uint)bRam20115514;
  FUN_0ca4ef40(6,0,0x2ccb0ffc,0x2ccb1358,0x2cdec88c,uVar5,uVar4);
  uVar6 = (uint)bRam20115514;
  if (uVar6 != 0) {
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    if (((iRam20115528 == 0) || (uRam20115518 == 0)) || (uRam20115524 == 0)) {
      FUN_0ca4ef40(3,0,0x2ccb1030,0x2ccb1358,0x2cdec874,uVar5,uVar4);
LAB_0c8231a0:
      uStack_4c = 0x201154c0;
      uStack_50 = CONCAT31(uStack_50._1_3_,1);
      FUN_0c81f520(&uStack_50,0);
      FUN_0c820228();
      uRam20115518 = 0;
      iRam2011551c = 0;
      return (undefined1 *)0x0;
    }
    iVar1 = FUN_0ca4eed4(0x2011537c,0x2f);
    iVar7 = iRam20115528;
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb1058,0x2ccb1358,0x2cdec874,0x2011537c,uVar4);
      goto LAB_0c8231a0;
    }
    iVar11 = iRam20115528 + uRam20115520 * 0x14;
    iVar1 = iVar1 + 1;
    iVar13 = uRam20115520 * 0x14;
    iVar2 = func_0x0c597140(*(undefined4 *)(iVar11 + 4),iVar1);
    iVar3 = iRam20115528;
    if (iVar2 == 0) {
      iRam2011551c = iRam2011551c + 1;
      uStack_60 = *(undefined4 *)(iVar7 + iVar13);
      uStack_68 = 0;
    }
    else if (*(int *)(iVar11 + 8) == 0) {
      uRam20115520 = uRam20115520 + 1;
      if (uRam20115524 <= uRam20115520) {
        FUN_0ca4ef40(3,0,0x2ccb1078,0x2ccb1358,0x2cdec874,uRam20115520,uRam20115524);
        goto LAB_0c8231a0;
      }
      iVar11 = iRam20115528 + uRam20115520 * 0x14;
      iVar2 = uRam20115520 * 0x14;
      iVar7 = func_0x0c597140(*(undefined4 *)(iVar11 + 4),iVar1);
      if (iVar7 != 0) {
        FUN_0ca4ef40(3,0,0x2ccb10a8,0x2ccb1358,0x2cdec874,iVar1,uRam20115520,
                     *(undefined4 *)(iVar11 + 4));
        goto LAB_0c8231a0;
      }
      iRam2011551c = iRam2011551c + 1;
      uStack_60 = *(undefined4 *)(iVar3 + iVar2);
      uStack_68 = 0;
    }
    else {
      iVar3 = func_0x0c597140(*(int *)(iVar11 + 8),iVar1);
      if (iVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2ccb10d8,0x2ccb1358,0x2cdec874,iVar1,uRam20115520,
                     *(undefined4 *)(iVar11 + 8));
        goto LAB_0c8231a0;
      }
      uRam20115520 = uRam20115520 + 1;
      iRam2011551c = iRam2011551c + 1;
      uStack_60 = *(undefined4 *)(iVar7 + iVar13);
      uStack_68 = 1;
    }
    FUN_0ca4ef40(6,0,0x2ccb1108,0x2ccb1358,0x2cdec874,0x2011537c,uVar4);
    FUN_0c874aec();
    uVar12 = FUN_0c874aec();
    iVar7 = FUN_0c8d2f3c(0x201154c0,0x2011537c,uStack_60,iVar1,uStack_68,iVar11,uVar12);
    if (iVar7 < 0) {
      FUN_0ca4ef40(3,0,0x2ccb1134,0x2ccb1358,0x2cdec874);
      goto LAB_0c8231a0;
    }
    uStack_4c = 0x201154c0;
    uStack_50 = uStack_50 & 0xffffff00;
    uStack_48 = iVar1;
    FUN_0c81f520(&uStack_50,0);
    if (iRam2011551c + 1U <= uRam20115518) {
      return (undefined1 *)0x0;
    }
    if ((uRam2011550c < 2) || (iRam20115510 == 0)) goto LAB_0c823474;
    iVar7 = FUN_0c8d2c38(0x201154c0);
    uVar4 = uRam2011550c;
    if (iVar7 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb02fc,0x2ccb1358,0x2cdec860);
      goto LAB_0c823474;
    }
    uVar5 = *(uint *)(iVar7 + 0x34);
    if ((1 < uVar5) && (iVar1 = *(int *)(iVar7 + 0x30), iVar1 != 0)) {
      uStack_60 = uRam2011550c;
      iVar3 = ps_record_2(uRam2011550c,0x14);
      if (iVar3 != 0) {
        if (uVar4 != 0) {
          uVar6 = 0;
          uStack_60 = 0;
          do {
            if (uVar5 != 0) {
              uVar8 = 0;
              do {
                iVar2 = *(int *)(iVar1 + uVar8 * 0x14);
                iVar13 = uVar8 * 0x14;
                if (iVar2 != 0) {
                  iVar1 = func_0x0c597140(iVar2,*(undefined4 *)(iRam20115510 + uVar6 * 4));
                  if (iVar1 == 0) {
                    *(undefined4 *)(iVar3 + uStack_60 * 0x14) =
                         *(undefined4 *)(*(int *)(iVar7 + 0x30) + uVar8 * 0x14);
                    iVar2 = iVar3 + uStack_60 * 0x14;
                    *(undefined4 *)(*(int *)(iVar7 + 0x30) + uVar8 * 0x14) = 0;
                    *(undefined4 *)(iVar2 + 4) =
                         *(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar13 + 4);
                    *(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar13 + 4) = 0;
                    *(undefined4 *)(iVar2 + 8) =
                         *(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar13 + 8);
                    *(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar13 + 8) = 0;
                    *(undefined1 *)(iVar2 + 0xc) =
                         *(undefined1 *)(*(int *)(iVar7 + 0x30) + iVar13 + 0xc);
                    iVar1 = *(int *)(iVar7 + 0x30);
                    if (*(char *)(iVar1 + iVar13 + 0xd) != '\0') {
                      *(undefined1 *)(iVar2 + 0xd) = 1;
                      *(undefined4 *)(iVar2 + 0x10) =
                           *(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar13 + 0x10);
                      iVar1 = *(int *)(iVar7 + 0x30);
                    }
                    uStack_60 = uStack_60 + 1;
                    uVar4 = uRam2011550c;
                    break;
                  }
                  iVar1 = *(int *)(iVar7 + 0x30);
                  uVar5 = *(uint *)(iVar7 + 0x34);
                }
                uVar8 = uVar8 + 1;
                uVar4 = uRam2011550c;
              } while (uVar8 < uVar5);
            }
            uVar6 = uVar6 + 1;
            if (uVar4 <= uVar6) goto LAB_0c8233e6;
            uVar5 = *(uint *)(iVar7 + 0x34);
          } while( true );
        }
        goto LAB_0c8233ee;
      }
      FUN_0ca4ef40(3,0,0x2ccb0324,0x2ccb1358,0x2cdec860);
    }
    goto LAB_0c82346e;
  }
  if (bRam20115515 == 0) {
    if ((iRam20115508 != 0) && (uRam20115504 != 0)) {
      return (undefined1 *)0x0;
    }
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_44 = 1;
    FUN_0ca4ef40(3,0,0x2ccb1280,0x2ccb1358,0x2cdec81c,uVar5,uVar4);
    uStack_40 = 0x201154c0;
    FUN_0c81f520(&uStack_44,0);
    if (uRam20115504 == 0) {
      return (undefined1 *)0x0;
    }
    uRam20115500 = uRam20115500 + 1;
    if (uRam20115500 < uRam20115504) {
      return (undefined1 *)0x0;
    }
    goto LAB_0c822e8e;
  }
  uStack_50 = uVar6;
  uStack_4c = uVar6;
  uStack_48 = uVar6;
  if (((iRam20115528 == 0) || (uRam20115518 == 0)) || (uRam20115524 == 0)) {
    FUN_0ca4ef40(6,0,0x2ccb11b8,0x2ccb1358,0x2cdec848,uVar5,uVar4);
LAB_0c823642:
    uStack_4c = 0x201154c0;
    uStack_50 = CONCAT31(uStack_50._1_3_,1);
    FUN_0c81f520(&uStack_50,0);
    FUN_0c820228();
    uRam20115518 = 0;
    iRam2011551c = 0;
    return (undefined1 *)0xffffffff;
  }
  iVar1 = FUN_0ca4eed4(0x2011537c,0x2f);
  iVar7 = iRam20115528;
  uVar5 = uRam20115520;
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb1058,0x2ccb1358,0x2cdec848,0x2011537c,uVar4);
    goto LAB_0c823642;
  }
  iVar1 = iVar1 + 1;
  iStack_64 = iRam20115528 + uRam20115520 * 0x14;
  iVar2 = func_0x0c597140(*(undefined4 *)(iStack_64 + 4));
  iVar3 = iRam20115528;
  if (iVar2 == 0) {
    iRam2011551c = iRam2011551c + 1;
    uVar10 = *(undefined4 *)(iVar7 + uVar5 * 0x14);
    uVar12 = 0;
  }
  else if (*(int *)(iStack_64 + 8) == 0) {
    uRam20115520 = uRam20115520 + 1;
    if (uRam20115524 <= uRam20115520) {
      FUN_0ca4ef40(3,0,0x2ccb1078,0x2ccb1358,0x2cdec848,uRam20115520,uRam20115524);
      goto LAB_0c823642;
    }
    iStack_64 = iRam20115528 + uRam20115520 * 0x14;
    iVar2 = uRam20115520 * 0x14;
    iVar7 = func_0x0c597140(*(undefined4 *)(iStack_64 + 4),iVar1);
    if (iVar7 != 0) {
      FUN_0ca4ef40(3,0,0x2ccb10a8,0x2ccb1358,0x2cdec848,iVar1,uRam20115520,
                   *(undefined4 *)(iStack_64 + 4));
      goto LAB_0c823642;
    }
    iRam2011551c = iRam2011551c + 1;
    uVar10 = *(undefined4 *)(iVar3 + iVar2);
    uVar12 = 0;
  }
  else {
    iVar3 = func_0x0c597140(*(int *)(iStack_64 + 8),iVar1);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2ccb10d8,0x2ccb1358,0x2cdec848,iVar1,uRam20115520,
                   *(undefined4 *)(iStack_64 + 8));
      goto LAB_0c823642;
    }
    uVar12 = 1;
    uRam20115520 = uRam20115520 + 1;
    iRam2011551c = iRam2011551c + 1;
    uVar10 = *(undefined4 *)(iVar7 + uVar5 * 0x14);
  }
  FUN_0ca4ef40(6,0,0x2ccb11dc,0x2ccb1358,0x2cdec848,0x2011537c,uVar4);
  iVar7 = FUN_0c8d4578(0x201154c0,0x2011537c,uVar10,iVar1,uVar12,iStack_64,0);
  if (iVar7 < 0) {
    FUN_0ca4ef40(3,0,0x2ccb1208,0x2ccb1358,0x2cdec848);
    goto LAB_0c823642;
  }
  uStack_50 = uStack_50 & 0xffffff00;
  uStack_4c = 0x201154c0;
  uStack_48 = iVar1;
  FUN_0c81f520(&uStack_50,0);
  if (iRam2011551c + 1U <= uRam20115518) {
    return (undefined1 *)0x0;
  }
  if ((1 < uRam2011550c) && (iRam20115510 != 0)) {
    iVar7 = FUN_0c8d2c38(0x201154c0);
    uVar4 = uRam2011550c;
    if (iVar7 != 0) {
      uVar5 = *(uint *)(iVar7 + 0x3c);
      if ((1 < uVar5) && (iVar1 = *(int *)(iVar7 + 0x38), iVar1 != 0)) {
        uStack_60 = uRam2011550c;
        iVar3 = ps_record_2(uRam2011550c,0x14);
        if (iVar3 != 0) {
          if (uVar4 != 0) {
            uVar6 = 0;
            uStack_60 = 0;
            do {
              if (uVar5 != 0) {
                uVar8 = 0;
                do {
                  iVar2 = *(int *)(iVar1 + uVar8 * 0x14);
                  iVar13 = uVar8 * 0x14;
                  if (iVar2 != 0) {
                    iVar1 = func_0x0c597140(iVar2,*(undefined4 *)(iRam20115510 + uVar6 * 4));
                    if (iVar1 == 0) {
                      *(undefined4 *)(iVar3 + uStack_60 * 0x14) =
                           *(undefined4 *)(*(int *)(iVar7 + 0x38) + uVar8 * 0x14);
                      iVar2 = iVar3 + uStack_60 * 0x14;
                      *(undefined4 *)(*(int *)(iVar7 + 0x38) + uVar8 * 0x14) = 0;
                      *(undefined4 *)(iVar2 + 4) =
                           *(undefined4 *)(*(int *)(iVar7 + 0x38) + iVar13 + 4);
                      *(undefined4 *)(*(int *)(iVar7 + 0x38) + iVar13 + 4) = 0;
                      *(undefined4 *)(iVar2 + 8) =
                           *(undefined4 *)(*(int *)(iVar7 + 0x38) + iVar13 + 8);
                      *(undefined4 *)(*(int *)(iVar7 + 0x38) + iVar13 + 8) = 0;
                      *(undefined1 *)(iVar2 + 0xc) =
                           *(undefined1 *)(*(int *)(iVar7 + 0x38) + iVar13 + 0xc);
                      iVar1 = *(int *)(iVar7 + 0x38);
                      if (*(char *)(iVar1 + iVar13 + 0xd) != '\0') {
                        *(undefined1 *)(iVar2 + 0xd) = 1;
                        *(undefined4 *)(iVar2 + 0x10) =
                             *(undefined4 *)(*(int *)(iVar7 + 0x38) + iVar13 + 0x10);
                        iVar1 = *(int *)(iVar7 + 0x38);
                      }
                      uStack_60 = uStack_60 + 1;
                      uVar4 = uRam2011550c;
                      break;
                    }
                    iVar1 = *(int *)(iVar7 + 0x38);
                    uVar5 = *(uint *)(iVar7 + 0x3c);
                  }
                  uVar8 = uVar8 + 1;
                  uVar4 = uRam2011550c;
                } while (uVar8 < uVar5);
              }
              uVar6 = uVar6 + 1;
              if (uVar4 <= uVar6) goto LAB_0c8231c8;
              uVar5 = *(uint *)(iVar7 + 0x3c);
            } while( true );
          }
          goto LAB_0c8231ca;
        }
        FUN_0ca4ef40(3,0,0x2ccb0324,0x2ccb1358,0x2cdec834);
      }
      goto LAB_0c823250;
    }
    FUN_0ca4ef40(3,0,0x2ccb02fc,0x2ccb1358,0x2cdec834);
  }
LAB_0c823256:
  FUN_0c8d2cf0(0x201154c0);
  puStack_54 = &uStack_44;
  uStack_44 = 0x201154c0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  auStack_30[0] = 0;
  auStack_30[1] = 0;
  uStack_58 = 0xd;
  FUN_0c8f7474(0x20001,&uStack_58,1);
  FUN_0c8da45c(0x2ccb1224,0xd);
  iVar7 = FUN_0c8d2b94(0x201154c0);
  if (((iVar7 != 0) && (iVar7 = *(int *)(iVar7 + 0xc4), iVar7 != 0)) &&
     (FUN_0ca4ef40(6,0,0x2ccb1240,0x2ccb1358,0x2cdec848,0x201154c0,*(undefined4 *)(iVar7 + 0x3c)),
     *(int *)(iVar7 + 0x3c) != 0)) {
    iVar1 = 0;
    uVar4 = 0;
    do {
      FUN_0ca4ef40(6,0,0x2ccb1268,0x2ccb1358,0x2cdec848,uVar4,
                   *(undefined4 *)(*(int *)(iVar7 + 0x38) + iVar1));
      uVar4 = uVar4 + 1;
      iVar1 = iVar1 + 0x14;
    } while (uVar4 < *(uint *)(iVar7 + 0x3c));
  }
LAB_0c822e8e:
  FUN_0c820228();
  return (undefined1 *)0x0;
LAB_0c8231c8:
  if (iVar1 != 0) {
LAB_0c8231ca:
    if (*(int *)(iVar7 + 0x34) != 0) {
      uVar4 = 0;
      do {
        while( true ) {
          iVar13 = uVar4 * 0x14;
          iVar2 = iVar1 + uVar4 * 0x14;
          if (*(int *)(iVar1 + uVar4 * 0x14) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar7 + 0x38) + uVar4 * 0x14) = 0;
            iVar1 = *(int *)(iVar7 + 0x38);
            iVar2 = iVar1 + iVar13;
          }
          if (*(int *)(iVar2 + 4) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar7 + 0x38) + iVar13 + 4) = 0;
            iVar1 = *(int *)(iVar7 + 0x38);
            iVar2 = iVar1 + iVar13;
          }
          if (*(int *)(iVar2 + 8) == 0) break;
          func_0x0c596b38();
          uVar4 = uVar4 + 1;
          *(undefined4 *)(*(int *)(iVar7 + 0x38) + iVar13 + 8) = 0;
          iVar1 = *(int *)(iVar7 + 0x38);
          if (*(uint *)(iVar7 + 0x34) <= uVar4) goto LAB_0c823234;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(iVar7 + 0x34));
LAB_0c823234:
      if (iVar1 == 0) goto LAB_0c82323c;
    }
    func_0x0c596b38(iVar1);
  }
LAB_0c82323c:
  *(int *)(iVar7 + 0x38) = iVar3;
  *(uint *)(iVar7 + 0x3c) = uStack_60;
  FUN_0c8d2c58(0x201154c0,iVar7);
LAB_0c823250:
  FUN_0c8d2c48(iVar7);
  goto LAB_0c823256;
LAB_0c8233e6:
  if (iVar1 != 0) {
    if (*(int *)(iVar7 + 0x34) != 0) {
LAB_0c8233ee:
      uVar4 = 0;
      do {
        while( true ) {
          iVar13 = uVar4 * 0x14;
          iVar2 = iVar1 + uVar4 * 0x14;
          if (*(int *)(iVar1 + uVar4 * 0x14) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar7 + 0x30) + uVar4 * 0x14) = 0;
            iVar1 = *(int *)(iVar7 + 0x30);
            iVar2 = iVar1 + iVar13;
          }
          if (*(int *)(iVar2 + 4) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar13 + 4) = 0;
            iVar1 = *(int *)(iVar7 + 0x30);
            iVar2 = iVar1 + iVar13;
          }
          if (*(int *)(iVar2 + 8) == 0) break;
          func_0x0c596b38();
          uVar4 = uVar4 + 1;
          *(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar13 + 8) = 0;
          iVar1 = *(int *)(iVar7 + 0x30);
          if (*(uint *)(iVar7 + 0x34) <= uVar4) goto LAB_0c823452;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(iVar7 + 0x34));
LAB_0c823452:
      if (iVar1 == 0) goto LAB_0c82345a;
    }
    func_0x0c596b38(iVar1);
  }
LAB_0c82345a:
  *(int *)(iVar7 + 0x30) = iVar3;
  *(uint *)(iVar7 + 0x34) = uStack_60;
  FUN_0c8d2c58(0x201154c0,iVar7);
LAB_0c82346e:
  FUN_0c8d2c48(iVar7);
LAB_0c823474:
  uStack_44 = 0x201154c0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  auStack_30[0] = 0;
  auStack_30[1] = 0;
  FUN_0c8d2e00(0x201154c0);
  uStack_58 = 4;
  puStack_54 = &uStack_44;
  FUN_0c8f7474(0x20001,&uStack_58,1);
  FUN_0c8da45c(0x2ccb115c,0xd);
  iVar7 = FUN_0c8d2b94(0x201154c0);
  if (((iVar7 != 0) && (iVar7 = *(int *)(iVar7 + 0xc4), iVar7 != 0)) &&
     (FUN_0ca4ef40(6,0,0x2ccb1178,0x2ccb1358,0x2cdec874,0x201154c0,*(undefined4 *)(iVar7 + 0x34)),
     *(int *)(iVar7 + 0x34) != 0)) {
    iVar1 = 0;
    uVar4 = 0;
    do {
      FUN_0ca4ef40(6,0,0x2ccb11a0,0x2ccb1358,0x2cdec874,uVar4,
                   *(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar1));
      uVar4 = uVar4 + 1;
      iVar1 = iVar1 + 0x14;
    } while (uVar4 < *(uint *)(iVar7 + 0x34));
  }
  uStack_58 = 8;
  puStack_54 = &uStack_44;
  FUN_0c8f7474(0x20001,&uStack_58,1);
  uStack_58._0_1_ = 9;
  FUN_0c8f7474(0x20001,&uStack_58,1);
  uStack_58 = CONCAT31(uStack_58._1_3_,2);
  FUN_0c8f7474(0x20001,&uStack_58,1);
  FUN_0c820228();
  return (undefined1 *)0x0;
}


