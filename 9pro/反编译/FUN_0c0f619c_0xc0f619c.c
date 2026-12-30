// FUN_0c0f619c @ 0xc0f619c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f619c(undefined1 param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  char *pcVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  code *pcVar11;
  int iVar12;
  int iVar13;
  undefined1 uStack_95;
  undefined1 uStack_94;
  undefined1 uStack_93;
  undefined1 uStack_92;
  undefined1 uStack_91;
  undefined1 uStack_90;
  undefined1 uStack_8f;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [2];
  undefined2 uStack_7e;
  undefined1 uStack_7c;
  undefined2 uStack_7a;
  undefined1 uStack_78;
  undefined2 uStack_76;
  undefined2 auStack_74 [2];
  undefined4 *puStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  
  FUN_0c06b0e8(6,0x2c648e09,0x2c7439c5,0x2c64a0e6);
  FUN_0c06b0e8(6,0x2c648e30,0x2c7439c5,0x2c649711);
  FUN_0c0649a4(0x200bb2ec,0);
  iRam200bb300 = FUN_0c33995c();
  if (cRam200bb2fd == '\0') {
    cRam200bb2fd = '\x01';
    (**(code **)(iRam200bb300 + 4))(_FUN_0c0f6454,0x200a1734);
  }
  puVar6 = _FUN_0c0f6454;
  (**(code **)(iRam200bb300 + 8))(*_FUN_0c0f6454);
  FUN_0c03c146(0x200bb2ec);
  battery_state(0x200bb2ec);
  uVar9 = 0x2c7439c5;
  uVar10 = 0x2c649711;
  if (iRam200bb2f8 == 3) {
    FUN_0c06b0e8(6,0x2c648e60,0x2c7439c5,0x2c649711);
    wxpay_seek(0,&UNK_0c16f371);
    iRam200bad94 = 0x200a14d0;
    if (iRam200bad90 == 0) {
      (*pcRam200a14d4)(*puVar6,0x200bad90,0x200a145c);
    }
    (**(code **)(iRam200bad94 + 0xc))(iRam200bad90,_FUN_0c0f6470);
    (**(code **)(iRam200bad94 + 0xd0))(iRam200bad90,0x280704);
    (**(code **)(iRam200bad94 + 0x10))(iRam200bad90,3);
    FUN_0c06b0e8(6,0x2c648e81,0x2c7439c5,0x2c649c05);
    (**(code **)(iRam200bad94 + 0x58))(iRam200bad90,0,1);
    FUN_0c453444(0,1,2);
    wxpay_seek(1,&UNK_0c171fa5);
    FUN_0c0649a4(0x200bb2dc,0);
    iRam200ba50c = FUN_0c341ff8(iRam200bb300);
    if (iRam200ba50c == 0) {
      uVar9 = 0x2c640bac;
LAB_0c0f62b2:
      FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c6496ff,uVar9);
    }
    else {
      iRam200bad98 = FUN_0c3418c4(iRam200bb300);
      if (iRam200bad98 == 0) {
        uVar9 = 0x2c641b8f;
        goto LAB_0c0f62b2;
      }
      iVar13 = FUN_0c33e754(iRam200bb300);
      *_FUN_0c0f67bc = iVar13;
      if (iVar13 == 0) {
        uVar9 = 0x2c64736d;
        goto LAB_0c0f62b2;
      }
      (**(code **)(iRam200ba50c + 4))(0x200ba508,0x200a1614);
      FUN_0c03c146(0x200bb2dc);
      battery_state(0x200bb2dc);
    }
    FUN_0c06b0e8(6,0x2c6478fb,0x2c7439c5,0x2c64a195);
    wxpay_seek(4,&UNK_0c16f2fd);
    iRam200bada8 = FUN_0c34316c(iRam200bb300);
    if (iRam200bada8 == 0) {
      uVar10 = 0x2c640109;
      iVar13 = 0x2c642d97;
      uVar9 = 0x2c640b9a;
LAB_0c0f62ee:
      FUN_0c06b0e8(3,uVar9,uVar10,0x2c649fa1,iVar13);
    }
    else if (iRam200bada4 == 0) {
      FUN_0c06b0e8(6,0x2c648e97,0x2c7439c5,0x2c649e6b);
      func_0x0c4349c0(&uStack_50,0,0x28);
      uStack_50 = 0x2c648ebc;
      uStack_4c = 0x2c648ed5;
      uStack_44 = 3;
      puStack_48 = (undefined1 *)0x2c648f04;
      uStack_34 = CONCAT22(0x37,(undefined2)uStack_34);
      uStack_40 = CONCAT31(uStack_40._1_3_,0xc0);
      puStack_30 = (undefined1 *)FUN_0c071170();
      if (puStack_30 == (undefined1 *)0x0) {
        FUN_0c06b0e8(3,0x2c648f1e,0x2c7439c5,0x2c649e6b);
        iVar13 = -1;
      }
      else {
        *puStack_30 = 0x22;
        puStack_30[1] = 0x34;
        puStack_30[2] = 0;
        func_0x0c4349f0(puStack_30 + 3,0x2c64a4b4);
        uStack_68 = uRam2c649574;
        uStack_64 = uRam2c649578;
        uStack_60 = uRam2c64957c;
        uStack_5c = uRam2c649580;
        uStack_58 = uRam2c649584;
        uStack_54 = uRam2c649588;
        iVar13 = (**(code **)(iRam200bada8 + 4))
                           (0x200bada4,uStack_50,uStack_4c,puStack_48,uStack_44,uStack_40,puStack_3c
                            ,uStack_38,uStack_34,puStack_30,uStack_2c,uRam2c649574,uRam2c649578,
                            uRam2c64957c,uRam2c649580,uRam2c649584,uRam2c649588,uRam2c649574,
                            uRam2c649578,uRam2c64957c,uRam2c649580,uRam2c649584,uRam2c649588,
                            0x200a16cc);
        FUN_0c070790(puStack_30);
        if (iVar13 == 0) goto LAB_0c0f62f4;
        FUN_0c06b0e8(3,0x2c648f41,0x2c7439c5,0x2c649e6b,iVar13);
      }
      uVar10 = 0x2c7439c5;
      uVar9 = 0x2c648f68;
      goto LAB_0c0f62ee;
    }
LAB_0c0f62f4:
    wxpay_seek(2,&UNK_0c170b5d);
    *_FUN_0c0f64b8 = 0x200a17b0;
    (*pcRam200a17c4)(_FUN_0c0f64c4,0x200a17cc);
    FUN_0c06b0e8(6,0x2c648f93,0x2c7439c5,0x2c649711);
    pcVar3 = _FUN_0c0f64d4;
    uRam200bb0b0 = uRam2c64958c;
    uRam200bb0b4 = uRam2c649590;
    uRam200bb0b8 = uRam2c649594;
    uStack_8c = uRam2c64958c;
    uStack_88 = uRam2c649590;
    uStack_84 = uRam2c649594;
    FUN_0c06b0e8(6,0x2c648e30,0x2c640109,0x2c649b32);
    if (*pcVar3 == '\0') {
      FUN_0c0eb504();
      ancs_parse_timer_start(&UNK_0c167865);
      FUN_0c4c6928(&UNK_0c167851);
      FUN_0c4d5de0(&UNK_0c167879);
      *pcVar3 = '\x01';
    }
    FUN_0c06b0e8(6,0x2c648f93,0x2c640109,0x2c649b32);
    uStack_95 = param_1;
    FUN_0c06b0e8(6,0x2c648e30,0x2c640109,0x2c6495bc);
    puVar6 = (undefined4 *)FUN_0c071170(0xc);
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[2] = 0x200a1330;
      *puVar6 = puRam200a1454;
      puVar6[1] = 0x200a1454;
      puVar1 = (undefined4 *)((int)puRam200a1454 + 4);
      puRam200a1454 = puVar6;
      *puVar1 = puVar6;
    }
    puVar6 = (undefined4 *)FUN_0c071170(0xc);
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[2] = 0x200a13a4;
      *puVar6 = puRam200a16c4;
      puVar6[1] = 0x200a16c4;
      puVar1 = (undefined4 *)((int)puRam200a16c4 + 4);
      puRam200a16c4 = puVar6;
      *puVar1 = puVar6;
    }
    puVar6 = (undefined4 *)FUN_0c071170(0xc);
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[2] = 0x200a13b0;
      *puVar6 = puRam200a1718;
      puVar6[1] = 0x200a1718;
      puVar1 = (undefined4 *)((int)puRam200a1718 + 4);
      puRam200a1718 = puVar6;
      *puVar1 = puVar6;
    }
    FUN_0c47cbec(5,0x1101,0x200a1794);
    uVar9 = FUN_0c0e7798();
    iVar13 = iRam200bad90;
    if (iRam200bad94 == 0) {
      FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649e9b,0x2c642cf9);
    }
    else if (iRam200bad90 != 0) {
      pcVar11 = *(code **)(iRam200bad94 + 0x14);
      cVar4 = func_0x0c434888();
      (*pcVar11)(iVar13,uVar9,cVar4 + '\x01');
    }
    FUN_0c0efa20(&uStack_94);
    iVar13 = 0x2c646b00;
    iVar12 = 0;
    FUN_0c06b0e8(6,0x2c648fa1,0x2c640109,0x2c6495bc,uStack_94,uStack_93,uStack_92,uStack_91,
                 uStack_90,uStack_8f);
    while (*(int *)(iVar13 + 8) != 0) {
      iVar7 = FUN_0c06674e(&uStack_94,iVar13,6);
      iVar13 = iVar13 + 0x18;
      if (iVar7 == 0) {
        uRam200a1740 = *(undefined2 *)(iVar12 * 0x18 + 0x2c646b14);
        goto LAB_0c0f6994;
      }
      iVar12 = iVar12 + 1;
    }
    uRam200a1740 = FUN_0c065b16(0x2c6492ff);
LAB_0c0f6994:
    iVar13 = FUN_0c41d874(_FUN_0c0f6b64,0);
    if (iVar13 != 0) {
      uRam200a1759 = 4;
      uRam200a175c = 0x404;
      uRam200a175e = 4;
    }
    FUN_0c06b0e8(6,0x2c648ff6,0x2c640109,0x2c6495bc,bRam200a1744 & 7,uRam200a1740,uRam200a1742,
                 uRam200a1743);
    FUN_0c0ef734(0x200a1768);
    iVar13 = FUN_0c0f50cc(0x2c647044,6);
    if ((iVar13 == 0) && (iVar13 = FUN_0c0f50cc(0x2c647104,8), iVar13 == 0)) {
      uStack_7e = 2;
      uStack_78 = 0xc;
      uStack_76 = 5;
      puStack_48 = auStack_80;
      uStack_68 = CONCAT22(8,(undefined2)uStack_68);
      uStack_44 = CONCAT22(7,(undefined2)uStack_44);
      uStack_64 = CONCAT31(uStack_64._1_3_,0xe);
      uStack_40 = CONCAT31(uStack_40._1_3_,4);
      uStack_68 = CONCAT31(uStack_68._1_3_,0xd);
      uStack_64 = CONCAT22(9,(undefined2)uStack_64);
      uStack_5c = CONCAT22(0xd,(undefined2)uStack_5c);
      puStack_3c = &uStack_68;
      uStack_7c = 0xb;
      uStack_60 = CONCAT22(0xb,(undefined2)uStack_60);
      uStack_60 = CONCAT31(uStack_60._1_3_,0xf);
      auStack_74[0] = 0x200;
      uVar2 = (ushort)uStack_50;
      uStack_50 = CONCAT22(1,uVar2 & 0xff00);
      uStack_4c = CONCAT31(uStack_4c._1_3_,3);
      auStack_80[0] = 0;
      uStack_7a = 3;
      uStack_44 = CONCAT31(uStack_44._1_3_,1);
      uStack_5c = CONCAT31(uStack_5c._1_3_,0x10);
      puStack_70 = &uStack_50;
      FUN_0c4cd6c8(0,auStack_74);
      if (iRam200a099c < 0) {
        iRam200a099c = FUN_0c084bac(_FUN_0c0f6b78);
        if (iRam200a099c < 0) {
          FUN_0c06b0e8(3,0x2c64841b,0x2c7439c5,0x2c649ee9);
        }
        else {
          iRam200bb210 = iRam200a099c;
          sport_base(uRam200ba4d8,0x200bb210,iRam200a099c);
          FUN_0c0930c0(0x200bb210,1,&UNK_0c1658f5);
        }
      }
      FUN_0c06b0e8(6,0x2c648194,0x2c640109,0x2c64959d);
      if (iRam200a0998 < 0) {
        iRam200a0998 = FUN_0c084bac(0x2c6418b0);
        if (iRam200a0998 < 0) {
          FUN_0c06b0e8(3,0x2c64903f,0x2c7439c5,0x2c649b12);
        }
        else {
          iRam200bb0c0 = iRam200a0998;
          sport_base(uRam200ba4d8,0x200bb0c0,iRam200a0998);
          FUN_0c0930c0(0x200bb0c0,1,&UNK_0c165955);
        }
      }
      FUN_0c0ef734(0x200a1304);
      iVar13 = FUN_0c0f50cc(0x2c64a454,3);
      if (iVar13 == 0) {
        FUN_0c0ef734(0x200a1814);
        iVar13 = FUN_0c0f50cc(0x2c64a6c8,3);
        if (iVar13 == 0) {
          iVar13 = FUN_0c41d874(0x2c6490c2,0);
          if (iVar13 != 0) {
            FUN_0c0ef734(0x200a1648);
            iVar13 = FUN_0c0f50cc(0x2c64a5c8,5);
            if (iVar13 != 0) {
              uVar9 = 0x2c6490df;
              goto LAB_0c0f6ae6;
            }
          }
          uVar9 = 0x2c64a433;
          FUN_0c06b0e8(6,0x2c649110,0x2c7439c5,0x2c649f36,0x2c64a433);
          FUN_0c0ef734(0x200a16ec);
          iVar13 = FUN_0c0f50cc(0x2c627d10,3);
          if (iVar13 == 0) {
            FUN_0c4543f8();
            puRam200b8d30 = &UNK_0c121231;
            iRam200b8d34 = iVar13;
            iRam200b8d3c = iVar13;
            iRam200b8d40 = iVar13;
            FUN_0c06b0e8(6,0x2c649150,0x2c64a3ec,0x200b8d30,uVar9);
            if (cRam200b916c == '\0') {
              iVar13 = FUN_0c454968(1,1,0,0x200a0184);
              if (iVar13 == 0) {
                FUN_0c06b0e8(4,0x2c6491be,uRam200a0184,uRam200a0188);
                func_0x0c4349c0(&uStack_50,0,0xc);
                FUN_0c064744(&uStack_50);
                puVar6 = _FUN_0c0f6afc;
                uStack_50 = CONCAT31(uStack_50._1_3_,0x96);
                puStack_48 = (undefined1 *)0x1000;
                puRam200b9168 = &UNK_0c170b01;
                cRam200b916c = '\x01';
                iVar13 = FUN_0c066a00(_FUN_0c0f6afc,&uStack_50,&UNK_0c121949,0);
                if (iVar13 == 0) {
                  CURL_SSLVERSION_TLSv1(*puVar6,0x2c6491ff);
                  FUN_0c064760(&uStack_50);
                  iVar13 = FUN_0c450d58(0x2c62aa5c,0x32);
                  *_FUN_0c0f6b10 = iVar13;
                  if (iVar13 != 0) {
                    FUN_0c06b0e8(4,0x2c64923b,0x2c64a419);
                    goto LAB_0c0f6784;
                  }
                  uVar9 = 0x2c64920a;
                }
                else {
                  uVar9 = 0x2c6491d3;
                }
                goto LAB_0c0f6758;
              }
              puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              FUN_0c06b0e8(3,0x2c649195,iVar13,*puVar6);
            }
            else {
              uVar9 = 0x2c64915e;
LAB_0c0f6758:
              FUN_0c06b0e8(3,uVar9);
            }
LAB_0c0f6784:
            FUN_0c0ef734(0x200a13c8);
            FUN_0c0f50cc(0x2c64a668,3);
            FUN_0c0f50cc(0x2c64a4e8,2);
            iVar13 = FUN_0c0f50cc(0x2c6469f0,3);
            if (iVar13 == 0) {
              FUN_0c06b0e8(6,0x2c6483ed,0x2c7439c5,0x2c64981c);
              FUN_0c0ef734(0x200a1698);
              iVar13 = FUN_0c0f50cc(0x2c646fc4,4);
              if (iVar13 == 0) {
                FUN_0c06b0e8(6,0x2c6492af,0x2c640109,0x2c6495bc);
                func_0x0c4349c0(0x200ba49c,0,0x34);
                uRam200bac50 = 0x200a17dc;
                iRam200bac54 = iVar13;
                iRam200bac58 = iVar13;
                FUN_0c44eca0();
                FUN_0c0ea0cc(0,&uStack_95);
                iVar13 = FUN_0c41d874(0x2c6490c2,0);
                if (iVar13 != 0) {
                  alipay_index_6_key();
                }
                uVar5 = 6;
                uVar10 = 0x2c6495bc;
                uVar9 = 0x2c640109;
                uVar8 = 0x2c648f93;
                goto LAB_0c0f620c;
              }
              FUN_0c06b0e8(3,0x2c649270,0x2c7439c5,0x2c64981c);
              iVar13 = -1;
              uVar9 = 0x2c649288;
            }
            else {
              uVar9 = 0x2c649249;
            }
          }
          else {
            uVar9 = 0x2c64911d;
          }
        }
        else {
          uVar9 = 0x2c649094;
        }
      }
      else {
        uVar9 = 0x2c649065;
      }
    }
    else {
      uVar9 = 0x2c6492d0;
    }
LAB_0c0f6ae6:
    FUN_0c06b0e8(3,uVar9,0x2c640109,0x2c6495bc,iVar13);
  }
  else {
    uVar5 = 3;
    uVar8 = 0x2c648e40;
LAB_0c0f620c:
    FUN_0c06b0e8(uVar5,uVar8,uVar9,uVar10);
  }
  return;
}


