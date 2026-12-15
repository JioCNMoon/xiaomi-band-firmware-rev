// FUN_0c822e10 @ 0xc822e10  (thumb)

undefined4 FUN_0c822e10(undefined4 param_1,int param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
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
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar5 = (uint)bRam20115515;
  uVar6 = (uint)bRam20115514;
  FUN_0ca4ef40(6,0,0x2ccb0ffc,0x2ccb1358,0x2cdec88c,uVar6,uVar5);
  uVar7 = (uint)bRam20115514;
  if (uVar7 != 0) {
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    if (((iRam20115528 == 0) || (uRam20115518 == 0)) || (uRam20115524 == 0)) {
      FUN_0ca4ef40(3,0,0x2ccb1030,0x2ccb1358,0x2cdec874,uVar6,uVar5);
LAB_0c8231a0:
      uStack_4c = 0x201154c0;
      uStack_50 = CONCAT31(uStack_50._1_3_,1);
      if (param_3 != (code *)0x0) {
        (*param_3)(&uStack_50,param_4);
      }
      FUN_0c820228();
      uRam20115518 = 0;
      iRam2011551c = 0;
      return 0;
    }
    iVar1 = FUN_0ca4eed4(param_1,0x2f);
    iVar4 = iRam20115528;
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb1058,0x2ccb1358,0x2cdec874,param_1,uVar5);
      goto LAB_0c8231a0;
    }
    iVar10 = iRam20115528 + uRam20115520 * 0x14;
    iVar1 = iVar1 + 1;
    iVar12 = uRam20115520 * 0x14;
    iVar2 = func_0x0c597140(*(undefined4 *)(iVar10 + 4),iVar1);
    iVar3 = iRam20115528;
    if (iVar2 == 0) {
      iRam2011551c = iRam2011551c + 1;
      uStack_60 = *(undefined4 *)(iVar4 + iVar12);
      uStack_68 = 0;
    }
    else if (*(int *)(iVar10 + 8) == 0) {
      uRam20115520 = uRam20115520 + 1;
      if (uRam20115524 <= uRam20115520) {
        FUN_0ca4ef40(3,0,0x2ccb1078,0x2ccb1358,0x2cdec874,uRam20115520,uRam20115524);
        goto LAB_0c8231a0;
      }
      iVar10 = iRam20115528 + uRam20115520 * 0x14;
      iVar2 = uRam20115520 * 0x14;
      iVar4 = func_0x0c597140(*(undefined4 *)(iVar10 + 4),iVar1);
      if (iVar4 != 0) {
        FUN_0ca4ef40(3,0,0x2ccb10a8,0x2ccb1358,0x2cdec874,iVar1,uRam20115520,
                     *(undefined4 *)(iVar10 + 4));
        goto LAB_0c8231a0;
      }
      iRam2011551c = iRam2011551c + 1;
      uStack_60 = *(undefined4 *)(iVar3 + iVar2);
      uStack_68 = 0;
    }
    else {
      iVar3 = func_0x0c597140(*(int *)(iVar10 + 8),iVar1);
      if (iVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2ccb10d8,0x2ccb1358,0x2cdec874,iVar1,uRam20115520,
                     *(undefined4 *)(iVar10 + 8));
        goto LAB_0c8231a0;
      }
      uRam20115520 = uRam20115520 + 1;
      iRam2011551c = iRam2011551c + 1;
      uStack_60 = *(undefined4 *)(iVar4 + iVar12);
      uStack_68 = 1;
    }
    FUN_0ca4ef40(6,0,0x2ccb1108,0x2ccb1358,0x2cdec874,param_1,uVar5);
    FUN_0c874aec();
    uVar11 = FUN_0c874aec();
    iVar4 = FUN_0c8d2f3c(0x201154c0,param_1,uStack_60,iVar1,uStack_68,iVar10,uVar11);
    if (iVar4 < 0) {
      FUN_0ca4ef40(3,0,0x2ccb1134,0x2ccb1358,0x2cdec874);
      goto LAB_0c8231a0;
    }
    uStack_4c = 0x201154c0;
    uStack_50 = uStack_50 & 0xffffff00;
    uStack_48 = iVar1;
    if (param_3 != (code *)0x0) {
      (*param_3)(&uStack_50,param_4);
    }
    if (iRam2011551c + 1U <= uRam20115518) {
      return 0;
    }
    if ((uRam2011550c < 2) || (iRam20115510 == 0)) goto LAB_0c823474;
    iVar4 = FUN_0c8d2c38(0x201154c0);
    uVar5 = uRam2011550c;
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb02fc,0x2ccb1358,0x2cdec860);
      goto LAB_0c823474;
    }
    uVar6 = *(uint *)(iVar4 + 0x34);
    if ((1 < uVar6) && (iVar1 = *(int *)(iVar4 + 0x30), iVar1 != 0)) {
      uStack_60 = uRam2011550c;
      iVar3 = ps_record_2(uRam2011550c,0x14);
      if (iVar3 != 0) {
        if (uVar5 != 0) {
          uVar7 = 0;
          uStack_60 = 0;
          do {
            if (uVar6 != 0) {
              uVar8 = 0;
              do {
                iVar2 = *(int *)(iVar1 + uVar8 * 0x14);
                iVar12 = uVar8 * 0x14;
                if (iVar2 != 0) {
                  iVar1 = func_0x0c597140(iVar2,*(undefined4 *)(iRam20115510 + uVar7 * 4));
                  if (iVar1 == 0) {
                    *(undefined4 *)(iVar3 + uStack_60 * 0x14) =
                         *(undefined4 *)(*(int *)(iVar4 + 0x30) + uVar8 * 0x14);
                    iVar2 = iVar3 + uStack_60 * 0x14;
                    *(undefined4 *)(*(int *)(iVar4 + 0x30) + uVar8 * 0x14) = 0;
                    *(undefined4 *)(iVar2 + 4) =
                         *(undefined4 *)(*(int *)(iVar4 + 0x30) + iVar12 + 4);
                    *(undefined4 *)(*(int *)(iVar4 + 0x30) + iVar12 + 4) = 0;
                    *(undefined4 *)(iVar2 + 8) =
                         *(undefined4 *)(*(int *)(iVar4 + 0x30) + iVar12 + 8);
                    *(undefined4 *)(*(int *)(iVar4 + 0x30) + iVar12 + 8) = 0;
                    *(undefined1 *)(iVar2 + 0xc) =
                         *(undefined1 *)(*(int *)(iVar4 + 0x30) + iVar12 + 0xc);
                    iVar1 = *(int *)(iVar4 + 0x30);
                    if (*(char *)(iVar1 + iVar12 + 0xd) != '\0') {
                      *(undefined1 *)(iVar2 + 0xd) = 1;
                      *(undefined4 *)(iVar2 + 0x10) =
                           *(undefined4 *)(*(int *)(iVar4 + 0x30) + iVar12 + 0x10);
                      iVar1 = *(int *)(iVar4 + 0x30);
                    }
                    uStack_60 = uStack_60 + 1;
                    uVar5 = uRam2011550c;
                    break;
                  }
                  iVar1 = *(int *)(iVar4 + 0x30);
                  uVar6 = *(uint *)(iVar4 + 0x34);
                }
                uVar8 = uVar8 + 1;
                uVar5 = uRam2011550c;
              } while (uVar8 < uVar6);
            }
            uVar7 = uVar7 + 1;
            if (uVar5 <= uVar7) goto LAB_0c8233e6;
            uVar6 = *(uint *)(iVar4 + 0x34);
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
      return 0;
    }
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_44 = 1;
    FUN_0ca4ef40(3,0,0x2ccb1280,0x2ccb1358,0x2cdec81c,uVar6,uVar5);
    uStack_40 = 0x201154c0;
    if (param_3 != (code *)0x0) {
      (*param_3)(&uStack_44,param_4);
    }
    if (uRam20115504 == 0) {
      return 0;
    }
    uRam20115500 = uRam20115500 + 1;
    if (uRam20115500 < uRam20115504) {
      return 0;
    }
    goto LAB_0c822e8e;
  }
  uStack_50 = uVar7;
  uStack_4c = uVar7;
  uStack_48 = uVar7;
  if (((iRam20115528 == 0) || (uRam20115518 == 0)) || (uRam20115524 == 0)) {
    FUN_0ca4ef40(6,0,0x2ccb11b8,0x2ccb1358,0x2cdec848,uVar6,uVar5);
LAB_0c823642:
    uStack_4c = 0x201154c0;
    uStack_50 = CONCAT31(uStack_50._1_3_,1);
    if (param_3 != (code *)0x0) {
      (*param_3)(&uStack_50,param_4);
    }
    FUN_0c820228();
    uRam20115518 = 0;
    iRam2011551c = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_0ca4eed4(param_1,0x2f);
  iVar4 = iRam20115528;
  uVar6 = uRam20115520;
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb1058,0x2ccb1358,0x2cdec848,param_1,uVar5);
    goto LAB_0c823642;
  }
  iVar1 = iVar1 + 1;
  iStack_64 = iRam20115528 + uRam20115520 * 0x14;
  iVar2 = func_0x0c597140(*(undefined4 *)(iStack_64 + 4));
  iVar3 = iRam20115528;
  if (iVar2 == 0) {
    iRam2011551c = iRam2011551c + 1;
    uVar9 = *(undefined4 *)(iVar4 + uVar6 * 0x14);
    uVar11 = 0;
  }
  else if (*(int *)(iStack_64 + 8) == 0) {
    uRam20115520 = uRam20115520 + 1;
    if (uRam20115524 <= uRam20115520) {
      FUN_0ca4ef40(3,0,0x2ccb1078,0x2ccb1358,0x2cdec848,uRam20115520,uRam20115524);
      goto LAB_0c823642;
    }
    iStack_64 = iRam20115528 + uRam20115520 * 0x14;
    iVar2 = uRam20115520 * 0x14;
    iVar4 = func_0x0c597140(*(undefined4 *)(iStack_64 + 4),iVar1);
    if (iVar4 != 0) {
      FUN_0ca4ef40(3,0,0x2ccb10a8,0x2ccb1358,0x2cdec848,iVar1,uRam20115520,
                   *(undefined4 *)(iStack_64 + 4));
      goto LAB_0c823642;
    }
    iRam2011551c = iRam2011551c + 1;
    uVar9 = *(undefined4 *)(iVar3 + iVar2);
    uVar11 = 0;
  }
  else {
    iVar3 = func_0x0c597140(*(int *)(iStack_64 + 8),iVar1);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2ccb10d8,0x2ccb1358,0x2cdec848,iVar1,uRam20115520,
                   *(undefined4 *)(iStack_64 + 8));
      goto LAB_0c823642;
    }
    uVar11 = 1;
    uRam20115520 = uRam20115520 + 1;
    iRam2011551c = iRam2011551c + 1;
    uVar9 = *(undefined4 *)(iVar4 + uVar6 * 0x14);
  }
  FUN_0ca4ef40(6,0,0x2ccb11dc,0x2ccb1358,0x2cdec848,param_1,uVar5);
  iVar4 = FUN_0c8d4578(0x201154c0,param_1,uVar9,iVar1,uVar11,iStack_64,0);
  if (iVar4 < 0) {
    FUN_0ca4ef40(3,0,0x2ccb1208,0x2ccb1358,0x2cdec848);
    goto LAB_0c823642;
  }
  uStack_50 = uStack_50 & 0xffffff00;
  uStack_4c = 0x201154c0;
  uStack_48 = iVar1;
  if (param_3 != (code *)0x0) {
    (*param_3)(&uStack_50,param_4);
  }
  if (iRam2011551c + 1U <= uRam20115518) {
    return 0;
  }
  if ((1 < uRam2011550c) && (iRam20115510 != 0)) {
    iVar4 = FUN_0c8d2c38(0x201154c0);
    uVar5 = uRam2011550c;
    if (iVar4 != 0) {
      uVar6 = *(uint *)(iVar4 + 0x3c);
      if ((1 < uVar6) && (iVar1 = *(int *)(iVar4 + 0x38), iVar1 != 0)) {
        uStack_60 = uRam2011550c;
        iVar3 = ps_record_2(uRam2011550c,0x14);
        if (iVar3 != 0) {
          if (uVar5 != 0) {
            uVar7 = 0;
            uStack_60 = 0;
            do {
              if (uVar6 != 0) {
                uVar8 = 0;
                do {
                  iVar2 = *(int *)(iVar1 + uVar8 * 0x14);
                  iVar12 = uVar8 * 0x14;
                  if (iVar2 != 0) {
                    iVar1 = func_0x0c597140(iVar2,*(undefined4 *)(iRam20115510 + uVar7 * 4));
                    if (iVar1 == 0) {
                      *(undefined4 *)(iVar3 + uStack_60 * 0x14) =
                           *(undefined4 *)(*(int *)(iVar4 + 0x38) + uVar8 * 0x14);
                      iVar2 = iVar3 + uStack_60 * 0x14;
                      *(undefined4 *)(*(int *)(iVar4 + 0x38) + uVar8 * 0x14) = 0;
                      *(undefined4 *)(iVar2 + 4) =
                           *(undefined4 *)(*(int *)(iVar4 + 0x38) + iVar12 + 4);
                      *(undefined4 *)(*(int *)(iVar4 + 0x38) + iVar12 + 4) = 0;
                      *(undefined4 *)(iVar2 + 8) =
                           *(undefined4 *)(*(int *)(iVar4 + 0x38) + iVar12 + 8);
                      *(undefined4 *)(*(int *)(iVar4 + 0x38) + iVar12 + 8) = 0;
                      *(undefined1 *)(iVar2 + 0xc) =
                           *(undefined1 *)(*(int *)(iVar4 + 0x38) + iVar12 + 0xc);
                      iVar1 = *(int *)(iVar4 + 0x38);
                      if (*(char *)(iVar1 + iVar12 + 0xd) != '\0') {
                        *(undefined1 *)(iVar2 + 0xd) = 1;
                        *(undefined4 *)(iVar2 + 0x10) =
                             *(undefined4 *)(*(int *)(iVar4 + 0x38) + iVar12 + 0x10);
                        iVar1 = *(int *)(iVar4 + 0x38);
                      }
                      uStack_60 = uStack_60 + 1;
                      uVar5 = uRam2011550c;
                      break;
                    }
                    iVar1 = *(int *)(iVar4 + 0x38);
                    uVar6 = *(uint *)(iVar4 + 0x3c);
                  }
                  uVar8 = uVar8 + 1;
                  uVar5 = uRam2011550c;
                } while (uVar8 < uVar6);
              }
              uVar7 = uVar7 + 1;
              if (uVar5 <= uVar7) goto LAB_0c8231c8;
              uVar6 = *(uint *)(iVar4 + 0x3c);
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
  goto LAB_0c823256;
LAB_0c8233e6:
  if (iVar1 != 0) {
    if (*(int *)(iVar4 + 0x34) != 0) {
LAB_0c8233ee:
      uVar5 = 0;
      do {
        while( true ) {
          iVar12 = uVar5 * 0x14;
          iVar2 = iVar1 + uVar5 * 0x14;
          if (*(int *)(iVar1 + uVar5 * 0x14) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar4 + 0x30) + uVar5 * 0x14) = 0;
            iVar1 = *(int *)(iVar4 + 0x30);
            iVar2 = iVar1 + iVar12;
          }
          if (*(int *)(iVar2 + 4) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar4 + 0x30) + iVar12 + 4) = 0;
            iVar1 = *(int *)(iVar4 + 0x30);
            iVar2 = iVar1 + iVar12;
          }
          if (*(int *)(iVar2 + 8) == 0) break;
          func_0x0c596b38();
          uVar5 = uVar5 + 1;
          *(undefined4 *)(*(int *)(iVar4 + 0x30) + iVar12 + 8) = 0;
          iVar1 = *(int *)(iVar4 + 0x30);
          if (*(uint *)(iVar4 + 0x34) <= uVar5) goto LAB_0c823452;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(iVar4 + 0x34));
LAB_0c823452:
      if (iVar1 == 0) goto LAB_0c82345a;
    }
    func_0x0c596b38(iVar1);
  }
LAB_0c82345a:
  *(int *)(iVar4 + 0x30) = iVar3;
  *(uint *)(iVar4 + 0x34) = uStack_60;
  FUN_0c8d2c58(0x201154c0,iVar4);
LAB_0c82346e:
  FUN_0c8d2c48(iVar4);
LAB_0c823474:
  uStack_44 = 0x201154c0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0c8d2e00(0x201154c0);
  uStack_58 = 4;
  puStack_54 = &uStack_44;
  FUN_0c8f7474(0x20001,&uStack_58,1);
  if (param_2 != 0) {
    FUN_0c8da45c(0x2ccb115c,0xd);
  }
  iVar4 = FUN_0c8d2b94(0x201154c0);
  if (((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0xc4), iVar4 != 0)) &&
     (FUN_0ca4ef40(6,0,0x2ccb1178,0x2ccb1358,0x2cdec874,0x201154c0,*(undefined4 *)(iVar4 + 0x34)),
     *(int *)(iVar4 + 0x34) != 0)) {
    iVar1 = 0;
    uVar5 = 0;
    do {
      FUN_0ca4ef40(6,0,0x2ccb11a0,0x2ccb1358,0x2cdec874,uVar5,
                   *(undefined4 *)(*(int *)(iVar4 + 0x30) + iVar1));
      uVar5 = uVar5 + 1;
      iVar1 = iVar1 + 0x14;
    } while (uVar5 < *(uint *)(iVar4 + 0x34));
  }
  uStack_58 = 8;
  puStack_54 = &uStack_44;
  FUN_0c8f7474(0x20001,&uStack_58,1);
  uStack_58._0_1_ = 9;
  FUN_0c8f7474(0x20001,&uStack_58,1);
  uStack_58 = CONCAT31(uStack_58._1_3_,2);
  FUN_0c8f7474(0x20001,&uStack_58,1);
  FUN_0c820228();
  return 0;
LAB_0c8231c8:
  if (iVar1 != 0) {
LAB_0c8231ca:
    if (*(int *)(iVar4 + 0x34) != 0) {
      uVar5 = 0;
      do {
        while( true ) {
          iVar12 = uVar5 * 0x14;
          iVar2 = iVar1 + uVar5 * 0x14;
          if (*(int *)(iVar1 + uVar5 * 0x14) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar4 + 0x38) + uVar5 * 0x14) = 0;
            iVar1 = *(int *)(iVar4 + 0x38);
            iVar2 = iVar1 + iVar12;
          }
          if (*(int *)(iVar2 + 4) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar4 + 0x38) + iVar12 + 4) = 0;
            iVar1 = *(int *)(iVar4 + 0x38);
            iVar2 = iVar1 + iVar12;
          }
          if (*(int *)(iVar2 + 8) == 0) break;
          func_0x0c596b38();
          uVar5 = uVar5 + 1;
          *(undefined4 *)(*(int *)(iVar4 + 0x38) + iVar12 + 8) = 0;
          iVar1 = *(int *)(iVar4 + 0x38);
          if (*(uint *)(iVar4 + 0x34) <= uVar5) goto LAB_0c823234;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(iVar4 + 0x34));
LAB_0c823234:
      if (iVar1 == 0) goto LAB_0c82323c;
    }
    func_0x0c596b38(iVar1);
  }
LAB_0c82323c:
  *(int *)(iVar4 + 0x38) = iVar3;
  *(uint *)(iVar4 + 0x3c) = uStack_60;
  FUN_0c8d2c58(0x201154c0,iVar4);
LAB_0c823250:
  FUN_0c8d2c48(iVar4);
LAB_0c823256:
  FUN_0c8d2cf0(0x201154c0);
  puStack_54 = &uStack_44;
  uStack_44 = 0x201154c0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_58 = 0xd;
  FUN_0c8f7474(0x20001,&uStack_58,1);
  if (param_2 != 0) {
    FUN_0c8da45c(0x2ccb1224,0xd);
  }
  iVar4 = FUN_0c8d2b94(0x201154c0);
  if (((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0xc4), iVar4 != 0)) &&
     (FUN_0ca4ef40(6,0,0x2ccb1240,0x2ccb1358,0x2cdec848,0x201154c0,*(undefined4 *)(iVar4 + 0x3c)),
     *(int *)(iVar4 + 0x3c) != 0)) {
    iVar1 = 0;
    uVar5 = 0;
    do {
      FUN_0ca4ef40(6,0,0x2ccb1268,0x2ccb1358,0x2cdec848,uVar5,
                   *(undefined4 *)(*(int *)(iVar4 + 0x38) + iVar1));
      uVar5 = uVar5 + 1;
      iVar1 = iVar1 + 0x14;
    } while (uVar5 < *(uint *)(iVar4 + 0x3c));
  }
LAB_0c822e8e:
  FUN_0c820228();
  return 0;
}


