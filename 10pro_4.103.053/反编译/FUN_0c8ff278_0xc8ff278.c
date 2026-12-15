// FUN_0c8ff278 @ 0xc8ff278  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c82389e) */

byte * FUN_0c8ff278(byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  undefined1 uVar7;
  uint uVar8;
  code *pcVar9;
  byte *pbVar10;
  int iVar11;
  undefined4 unaff_r4;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  byte *unaff_r5;
  byte *pbVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined1 auStack_1c0 [76];
  undefined *puStack_174;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 *puStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  code *pcStack_18;
  
  uVar5 = uStack_28;
  uVar14 = uStack_30;
  if (*param_1 != 1) {
    uStack_30 = 0x2ce053b8;
    uStack_2c = (uint)*param_1;
    pbVar15 = (byte *)FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec);
    return pbVar15;
  }
  pcVar12 = *(char **)(param_1 + 0x114);
  if (*pcVar12 != '\x05') {
    FUN_0ca3dfe4(0x2ccd6538,0x299,0);
FUN_0c702370:
    uStack_30 = (uint)bRam200ddf83;
    uStack_38 = 0x2cdd5444;
    uStack_34 = (uint)*unaff_r5;
    pbVar15 = (byte *)FUN_0ca4ef40(6,0,0x2cc7921c,0x2cc79554);
    if ((unaff_r5[0x11] == 0) && (*unaff_r5 == 0x2f)) {
      uStack_28 = *(uint *)(unaff_r5 + 1);
      uStack_24 = *(uint *)(unaff_r5 + 5);
      pbStack_20 = *(byte **)(unaff_r5 + 9);
      pbStack_1c = *(byte **)(unaff_r5 + 0xd);
      pbVar15 = (byte *)FUN_0c70159c(&uStack_28);
    }
    else {
      uRam200ddf64 = *(undefined4 *)(unaff_r5 + 0x14);
      uRam200ddf68 = *(undefined4 *)(unaff_r5 + 0x18);
      bRam200ddf6c = unaff_r5[0x11];
      if (bRam200ddf83 != 0) {
        uStack_38 = 0x2cdd542c;
        bRam200ddf83 = 0;
        uRam200ddf79 = *(undefined4 *)(unaff_r5 + 0xd);
        uRam200ddf6d = *(undefined4 *)(unaff_r5 + 1);
        uRam200ddf71 = *(undefined4 *)(unaff_r5 + 5);
        uRam200ddf75 = *(undefined4 *)(unaff_r5 + 9);
        FUN_0ca4ef40(6,0,0x2cc79244,0x2cc79554);
        uRam20109c61 = 1;
        if (iRam200ddf60 != 0) {
          func_0x0c596ec8();
          iRam200ddf60 = 0;
        }
        FUN_0c703230();
        if (iRam20109c6c != 0) {
          FUN_0c8a6348();
          iRam20109c6c = 0;
        }
        iVar11 = norflash_calib_seq_pattern_valid_4();
        if (iVar11 == 0) {
          FUN_0c8da45c(0x2cc79554,0x1c);
        }
        if ((iRam20109c6c != 0) ||
           (iRam20109c6c = FUN_0c8a620c(0xb0000006,0x2cc79554), iRam20109c6c != 0)) {
          FUN_0c8a641c();
        }
        FUN_0ca4ef40(3,0,0x2cc7956c,0x2cc79554,0x2cdd5580);
        iVar11 = FUN_0c20010c();
        if (iVar11 != 0) {
          FUN_0c1ffa50(iVar11,0x2cbeab10,1);
          (**(code **)(iRam200eb21c + 0xa8))(0x2cc71258,0x2cc79558,iVar11);
          FUN_0c1feff0(iVar11);
        }
        func_0x0c596e18(auStack_1c0,0,0x1b0);
        FUN_0c8a99ac(auStack_1c0,0x190000);
        FUN_0c8a993c(auStack_1c0,0);
        FUN_0c8a9284(auStack_1c0,1);
        FUN_0c8a929c(auStack_1c0,1);
        FUN_0c8a92b4(auStack_1c0,1);
        FUN_0c8a92cc(auStack_1c0,1);
        FUN_0c8a99bc(auStack_1c0,0x1c);
        FUN_0c8a9264(auStack_1c0,0xffffffff);
        FUN_0c8a91dc(auStack_1c0,&UNK_0c702945);
        FUN_0c8a91ec(auStack_1c0,&UNK_0c703055);
        puStack_174 = &UNK_0c702841;
        FUN_0c8a9194(auStack_1c0,1);
        FUN_0c8a9314(auStack_1c0);
        pbVar15 = (byte *)FUN_0c703774();
        return pbVar15;
      }
    }
    return pbVar15;
  }
  uStack_2c = (uint)(byte)pcVar12[4];
  pbVar15 = (byte *)(pcVar12 + 4);
  bVar6 = (byte)pcVar12[4] >> 4;
  if (bVar6 == 2) {
    pbStack_20 = *(byte **)(pcVar12 + 0x1c);
    uStack_24 = *(uint *)(pcVar12 + 0x18);
    uStack_28 = (uint)(byte)pcVar12[0x15];
    uStack_30 = 0x2ce053b8;
    FUN_0ca4ef40(6,0,0x2ccd6ac0,0x2ccd64ec);
    unaff_r5 = pbVar15;
    if (*(int *)(pcVar12 + 0x1c) == 0) {
      uStack_30 = 0x2ce053b8;
      pbVar15 = (byte *)FUN_0ca4ef40(3,0,0x2ccd6af8,0x2ccd64ec);
      return pbVar15;
    }
    goto FUN_0c702370;
  }
  pbStack_1c = (byte *)unaff_r4;
  pcStack_18 = (code *)unaff_r5;
  if (bVar6 != 3) {
    if (bVar6 != 1) {
      return param_1;
    }
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_30 = 0;
    uStack_24 = 0x10000;
    if (pcVar12[0x15] == '\x02') {
      uStack_38 = 0x2cdec5d8;
      uStack_2c = 1;
      FUN_0ca4ef40(3,0,0x2ccb0218,0x2ccb1358);
      pbVar15 = (byte *)FUN_0c81f5a0(&uStack_30,0);
      return pbVar15;
    }
    if (pcVar12[0x15] != '\0') {
      return pbVar15;
    }
    FUN_0ca46938(0x2011537c,0x100,0x2cbcdb0c,0x2cbcd8a0);
    iVar11 = 0xb;
    do {
      pbVar15 = pbVar15 + 1;
      iVar2 = FUN_0ca46938(iVar11 + 0x2011537c,0x100 - iVar11,0x2cce93bc,*pbVar15);
      iVar11 = iVar11 + iVar2;
    } while (pbVar15 != (byte *)(pcVar12 + 0x14));
    uStack_38 = 0x2cdec5d8;
    uStack_34 = 0x2011537c;
    FUN_0ca4ef40(6,0,0x2ccb024c,0x2ccb1358);
    pbStack_20 = (byte *)pcStack_18;
    uStack_24 = (uint)pbStack_1c;
    uStack_38 = 0x2011552c;
    uStack_48 = 0x2cdec7e8;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_34 = 0;
    uStack_44 = 0x2011537c;
    FUN_0ca4ef40(6,0,0x2ccb024c,0x2ccb1358);
    iVar11 = FUN_0c8c0798();
    if (iVar11 < 0) {
      uStack_48 = 0x2cdec7e8;
      FUN_0ca4ef40(3,0,0x2ccb132c,0x2ccb1358);
    }
    else {
      uStack_3c = 0;
      puStack_40 = (undefined4 *)0xb;
      FUN_0c8f7474(0x20001,&puStack_40,1);
      iVar2 = FUN_0c8d2ba4(0x2011537c);
      if (iVar2 != 0) {
        uVar14 = iVar2 + 0x40;
        uStack_38 = uVar14;
        iVar3 = FUN_0c8d2c9c(uVar14,0x2011537c);
        if (iVar3 < 0) {
          uStack_34 = CONCAT31(uStack_34._1_3_,1);
          FUN_0c8249f0();
        }
        else {
          FUN_0c823f84(uVar14,iVar11);
          bVar6 = *(byte *)(iVar2 + 0x94) & 3;
          if ((*(byte *)(iVar2 + 0x94) & 3) != 0) {
            bVar6 = 1;
          }
          uStack_34 = CONCAT13(1,CONCAT12(bVar6,0x102));
          iVar11 = FUN_0c874aec();
          if (iVar11 == 0x13) {
            uVar7 = 7;
          }
          else {
            uVar7 = 2;
          }
          uStack_30 = CONCAT31(uStack_30._1_3_,uVar7);
          FUN_0c8d2c68(uVar14);
          FUN_0c8249f0(1);
          puStack_40 = (undefined4 *)CONCAT31(puStack_40._1_3_,7);
          FUN_0c8f7474(0x20001,&puStack_40,1);
          FUN_0c8da45c(0x2ccb1350,0xd);
          uStack_34 = CONCAT31(uStack_34._1_3_,3);
        }
        goto LAB_0c8239de;
      }
      uStack_34 = CONCAT31(uStack_34._1_3_,1);
    }
    iVar2 = 0;
LAB_0c8239de:
    FUN_0c81f5a0(&uStack_38,0);
    FUN_0c8c0784(0xffffffff);
    FUN_0c8d2c18(iVar2);
    return (byte *)0x0;
  }
  switch(uStack_2c & 0xf) {
  case 0:
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_30 = uStack_30 & 0xffffff00;
    if (pcVar12[0x15] == '\x02') {
      uStack_38 = 0x2cdec61c;
      uStack_30._1_3_ = SUB43(uVar14,1);
      uStack_30 = CONCAT31(uStack_30._1_3_,1);
      FUN_0ca4ef40(3,0,0x2ccb014c,0x2ccb1358);
      pbVar15 = (byte *)FUN_0c81f520(&uStack_30,0);
      return pbVar15;
    }
    if (pcVar12[0x15] != '\0') {
      return pbVar15;
    }
    FUN_0ca46938(0x2011537c,0x100,0x2cbcdb0c,0x2cbcd8a0);
    iVar11 = 0xb;
    do {
      pbVar15 = pbVar15 + 1;
      iVar2 = FUN_0ca46938(iVar11 + 0x2011537c,0x100 - iVar11,0x2cce93bc,*pbVar15);
      iVar11 = iVar11 + iVar2;
    } while (pbVar15 != (byte *)(pcVar12 + 0x14));
    uStack_38 = 0x2cdec61c;
    uStack_34 = 0x2011537c;
    FUN_0ca4ef40(6,0,0x2ccb0180,0x2ccb1358);
    pbStack_20 = (byte *)pcStack_18;
    uStack_24 = (uint)pbStack_1c;
    uStack_70 = (uint)bRam20115515;
    uStack_74 = (uint)bRam20115514;
    uStack_78 = 0x2cdec88c;
    iStack_5c = 1;
    FUN_0ca4ef40(6,0,0x2ccb0ffc,0x2ccb1358);
    uVar14 = (uint)bRam20115514;
    if (uVar14 != 0) {
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      if (((uRam20115528 == 0) || (uRam20115518 == 0)) || (uRam20115524 == 0)) {
        uStack_78 = 0x2cdec874;
        FUN_0ca4ef40(3,0,0x2ccb1030,0x2ccb1358);
code_r0x0c8231a0:
        uStack_4c = 0x201154c0;
        uStack_50 = CONCAT31(uStack_50._1_3_,1);
        FUN_0c81f520(&uStack_50,0);
        FUN_0c820228();
        uRam20115518 = 0;
        iRam2011551c = 0;
        return (byte *)0x0;
      }
      iVar11 = FUN_0ca4eed4(0x2011537c,0x2f);
      if (iVar11 == 0) {
        uStack_78 = 0x2cdec874;
        uStack_74 = 0x2011537c;
        FUN_0ca4ef40(3,0,0x2ccb1058,0x2ccb1358);
        goto code_r0x0c8231a0;
      }
      uVar14 = uRam20115528 + uRam20115520 * 0x14;
      uVar5 = iVar11 + 1;
      uStack_60 = uRam20115528;
      uStack_64 = uRam20115520 * 0x14;
      iVar11 = func_0x0c597140(*(undefined4 *)(uVar14 + 4),uVar5);
      if (iVar11 == 0) {
        iRam2011551c = iRam2011551c + 1;
        uStack_60 = *(uint *)(uStack_60 + uStack_64);
        uStack_68 = 0;
      }
      else if (*(int *)(uVar14 + 8) == 0) {
        uRam20115520 = uRam20115520 + 1;
        if (uRam20115524 <= uRam20115520) {
          uStack_70 = uRam20115524;
          uStack_78 = 0x2cdec874;
          uStack_74 = uRam20115520;
          FUN_0ca4ef40(3,0,0x2ccb1078,0x2ccb1358);
          goto code_r0x0c8231a0;
        }
        uVar14 = uRam20115528 + uRam20115520 * 0x14;
        uStack_60 = uRam20115520 * 0x14;
        uStack_64 = uRam20115528;
        iVar11 = func_0x0c597140(*(undefined4 *)(uVar14 + 4),uVar5);
        if (iVar11 != 0) {
          uStack_6c = *(undefined4 *)(uVar14 + 4);
          uStack_70 = uRam20115520;
          uStack_78 = 0x2cdec874;
          uStack_74 = uVar5;
          FUN_0ca4ef40(3,0,0x2ccb10a8,0x2ccb1358);
          goto code_r0x0c8231a0;
        }
        iRam2011551c = iRam2011551c + 1;
        uStack_60 = *(uint *)(uStack_64 + uStack_60);
        uStack_68 = 0;
      }
      else {
        iVar11 = func_0x0c597140(*(int *)(uVar14 + 8),uVar5);
        if (iVar11 != 0) {
          uStack_6c = *(undefined4 *)(uVar14 + 8);
          uStack_70 = uRam20115520;
          uStack_78 = 0x2cdec874;
          uStack_74 = uVar5;
          FUN_0ca4ef40(3,0,0x2ccb10d8,0x2ccb1358);
          goto code_r0x0c8231a0;
        }
        uRam20115520 = uRam20115520 + 1;
        iRam2011551c = iRam2011551c + 1;
        uStack_60 = *(uint *)(uStack_60 + uStack_64);
        uStack_68 = 1;
      }
      uStack_78 = 0x2cdec874;
      uStack_74 = 0x2011537c;
      FUN_0ca4ef40(6,0,0x2ccb1108,0x2ccb1358);
      FUN_0c874aec();
      uStack_70 = FUN_0c874aec();
      uStack_78 = uStack_68;
      uStack_74 = uVar14;
      iVar11 = FUN_0c8d2f3c(0x201154c0,0x2011537c,uStack_60,uVar5);
      if (iVar11 < 0) {
        uStack_78 = 0x2cdec874;
        FUN_0ca4ef40(3,0,0x2ccb1134,0x2ccb1358);
        goto code_r0x0c8231a0;
      }
      uStack_4c = 0x201154c0;
      uStack_50 = uStack_50 & 0xffffff00;
      uStack_48 = uVar5;
      FUN_0c81f520(&uStack_50,0);
      if (iRam2011551c + 1U <= uRam20115518) {
        return (byte *)0x0;
      }
      if ((uRam2011550c < 2) || (iRam20115510 == 0)) goto code_r0x0c823474;
      iVar11 = FUN_0c8d2c38(0x201154c0);
      uVar14 = uRam2011550c;
      if (iVar11 == 0) {
        uStack_78 = 0x2cdec860;
        FUN_0ca4ef40(3,0,0x2ccb02fc,0x2ccb1358);
        goto code_r0x0c823474;
      }
      uStack_60 = *(uint *)(iVar11 + 0x34);
      if ((1 < uStack_60) && (uStack_68 = *(uint *)(iVar11 + 0x30), uStack_68 != 0)) {
        uStack_64 = ps_record_2(uRam2011550c,0x14);
        uVar5 = uStack_60;
        if (uStack_64 != 0) {
          uVar8 = uStack_68;
          uStack_60 = uVar14;
          if (uVar14 != 0) {
            uVar17 = 0;
            uStack_60 = 0;
            do {
              if (uVar5 != 0) {
                uVar13 = 0;
                do {
                  iVar2 = *(int *)(uVar8 + uVar13 * 0x14);
                  iVar3 = uVar13 * 0x14;
                  if (iVar2 != 0) {
                    iVar2 = func_0x0c597140(iVar2,*(undefined4 *)(iRam20115510 + uVar17 * 4));
                    if (iVar2 == 0) {
                      *(undefined4 *)(uStack_64 + uStack_60 * 0x14) =
                           *(undefined4 *)(*(int *)(iVar11 + 0x30) + uVar13 * 0x14);
                      iVar2 = uStack_64 + uStack_60 * 0x14;
                      *(undefined4 *)(*(int *)(iVar11 + 0x30) + uVar13 * 0x14) = 0;
                      *(undefined4 *)(iVar2 + 4) =
                           *(undefined4 *)(*(int *)(iVar11 + 0x30) + iVar3 + 4);
                      *(undefined4 *)(*(int *)(iVar11 + 0x30) + iVar3 + 4) = 0;
                      *(undefined4 *)(iVar2 + 8) =
                           *(undefined4 *)(*(int *)(iVar11 + 0x30) + iVar3 + 8);
                      *(undefined4 *)(*(int *)(iVar11 + 0x30) + iVar3 + 8) = 0;
                      *(undefined1 *)(iVar2 + 0xc) =
                           *(undefined1 *)(*(int *)(iVar11 + 0x30) + iVar3 + 0xc);
                      uVar8 = *(uint *)(iVar11 + 0x30);
                      if (*(char *)(uVar8 + iVar3 + 0xd) != '\0') {
                        *(undefined1 *)(iVar2 + 0xd) = 1;
                        *(undefined4 *)(iVar2 + 0x10) =
                             *(undefined4 *)(*(int *)(iVar11 + 0x30) + iVar3 + 0x10);
                        uVar8 = *(uint *)(iVar11 + 0x30);
                      }
                      uStack_60 = uStack_60 + 1;
                      uVar14 = uRam2011550c;
                      break;
                    }
                    uVar8 = *(uint *)(iVar11 + 0x30);
                    uVar5 = *(uint *)(iVar11 + 0x34);
                  }
                  uVar13 = uVar13 + 1;
                  uVar14 = uRam2011550c;
                } while (uVar13 < uVar5);
              }
              uVar17 = uVar17 + 1;
              if (uVar14 <= uVar17) goto code_r0x0c8233e6;
              uVar5 = *(uint *)(iVar11 + 0x34);
            } while( true );
          }
          goto code_r0x0c8233ee;
        }
        uStack_78 = 0x2cdec860;
        FUN_0ca4ef40(3,0,0x2ccb0324,0x2ccb1358);
      }
      goto code_r0x0c82346e;
    }
    if (bRam20115515 == 0) {
      if ((iRam20115508 != 0) && (uRam20115504 != 0)) {
        return (byte *)0x0;
      }
      uStack_78 = 0x2cdec81c;
      puStack_40 = (undefined4 *)0x0;
      uStack_3c = 0;
      uStack_44 = 1;
      FUN_0ca4ef40(3,0,0x2ccb1280,0x2ccb1358);
      puStack_40 = (undefined4 *)0x201154c0;
      FUN_0c81f520(&uStack_44,0);
      if (uRam20115504 == 0) {
        return (byte *)0x0;
      }
      uRam20115500 = uRam20115500 + 1;
      if (uRam20115500 < uRam20115504) {
        return (byte *)0x0;
      }
      goto code_r0x0c822e8e;
    }
    uStack_50 = uVar14;
    uStack_4c = uVar14;
    uStack_48 = uVar14;
    if (((uRam20115528 == 0) || (uRam20115518 == 0)) || (uRam20115524 == 0)) {
      uStack_78 = 0x2cdec848;
      FUN_0ca4ef40(6,0,0x2ccb11b8,0x2ccb1358);
code_r0x0c823642:
      uStack_4c = 0x201154c0;
      uStack_50 = CONCAT31(uStack_50._1_3_,1);
      FUN_0c81f520(&uStack_50,0);
      FUN_0c820228();
      uRam20115518 = 0;
      iRam2011551c = 0;
      return (byte *)0xffffffff;
    }
    iVar11 = FUN_0ca4eed4(0x2011537c,0x2f);
    uVar14 = uRam20115520;
    if (iVar11 == 0) {
      uStack_78 = 0x2cdec848;
      uStack_74 = 0x2011537c;
      FUN_0ca4ef40(3,0,0x2ccb1058,0x2ccb1358);
      goto code_r0x0c823642;
    }
    uStack_60 = iVar11 + 1;
    uStack_64 = uRam20115528 + uRam20115520 * 0x14;
    uStack_68 = uRam20115528;
    iVar11 = func_0x0c597140(*(undefined4 *)(uStack_64 + 4));
    uVar5 = uRam20115528;
    if (iVar11 == 0) {
      iRam2011551c = iRam2011551c + 1;
      uVar16 = *(undefined4 *)(uStack_68 + uVar14 * 0x14);
      uVar4 = 0;
    }
    else if (*(int *)(uStack_64 + 8) == 0) {
      uRam20115520 = uRam20115520 + 1;
      if (uRam20115524 <= uRam20115520) {
        uStack_70 = uRam20115524;
        uStack_78 = 0x2cdec848;
        uStack_74 = uRam20115520;
        FUN_0ca4ef40(3,0,0x2ccb1078,0x2ccb1358);
        goto code_r0x0c823642;
      }
      uStack_64 = uRam20115528 + uRam20115520 * 0x14;
      iVar2 = uRam20115520 * 0x14;
      iVar11 = func_0x0c597140(*(undefined4 *)(uStack_64 + 4),uStack_60);
      if (iVar11 != 0) {
        uStack_6c = *(undefined4 *)(uStack_64 + 4);
        uStack_74 = uStack_60;
        uStack_70 = uRam20115520;
        uStack_78 = 0x2cdec848;
        FUN_0ca4ef40(3,0,0x2ccb10a8,0x2ccb1358);
        goto code_r0x0c823642;
      }
      iRam2011551c = iRam2011551c + 1;
      uVar16 = *(undefined4 *)(uVar5 + iVar2);
      uVar4 = 0;
    }
    else {
      iVar11 = func_0x0c597140(*(int *)(uStack_64 + 8),uStack_60);
      if (iVar11 != 0) {
        uStack_6c = *(undefined4 *)(uStack_64 + 8);
        uStack_74 = uStack_60;
        uStack_70 = uRam20115520;
        uStack_78 = 0x2cdec848;
        FUN_0ca4ef40(3,0,0x2ccb10d8,0x2ccb1358);
        goto code_r0x0c823642;
      }
      uVar4 = 1;
      uRam20115520 = uRam20115520 + 1;
      iRam2011551c = iRam2011551c + 1;
      uVar16 = *(undefined4 *)(uStack_68 + uVar14 * 0x14);
    }
    uStack_74 = 0x2011537c;
    uStack_78 = 0x2cdec848;
    FUN_0ca4ef40(6,0,0x2ccb11dc,0x2ccb1358);
    uStack_74 = uStack_64;
    uStack_70 = 0;
    uStack_78 = uVar4;
    iVar11 = FUN_0c8d4578(0x201154c0,0x2011537c,uVar16,uStack_60);
    if (iVar11 < 0) {
      uStack_78 = 0x2cdec848;
      FUN_0ca4ef40(3,0,0x2ccb1208,0x2ccb1358);
      goto code_r0x0c823642;
    }
    uStack_50 = uStack_50 & 0xffffff00;
    uStack_48 = uStack_60;
    uStack_4c = 0x201154c0;
    FUN_0c81f520(&uStack_50,0);
    if (iRam2011551c + 1U <= uRam20115518) {
      return (byte *)0x0;
    }
    if ((1 < uRam2011550c) && (iRam20115510 != 0)) {
      iVar11 = FUN_0c8d2c38(0x201154c0);
      uVar14 = uRam2011550c;
      if (iVar11 != 0) {
        uStack_60 = *(uint *)(iVar11 + 0x3c);
        if ((1 < uStack_60) && (uStack_68 = *(uint *)(iVar11 + 0x38), uStack_68 != 0)) {
          uStack_64 = ps_record_2(uRam2011550c,0x14);
          uVar5 = uStack_60;
          if (uStack_64 != 0) {
            uVar8 = uStack_68;
            uStack_60 = uVar14;
            if (uVar14 != 0) {
              uVar17 = 0;
              uStack_60 = 0;
              do {
                if (uVar5 != 0) {
                  uVar13 = 0;
                  do {
                    iVar2 = *(int *)(uVar8 + uVar13 * 0x14);
                    iVar3 = uVar13 * 0x14;
                    if (iVar2 != 0) {
                      iVar2 = func_0x0c597140(iVar2,*(undefined4 *)(iRam20115510 + uVar17 * 4));
                      if (iVar2 == 0) {
                        *(undefined4 *)(uStack_64 + uStack_60 * 0x14) =
                             *(undefined4 *)(*(int *)(iVar11 + 0x38) + uVar13 * 0x14);
                        iVar2 = uStack_64 + uStack_60 * 0x14;
                        *(undefined4 *)(*(int *)(iVar11 + 0x38) + uVar13 * 0x14) = 0;
                        *(undefined4 *)(iVar2 + 4) =
                             *(undefined4 *)(*(int *)(iVar11 + 0x38) + iVar3 + 4);
                        *(undefined4 *)(*(int *)(iVar11 + 0x38) + iVar3 + 4) = 0;
                        *(undefined4 *)(iVar2 + 8) =
                             *(undefined4 *)(*(int *)(iVar11 + 0x38) + iVar3 + 8);
                        *(undefined4 *)(*(int *)(iVar11 + 0x38) + iVar3 + 8) = 0;
                        *(undefined1 *)(iVar2 + 0xc) =
                             *(undefined1 *)(*(int *)(iVar11 + 0x38) + iVar3 + 0xc);
                        uVar8 = *(uint *)(iVar11 + 0x38);
                        if (*(char *)(uVar8 + iVar3 + 0xd) != '\0') {
                          *(undefined1 *)(iVar2 + 0xd) = 1;
                          *(undefined4 *)(iVar2 + 0x10) =
                               *(undefined4 *)(*(int *)(iVar11 + 0x38) + iVar3 + 0x10);
                          uVar8 = *(uint *)(iVar11 + 0x38);
                        }
                        uStack_60 = uStack_60 + 1;
                        uVar14 = uRam2011550c;
                        break;
                      }
                      uVar8 = *(uint *)(iVar11 + 0x38);
                      uVar5 = *(uint *)(iVar11 + 0x3c);
                    }
                    uVar13 = uVar13 + 1;
                    uVar14 = uRam2011550c;
                  } while (uVar13 < uVar5);
                }
                uVar17 = uVar17 + 1;
                if (uVar14 <= uVar17) goto code_r0x0c8231c8;
                uVar5 = *(uint *)(iVar11 + 0x3c);
              } while( true );
            }
            goto code_r0x0c8231ca;
          }
          uStack_78 = 0x2cdec834;
          FUN_0ca4ef40(3,0,0x2ccb0324,0x2ccb1358);
        }
        goto code_r0x0c823250;
      }
      uStack_78 = 0x2cdec834;
      FUN_0ca4ef40(3,0,0x2ccb02fc,0x2ccb1358);
    }
    goto code_r0x0c823256;
  default:
    return param_1;
  case 2:
    pbVar15 = (byte *)FUN_0c8fe908(pbVar15);
    uVar4 = 0x2cc46f54;
    break;
  case 3:
    pbVar15 = (byte *)FUN_0c8fe908(pbVar15);
    uVar4 = 0x2cc4ae1c;
    break;
  case 4:
    pbVar15 = (byte *)FUN_0c8fe908(pbVar15);
    uVar4 = 0x2cc6dda8;
    break;
  case 5:
    uStack_28 = uStack_28 & 0xffffff00;
    uStack_24 = 0;
    if (pcVar12[0x15] == '\x02') {
      uStack_30 = 0x2cdec5f8;
      uStack_28 = CONCAT31(SUB43(uVar5,1),1);
      FUN_0ca4ef40(3,0,0x2ccb01b4,0x2ccb1358);
      pbVar15 = (byte *)FUN_0c81f560(&uStack_28,0);
      return pbVar15;
    }
    if (pcVar12[0x15] != '\0') {
      return pbVar15;
    }
    FUN_0ca46938(0x2011537c,0x100,0x2cbcdb0c,0x2cbcd8a0);
    iVar11 = 0xb;
    do {
      pbVar15 = pbVar15 + 1;
      iVar2 = FUN_0ca46938(iVar11 + 0x2011537c,0x100 - iVar11,0x2cce93bc,*pbVar15);
      iVar11 = iVar11 + iVar2;
    } while (pbVar15 != (byte *)(pcVar12 + 0x14));
    uStack_30 = 0x2cdec5f8;
    uStack_2c = 0x2011537c;
    FUN_0ca4ef40(6,0,0x2ccb01e8,0x2ccb1358);
    pbStack_20 = pbStack_1c;
    pbStack_1c = (byte *)pcStack_18;
    uStack_4c = 0;
    uStack_48 = 0;
    if ((piRam201154bc == (int *)0x0) || (*piRam201154bc == 0)) {
      uStack_60 = 0x2cdec804;
      FUN_0ca4ef40(3,0,0x2ccb12a8,0x2ccb1358);
code_r0x0c8238e2:
      iVar11 = 0;
    }
    else {
      iVar11 = FUN_0ca4eed4(0x2011537c,0x2f);
      if (iVar11 == 0) {
        uStack_60 = 0x2cdec804;
        iStack_5c = 0x2011537c;
        FUN_0ca4ef40(3,0,0x2ccb1058,0x2ccb1358);
        goto code_r0x0c8238e2;
      }
      iVar11 = iVar11 + 1;
      uVar14 = func_0x0c597140(*piRam201154bc,iVar11);
      if (uVar14 == 0) {
        uStack_60 = 0x2cdec804;
        iStack_5c = 0x2011537c;
        FUN_0ca4ef40(6,0,0x2ccb1300,0x2ccb1358);
        iVar2 = FUN_0c8d4558(0x2011547c,piRam201154bc,0x2011537c,iVar11);
        if (-1 < iVar2) {
          uStack_44 = 0xc;
          puStack_40 = &uStack_3c;
          uStack_3c = 0x2011547c;
          uStack_38 = uVar14;
          uStack_34 = uVar14;
          uStack_30 = uVar14;
          uStack_2c = uVar14;
          uStack_28 = uVar14;
          uStack_24 = uVar14;
          FUN_0c8f7474(0x20001,&uStack_44,1);
          FUN_0c8d4568(0x2011547c);
          uStack_4c = uStack_4c & 0xffffff00;
          uStack_48 = iVar11;
          goto code_r0x0c8238c2;
        }
      }
      else {
        iStack_5c = *piRam201154bc;
        uStack_60 = 0x2cdec804;
        iStack_58 = iVar11;
        FUN_0ca4ef40(3,0,0x2ccb12c8,0x2ccb1358);
      }
    }
    uStack_4c = CONCAT31(uStack_4c._1_3_,1);
    uStack_48 = iVar11;
code_r0x0c8238c2:
    FUN_0c81f560(&uStack_4c,0);
    return (byte *)0x0;
  }
  pcVar9 = *(code **)(iRam200eb21c + 0xb0);
  (*pcVar9)(uVar4,0x2cc6e180,pbVar15);
  pcStack_18 = pcVar9;
  if (pbVar15 == (byte *)0x0) {
    return pbVar15;
  }
  do {
    iVar11 = *(int *)(pbVar15 + 0xc);
    pbVar10 = *(byte **)pbVar15;
    if (-1 < iVar11 << 0x17) {
      if (*(int *)(pbVar15 + 8) != 0) {
        FUN_0c1feff0();
        iVar11 = *(int *)(pbVar15 + 0xc);
        if (iVar11 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (*(int *)(pbVar15 + 0x10) != 0) {
        (*pcRam200d2c80)();
        iVar11 = *(int *)(pbVar15 + 0xc);
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar11 << 0x16) && (*(int *)(pbVar15 + 0x28) != 0)) {
      (*pcRam200d2c80)();
    }
    pbVar1 = (byte *)(*pcRam200d2c80)(pbVar15);
    pbVar15 = pbVar10;
    if (pbVar10 == (byte *)0x0) {
      return pbVar1;
    }
  } while( true );
code_r0x0c8233e6:
  if (uVar8 != 0) {
    if (*(int *)(iVar11 + 0x34) != 0) {
code_r0x0c8233ee:
      uVar14 = 0;
      do {
        while( true ) {
          iVar3 = uVar14 * 0x14;
          iVar2 = uVar8 + uVar14 * 0x14;
          if (*(int *)(uVar8 + uVar14 * 0x14) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar11 + 0x30) + uVar14 * 0x14) = 0;
            uVar8 = *(uint *)(iVar11 + 0x30);
            iVar2 = uVar8 + iVar3;
          }
          if (*(int *)(iVar2 + 4) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar11 + 0x30) + iVar3 + 4) = 0;
            uVar8 = *(uint *)(iVar11 + 0x30);
            iVar2 = uVar8 + iVar3;
          }
          if (*(int *)(iVar2 + 8) == 0) break;
          func_0x0c596b38();
          uVar14 = uVar14 + 1;
          *(undefined4 *)(*(int *)(iVar11 + 0x30) + iVar3 + 8) = 0;
          uVar8 = *(uint *)(iVar11 + 0x30);
          if (*(uint *)(iVar11 + 0x34) <= uVar14) goto code_r0x0c823452;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(uint *)(iVar11 + 0x34));
code_r0x0c823452:
      if (uVar8 == 0) goto code_r0x0c82345a;
    }
    func_0x0c596b38(uVar8);
  }
code_r0x0c82345a:
  *(uint *)(iVar11 + 0x30) = uStack_64;
  *(uint *)(iVar11 + 0x34) = uStack_60;
  FUN_0c8d2c58(0x201154c0,iVar11);
code_r0x0c82346e:
  FUN_0c8d2c48(iVar11);
code_r0x0c823474:
  uStack_44 = 0x201154c0;
  puStack_40 = (undefined4 *)0x0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0c8d2e00(0x201154c0);
  iStack_58 = 4;
  puStack_54 = &uStack_44;
  FUN_0c8f7474(0x20001,&iStack_58,1);
  if (iStack_5c != 0) {
    FUN_0c8da45c(0x2ccb115c,0xd);
  }
  iVar11 = FUN_0c8d2b94(0x201154c0);
  if ((iVar11 != 0) && (iVar11 = *(int *)(iVar11 + 0xc4), iVar11 != 0)) {
    uStack_70 = *(uint *)(iVar11 + 0x34);
    uStack_78 = 0x2cdec874;
    uStack_74 = 0x201154c0;
    FUN_0ca4ef40(6,0,0x2ccb1178,0x2ccb1358);
    if (*(int *)(iVar11 + 0x34) != 0) {
      iVar2 = 0;
      uVar14 = 0;
      do {
        uStack_70 = *(uint *)(*(int *)(iVar11 + 0x30) + iVar2);
        uStack_78 = 0x2cdec874;
        uStack_74 = uVar14;
        FUN_0ca4ef40(6,0,0x2ccb11a0,0x2ccb1358);
        uVar14 = uVar14 + 1;
        iVar2 = iVar2 + 0x14;
      } while (uVar14 < *(uint *)(iVar11 + 0x34));
    }
  }
  iStack_58 = 8;
  puStack_54 = &uStack_44;
  FUN_0c8f7474(0x20001,&iStack_58,1);
  iStack_58._0_1_ = 9;
  FUN_0c8f7474(0x20001,&iStack_58,1);
  iStack_58 = CONCAT31(iStack_58._1_3_,2);
  FUN_0c8f7474(0x20001,&iStack_58,1);
  FUN_0c820228();
  return (byte *)0x0;
code_r0x0c8231c8:
  if (uVar8 != 0) {
code_r0x0c8231ca:
    if (*(int *)(iVar11 + 0x34) != 0) {
      uVar14 = 0;
      do {
        while( true ) {
          iVar3 = uVar14 * 0x14;
          iVar2 = uVar8 + uVar14 * 0x14;
          if (*(int *)(uVar8 + uVar14 * 0x14) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar11 + 0x38) + uVar14 * 0x14) = 0;
            uVar8 = *(uint *)(iVar11 + 0x38);
            iVar2 = uVar8 + iVar3;
          }
          if (*(int *)(iVar2 + 4) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar11 + 0x38) + iVar3 + 4) = 0;
            uVar8 = *(uint *)(iVar11 + 0x38);
            iVar2 = uVar8 + iVar3;
          }
          if (*(int *)(iVar2 + 8) == 0) break;
          func_0x0c596b38();
          uVar14 = uVar14 + 1;
          *(undefined4 *)(*(int *)(iVar11 + 0x38) + iVar3 + 8) = 0;
          uVar8 = *(uint *)(iVar11 + 0x38);
          if (*(uint *)(iVar11 + 0x34) <= uVar14) goto code_r0x0c823234;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(uint *)(iVar11 + 0x34));
code_r0x0c823234:
      if (uVar8 == 0) goto code_r0x0c82323c;
    }
    func_0x0c596b38(uVar8);
  }
code_r0x0c82323c:
  *(uint *)(iVar11 + 0x38) = uStack_64;
  *(uint *)(iVar11 + 0x3c) = uStack_60;
  FUN_0c8d2c58(0x201154c0,iVar11);
code_r0x0c823250:
  FUN_0c8d2c48(iVar11);
code_r0x0c823256:
  FUN_0c8d2cf0(0x201154c0);
  puStack_54 = &uStack_44;
  uStack_44 = 0x201154c0;
  puStack_40 = (undefined4 *)0x0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_58 = 0xd;
  FUN_0c8f7474(0x20001,&iStack_58,1);
  if (iStack_5c != 0) {
    FUN_0c8da45c(0x2ccb1224,0xd);
  }
  iVar11 = FUN_0c8d2b94(0x201154c0);
  if ((iVar11 != 0) && (iVar11 = *(int *)(iVar11 + 0xc4), iVar11 != 0)) {
    uStack_70 = *(uint *)(iVar11 + 0x3c);
    uStack_74 = 0x201154c0;
    uStack_78 = 0x2cdec848;
    FUN_0ca4ef40(6,0,0x2ccb1240,0x2ccb1358);
    if (*(int *)(iVar11 + 0x3c) != 0) {
      iVar2 = 0;
      uVar14 = 0;
      do {
        uStack_70 = *(uint *)(*(int *)(iVar11 + 0x38) + iVar2);
        uStack_78 = 0x2cdec848;
        uStack_74 = uVar14;
        FUN_0ca4ef40(6,0,0x2ccb1268,0x2ccb1358);
        uVar14 = uVar14 + 1;
        iVar2 = iVar2 + 0x14;
      } while (uVar14 < *(uint *)(iVar11 + 0x3c));
    }
  }
code_r0x0c822e8e:
  FUN_0c820228();
  return (byte *)0x0;
}


