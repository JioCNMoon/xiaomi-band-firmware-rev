// FUN_0c0f61ba @ 0xc0f61ba  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f61ba(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  code *pcVar12;
  int iVar13;
  int unaff_r7;
  
  FUN_0c06b0e8();
  FUN_0c0649a4(0x200bb2ec,0);
  iRam200bb300 = FUN_0c33995c();
  if (cRam200bb2fd == '\0') {
    cRam200bb2fd = '\x01';
    (**(code **)(iRam200bb300 + 4))(_FUN_0c0f6454,0x200a1734);
  }
  puVar5 = _FUN_0c0f6454;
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
      (*pcRam200a14d4)(*puVar5,0x200bad90,0x200a145c);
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
    if ((iRam200ba50c == 0) || (iRam200bad98 = FUN_0c3418c4(iRam200bb300), iRam200bad98 == 0)) {
LAB_0c0f62b2:
      FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c6496ff);
    }
    else {
      iVar11 = FUN_0c33e754(iRam200bb300);
      *_FUN_0c0f67bc = iVar11;
      if (iVar11 == 0) goto LAB_0c0f62b2;
      (**(code **)(iRam200ba50c + 4))(0x200ba508,0x200a1614);
      FUN_0c03c146(0x200bb2dc);
      battery_state(0x200bb2dc);
    }
    FUN_0c06b0e8(6,0x2c6478fb,0x2c7439c5,0x2c64a195);
    wxpay_seek(4,&UNK_0c16f2fd);
    iRam200bada8 = FUN_0c34316c(iRam200bb300);
    if (iRam200bada8 == 0) {
      uVar10 = 0x2c640109;
      uVar9 = 0x2c640b9a;
LAB_0c0f62ee:
      FUN_0c06b0e8(3,uVar9,uVar10,0x2c649fa1);
    }
    else if (iRam200bada4 == 0) {
      FUN_0c06b0e8(6,0x2c648e97,0x2c7439c5,0x2c649e6b);
      func_0x0c4349c0((undefined4 *)(unaff_r7 + 0x50),0,0x28);
      *(undefined4 *)(unaff_r7 + 0x50) = 0x2c648ebc;
      *(undefined4 *)(unaff_r7 + 0x54) = 0x2c648ed5;
      *(undefined4 *)(unaff_r7 + 0x5c) = 3;
      *(undefined4 *)(unaff_r7 + 0x58) = 0x2c648f04;
      *(undefined2 *)(unaff_r7 + 0x6e) = 0x37;
      *(undefined1 *)(unaff_r7 + 0x60) = 0xc0;
      puVar6 = (undefined1 *)FUN_0c071170();
      *(undefined1 **)(unaff_r7 + 0x70) = puVar6;
      if (puVar6 == (undefined1 *)0x0) {
        FUN_0c06b0e8(3,0x2c648f1e,0x2c7439c5,0x2c649e6b);
      }
      else {
        *puVar6 = 0x22;
        *(undefined1 *)(*(int *)(unaff_r7 + 0x70) + 1) = 0x34;
        *(undefined1 *)(*(int *)(unaff_r7 + 0x70) + 2) = 0;
        func_0x0c4349f0(*(int *)(unaff_r7 + 0x70) + 3,0x2c64a4b4);
        uVar4 = uRam2c649580;
        uVar10 = uRam2c64957c;
        uVar9 = uRam2c649578;
        *(undefined4 *)(unaff_r7 + 0x38) = uRam2c649574;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar9;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar4;
        uVar9 = uRam2c649588;
        *(undefined4 *)(unaff_r7 + 0x48) = uRam2c649584;
        *(undefined4 *)(unaff_r7 + 0x4c) = uVar9;
        iVar11 = (**(code **)(iRam200bada8 + 4))
                           (0x200bada4,*(undefined4 *)(unaff_r7 + 0x50),
                            *(undefined4 *)(unaff_r7 + 0x54),*(undefined4 *)(unaff_r7 + 0x58));
        FUN_0c070790(*(undefined4 *)(unaff_r7 + 0x70));
        if (iVar11 == 0) goto LAB_0c0f62f4;
        FUN_0c06b0e8(3,0x2c648f41,0x2c7439c5,0x2c649e6b);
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
    uVar10 = uRam2c649594;
    uVar9 = uRam2c649590;
    pcVar2 = _FUN_0c0f64d4;
    uRam200bb0b0 = uRam2c64958c;
    uRam200bb0b4 = uRam2c649590;
    uRam200bb0b8 = uRam2c649594;
    *(undefined4 *)(unaff_r7 + 0x14) = uRam2c64958c;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar9;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar10;
    FUN_0c06b0e8(6,0x2c648e30,0x2c640109,0x2c649b32);
    if (*pcVar2 == '\0') {
      FUN_0c0eb504();
      ancs_parse_timer_start(&UNK_0c167865);
      FUN_0c4c6928(&UNK_0c167851);
      FUN_0c4d5de0(&UNK_0c167879);
      *pcVar2 = '\x01';
    }
    FUN_0c06b0e8(6,0x2c648f93,0x2c640109,0x2c649b32);
    *(char *)(unaff_r7 + 0xb) = (char)*(undefined4 *)(unaff_r7 + 4);
    FUN_0c06b0e8(6,0x2c648e30,0x2c640109,0x2c6495bc);
    puVar5 = (undefined4 *)FUN_0c071170(0xc);
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[2] = 0x200a1330;
      *puVar5 = puRam200a1454;
      puVar5[1] = 0x200a1454;
      puVar1 = (undefined4 *)((int)puRam200a1454 + 4);
      puRam200a1454 = puVar5;
      *puVar1 = puVar5;
    }
    puVar5 = (undefined4 *)FUN_0c071170(0xc);
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[2] = 0x200a13a4;
      *puVar5 = puRam200a16c4;
      puVar5[1] = 0x200a16c4;
      puVar1 = (undefined4 *)((int)puRam200a16c4 + 4);
      puRam200a16c4 = puVar5;
      *puVar1 = puVar5;
    }
    puVar5 = (undefined4 *)FUN_0c071170(0xc);
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[2] = 0x200a13b0;
      *puVar5 = puRam200a1718;
      puVar5[1] = 0x200a1718;
      puVar1 = (undefined4 *)((int)puRam200a1718 + 4);
      puRam200a1718 = puVar5;
      *puVar1 = puVar5;
    }
    FUN_0c47cbec(5,0x1101,0x200a1794);
    uVar9 = FUN_0c0e7798();
    iVar13 = iRam200bad94;
    iVar11 = iRam200bad90;
    if (iRam200bad94 == 0) {
      FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649e9b);
    }
    else {
      *(undefined4 *)(unaff_r7 + 4) = uVar9;
      if (iVar11 != 0) {
        pcVar12 = *(code **)(iVar13 + 0x14);
        cVar3 = func_0x0c434888();
        (*pcVar12)(iVar11,*(undefined4 *)(unaff_r7 + 4),cVar3 + '\x01');
      }
    }
    FUN_0c0efa20(unaff_r7 + 0xc);
    iVar11 = 0x2c646b00;
    iVar13 = 0;
    FUN_0c06b0e8(6,0x2c648fa1,0x2c640109,0x2c6495bc);
    while (*(int *)(iVar11 + 8) != 0) {
      iVar7 = FUN_0c06674e(unaff_r7 + 0xc,iVar11,6);
      iVar11 = iVar11 + 0x18;
      if (iVar7 == 0) {
        uRam200a1740 = *(undefined2 *)(iVar13 * 0x18 + 0x2c646b14);
        goto LAB_0c0f6994;
      }
      iVar13 = iVar13 + 1;
    }
    uRam200a1740 = FUN_0c065b16(0x2c6492ff);
LAB_0c0f6994:
    iVar11 = FUN_0c41d874(_FUN_0c0f6b64,0);
    if (iVar11 != 0) {
      uRam200a1759 = 4;
      uRam200a175c = 0x404;
      uRam200a175e = 4;
    }
    FUN_0c06b0e8(6,0x2c648ff6,0x2c640109,0x2c6495bc);
    FUN_0c0ef734(0x200a1768);
    iVar11 = FUN_0c0f50cc(0x2c647044,6);
    if ((iVar11 == 0) && (iVar11 = FUN_0c0f50cc(0x2c647104,8), iVar11 == 0)) {
      *(undefined2 *)(unaff_r7 + 0x22) = 2;
      *(undefined1 *)(unaff_r7 + 0x28) = 0xc;
      *(undefined2 *)(unaff_r7 + 0x2a) = 5;
      *(int *)(unaff_r7 + 0x58) = unaff_r7 + 0x20;
      *(undefined2 *)(unaff_r7 + 0x3a) = 8;
      *(undefined2 *)(unaff_r7 + 0x5e) = 7;
      *(undefined1 *)(unaff_r7 + 0x3c) = 0xe;
      *(undefined1 *)(unaff_r7 + 0x60) = 4;
      *(undefined1 *)(unaff_r7 + 0x38) = 0xd;
      *(undefined2 *)(unaff_r7 + 0x3e) = 9;
      *(undefined2 *)(unaff_r7 + 0x46) = 0xd;
      *(undefined1 *)(unaff_r7 + 0x24) = 0xb;
      *(undefined2 *)(unaff_r7 + 0x42) = 0xb;
      *(int *)(unaff_r7 + 100) = unaff_r7 + 0x38;
      *(undefined1 *)(unaff_r7 + 0x40) = 0xf;
      iVar11 = unaff_r7 + 0x50;
      *(undefined2 *)(unaff_r7 + 0x2c) = 0x200;
      *(undefined1 *)(unaff_r7 + 0x50) = 0;
      *(undefined2 *)(unaff_r7 + 0x52) = 1;
      *(undefined1 *)(unaff_r7 + 0x54) = 3;
      *(undefined1 *)(unaff_r7 + 0x20) = 0;
      *(undefined2 *)(unaff_r7 + 0x26) = 3;
      *(undefined1 *)(unaff_r7 + 0x5c) = 1;
      *(undefined1 *)(unaff_r7 + 0x44) = 0x10;
      *(int *)(unaff_r7 + 0x30) = iVar11;
      FUN_0c4cd6c8(0,unaff_r7 + 0x2c);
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
          FUN_0c06b0e8(6,0x2c649110,0x2c7439c5,0x2c649f36);
          FUN_0c0ef734(0x200a16ec);
          iVar13 = FUN_0c0f50cc(0x2c627d10,3);
          if (iVar13 == 0) {
            FUN_0c4543f8();
            puRam200b8d30 = &UNK_0c121231;
            iRam200b8d34 = iVar13;
            iRam200b8d3c = iVar13;
            iRam200b8d40 = iVar13;
            FUN_0c06b0e8(6,0x2c649150,0x2c64a3ec);
            if (cRam200b916c == '\0') {
              iVar13 = FUN_0c454968(1,1,0,0x200a0184);
              if (iVar13 == 0) {
                FUN_0c06b0e8(4,0x2c6491be,uRam200a0184,uRam200a0188);
                func_0x0c4349c0(iVar11,0,0xc);
                FUN_0c064744(iVar11);
                *(undefined1 *)(unaff_r7 + 0x50) = 0x96;
                *(undefined4 *)(unaff_r7 + 0x58) = 0x1000;
                puVar5 = _FUN_0c0f6afc;
                puRam200b9168 = &UNK_0c170b01;
                cRam200b916c = '\x01';
                iVar13 = FUN_0c066a00(_FUN_0c0f6afc,iVar11,&UNK_0c121949,0);
                if (iVar13 == 0) {
                  CURL_SSLVERSION_TLSv1(*puVar5,0x2c6491ff);
                  FUN_0c064760(iVar11);
                  iVar11 = FUN_0c450d58(0x2c62aa5c,0x32);
                  *_FUN_0c0f6b10 = iVar11;
                  if (iVar11 != 0) {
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
              puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              FUN_0c06b0e8(3,0x2c649195,iVar13,*puVar5);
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
            iVar11 = FUN_0c0f50cc(0x2c6469f0,3);
            if (iVar11 == 0) {
              FUN_0c06b0e8(6,0x2c6483ed,0x2c7439c5,0x2c64981c);
              FUN_0c0ef734(0x200a1698);
              iVar11 = FUN_0c0f50cc(0x2c646fc4,4);
              if (iVar11 == 0) {
                FUN_0c06b0e8(6,0x2c6492af,0x2c640109,0x2c6495bc);
                func_0x0c4349c0(0x200ba49c,0,0x34);
                uRam200bac50 = 0x200a17dc;
                iRam200bac54 = iVar11;
                iRam200bac58 = iVar11;
                FUN_0c44eca0();
                FUN_0c0ea0cc(0,unaff_r7 + 0xb);
                iVar11 = FUN_0c41d874(0x2c6490c2,0);
                if (iVar11 != 0) {
                  alipay_index_6_key();
                }
                uVar4 = 6;
                uVar10 = 0x2c6495bc;
                uVar9 = 0x2c640109;
                uVar8 = 0x2c648f93;
                goto LAB_0c0f620c;
              }
              FUN_0c06b0e8(3,0x2c649270,0x2c7439c5,0x2c64981c);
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
    FUN_0c06b0e8(3,uVar9,0x2c640109,0x2c6495bc);
  }
  else {
    uVar4 = 3;
    uVar8 = 0x2c648e40;
LAB_0c0f620c:
    FUN_0c06b0e8(uVar4,uVar8,uVar9,uVar10);
  }
  return;
}


