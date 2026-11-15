//  @ 0xc0f61ba  (thumb)

void FUN_0c0f61ba(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  int unaff_r7;
  
  func_0x0c06b0e8();
  func_0x0c0649a4(0x200bb2ec,0);
  iRam200bb300 = func_0x0c33995c();
  if (cRam200bb2fd == '\0') {
    cRam200bb2fd = '\x01';
    (**(code **)(iRam200bb300 + 4))(0x200bb550,0x200a1734);
  }
  (**(code **)(iRam200bb300 + 8))(uRam200bb550);
  func_0x0c03c146(0x200bb2ec);
  func_0x0c03c04c(0x200bb2ec);
  uVar8 = 0x2c7439c5;
  uVar9 = 0x2c649711;
  if (iRam200bb2f8 == 3) {
    func_0x0c06b0e8(6,0x2c648e60,0x2c7439c5,0x2c649711);
    wxpay_seek(0,&UNK_0c16f371);
    iRam200bad94 = 0x200a14d0;
    if (iRam200bad90 == 0) {
      (*pcRam200a14d4)(uRam200bb550,0x200bad90,0x200a145c);
    }
    (**(code **)(iRam200bad94 + 0xc))(iRam200bad90,0x200bb545);
    (**(code **)(iRam200bad94 + 0xd0))(iRam200bad90,0x280704);
    (**(code **)(iRam200bad94 + 0x10))(iRam200bad90,3);
    func_0x0c06b0e8(6,0x2c648e81,0x2c7439c5,0x2c649c05);
    (**(code **)(iRam200bad94 + 0x58))(iRam200bad90,0,1);
    func_0x0c453444(0,1,2);
    wxpay_seek(1,&UNK_0c171fa5);
    func_0x0c0649a4(0x200bb2dc,0);
    iRam200ba50c = func_0x0c341ff8(iRam200bb300);
    if (((iRam200ba50c == 0) || (iRam200bad98 = func_0x0c3418c4(iRam200bb300), iRam200bad98 == 0))
       || (iRam200bb53c = func_0x0c33e754(iRam200bb300), iRam200bb53c == 0)) {
      func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c6496ff);
    }
    else {
      (**(code **)(iRam200ba50c + 4))(0x200ba508,0x200a1614);
      func_0x0c03c146(0x200bb2dc);
      func_0x0c03c04c(0x200bb2dc);
    }
    func_0x0c06b0e8(6,0x2c6478fb,0x2c7439c5,0x2c64a195);
    wxpay_seek(4,&UNK_0c16f2fd);
    iRam200bada8 = func_0x0c34316c(iRam200bb300);
    if (iRam200bada8 == 0) {
      uVar9 = 0x2c640109;
      uVar8 = 0x2c640b9a;
LAB_0c0f62ee:
      func_0x0c06b0e8(3,uVar8,uVar9,0x2c649fa1);
    }
    else if (iRam200bada4 == 0) {
      func_0x0c06b0e8(6,0x2c648e97,0x2c7439c5,0x2c649e6b);
      func_0x0c4349c0((undefined4 *)(unaff_r7 + 0x50),0,0x28);
      *(undefined4 *)(unaff_r7 + 0x50) = 0x2c648ebc;
      *(undefined4 *)(unaff_r7 + 0x54) = 0x2c648ed5;
      *(undefined4 *)(unaff_r7 + 0x5c) = 3;
      *(undefined4 *)(unaff_r7 + 0x58) = 0x2c648f04;
      *(undefined2 *)(unaff_r7 + 0x6e) = 0x37;
      *(undefined1 *)(unaff_r7 + 0x60) = 0xc0;
      puVar5 = (undefined1 *)func_0x0c071170();
      *(undefined1 **)(unaff_r7 + 0x70) = puVar5;
      if (puVar5 == (undefined1 *)0x0) {
        func_0x0c06b0e8(3,0x2c648f1e,0x2c7439c5,0x2c649e6b);
      }
      else {
        *puVar5 = 0x22;
        *(undefined1 *)(*(int *)(unaff_r7 + 0x70) + 1) = 0x34;
        *(undefined1 *)(*(int *)(unaff_r7 + 0x70) + 2) = 0;
        func_0x0c4349f0(*(int *)(unaff_r7 + 0x70) + 3,0x2c64a4b4);
        uVar3 = uRam2c649580;
        uVar9 = uRam2c64957c;
        uVar8 = uRam2c649578;
        *(undefined4 *)(unaff_r7 + 0x38) = uRam2c649574;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar3;
        uVar8 = uRam2c649588;
        *(undefined4 *)(unaff_r7 + 0x48) = uRam2c649584;
        *(undefined4 *)(unaff_r7 + 0x4c) = uVar8;
        iVar10 = (**(code **)(iRam200bada8 + 4))
                           (0x200bada4,*(undefined4 *)(unaff_r7 + 0x50),
                            *(undefined4 *)(unaff_r7 + 0x54),*(undefined4 *)(unaff_r7 + 0x58));
        func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x70));
        if (iVar10 == 0) goto LAB_0c0f62f4;
        func_0x0c06b0e8(3,0x2c648f41,0x2c7439c5,0x2c649e6b);
      }
      uVar9 = 0x2c7439c5;
      uVar8 = 0x2c648f68;
      goto LAB_0c0f62ee;
    }
LAB_0c0f62f4:
    wxpay_seek(2,&UNK_0c170b5d);
    uRam200bb5c8 = 0x200a17b0;
    (*pcRam200a17c4)(0x200bb5c0,0x200a17cc);
    func_0x0c06b0e8(6,0x2c648f93,0x2c7439c5,0x2c649711);
    uVar9 = uRam2c649594;
    uVar8 = uRam2c649590;
    uRam200bb0b0 = uRam2c64958c;
    uRam200bb0b4 = uRam2c649590;
    uRam200bb0b8 = uRam2c649594;
    *(undefined4 *)(unaff_r7 + 0x14) = uRam2c64958c;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar9;
    func_0x0c06b0e8(6,0x2c648e30,0x2c640109,0x2c649b32);
    if (cRam200bb514 == '\0') {
      on_reminder_create();
      func_0x0c4cdabc(&UNK_0c167865);
      func_0x0c4c6928(&UNK_0c167851);
      func_0x0c4d5de0(&UNK_0c167879);
      cRam200bb514 = '\x01';
    }
    func_0x0c06b0e8(6,0x2c648f93,0x2c640109,0x2c649b32);
    *(char *)(unaff_r7 + 0xb) = (char)*(undefined4 *)(unaff_r7 + 4);
    func_0x0c06b0e8(6,0x2c648e30,0x2c640109,0x2c6495bc);
    puVar4 = (undefined4 *)func_0x0c071170(0xc);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[2] = 0x200a1330;
      *puVar4 = puRam200a1454;
      puVar4[1] = 0x200a1454;
      puVar1 = (undefined4 *)((int)puRam200a1454 + 4);
      puRam200a1454 = puVar4;
      *puVar1 = puVar4;
    }
    puVar4 = (undefined4 *)func_0x0c071170(0xc);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[2] = 0x200a13a4;
      *puVar4 = puRam200a16c4;
      puVar4[1] = 0x200a16c4;
      puVar1 = (undefined4 *)((int)puRam200a16c4 + 4);
      puRam200a16c4 = puVar4;
      *puVar1 = puVar4;
    }
    puVar4 = (undefined4 *)func_0x0c071170(0xc);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[2] = 0x200a13b0;
      *puVar4 = puRam200a1718;
      puVar4[1] = 0x200a1718;
      puVar1 = (undefined4 *)((int)puRam200a1718 + 4);
      puRam200a1718 = puVar4;
      *puVar1 = puVar4;
    }
    func_0x0c47cbec(5,0x1101,0x200a1794);
    uVar8 = FUN_0c0e7798();
    iVar12 = iRam200bad94;
    iVar10 = iRam200bad90;
    if (iRam200bad94 == 0) {
      func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649e9b);
    }
    else {
      *(undefined4 *)(unaff_r7 + 4) = uVar8;
      if (iVar10 != 0) {
        pcVar11 = *(code **)(iVar12 + 0x14);
        cVar2 = func_0x0c434888();
        (*pcVar11)(iVar10,*(undefined4 *)(unaff_r7 + 4),cVar2 + '\x01');
      }
    }
    widget_disable(unaff_r7 + 0xc);
    iVar10 = 0x2c646b00;
    iVar12 = 0;
    func_0x0c06b0e8(6,0x2c648fa1,0x2c640109,0x2c6495bc);
    while (*(int *)(iVar10 + 8) != 0) {
      iVar6 = func_0x0c06674e(unaff_r7 + 0xc,iVar10,6);
      iVar10 = iVar10 + 0x18;
      if (iVar6 == 0) {
        uRam200a1740 = *(undefined2 *)(iVar12 * 0x18 + 0x2c646b14);
        goto LAB_0c0f6994;
      }
      iVar12 = iVar12 + 1;
    }
    uRam200a1740 = func_0x0c065b16(0x2c6492ff);
LAB_0c0f6994:
    iVar10 = func_0x0c41d874(0x2c648fd7,0);
    if (iVar10 != 0) {
      uRam200a1759 = 4;
      uRam200a175c = 0x404;
      uRam200a175e = 4;
    }
    func_0x0c06b0e8(6,0x2c648ff6,0x2c640109,0x2c6495bc);
    FUN_0c0ef734(0x200a1768);
    iVar10 = FUN_0c0f50cc(0x2c647044,6);
    if ((iVar10 == 0) && (iVar10 = FUN_0c0f50cc(0x2c647104,8), iVar10 == 0)) {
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
      iVar10 = unaff_r7 + 0x50;
      *(undefined2 *)(unaff_r7 + 0x2c) = 0x200;
      *(undefined1 *)(unaff_r7 + 0x50) = 0;
      *(undefined2 *)(unaff_r7 + 0x52) = 1;
      *(undefined1 *)(unaff_r7 + 0x54) = 3;
      *(undefined1 *)(unaff_r7 + 0x20) = 0;
      *(undefined2 *)(unaff_r7 + 0x26) = 3;
      *(undefined1 *)(unaff_r7 + 0x5c) = 1;
      *(undefined1 *)(unaff_r7 + 0x44) = 0x10;
      *(int *)(unaff_r7 + 0x30) = iVar10;
      func_0x0c4cd6c8(0,unaff_r7 + 0x2c);
      if (iRam200a099c < 0) {
        iRam200a099c = func_0x0c084bac(0x2c6418a8);
        if (iRam200a099c < 0) {
          func_0x0c06b0e8(3,0x2c64841b,0x2c7439c5,0x2c649ee9);
        }
        else {
          iRam200bb210 = iRam200a099c;
          func_0x0c092900(uRam200ba4d8,0x200bb210,iRam200a099c);
          func_0x0c0930c0(0x200bb210,1,&UNK_0c1658f5);
        }
      }
      func_0x0c06b0e8(6,0x2c648194,0x2c640109,0x2c64959d);
      if (iRam200a0998 < 0) {
        iRam200a0998 = func_0x0c084bac(0x2c6418b0);
        if (iRam200a0998 < 0) {
          func_0x0c06b0e8(3,0x2c64903f,0x2c7439c5,0x2c649b12);
        }
        else {
          iRam200bb0c0 = iRam200a0998;
          func_0x0c092900(uRam200ba4d8,0x200bb0c0,iRam200a0998);
          func_0x0c0930c0(0x200bb0c0,1,&UNK_0c165955);
        }
      }
      FUN_0c0ef734(0x200a1304);
      iVar12 = FUN_0c0f50cc(0x2c64a454,3);
      if (iVar12 == 0) {
        FUN_0c0ef734(0x200a1814);
        iVar12 = FUN_0c0f50cc(0x2c64a6c8,3);
        if (iVar12 == 0) {
          iVar12 = func_0x0c41d874(0x2c6490c2,0);
          if (iVar12 != 0) {
            FUN_0c0ef734(0x200a1648);
            iVar12 = FUN_0c0f50cc(0x2c64a5c8,5);
            if (iVar12 != 0) {
              uVar8 = 0x2c6490df;
              goto LAB_0c0f6ae6;
            }
          }
          func_0x0c06b0e8(6,0x2c649110,0x2c7439c5,0x2c649f36);
          FUN_0c0ef734(0x200a16ec);
          iVar12 = FUN_0c0f50cc(0x2c627d10,3);
          if (iVar12 == 0) {
            func_0x0c4543f8();
            puRam200b8d30 = &UNK_0c121231;
            iRam200b8d34 = iVar12;
            iRam200b8d3c = iVar12;
            iRam200b8d40 = iVar12;
            func_0x0c06b0e8(6,0x2c649150,0x2c64a3ec);
            if (cRam200b916c == '\0') {
              iVar12 = func_0x0c454968(1,1,0,0x200a0184);
              if (iVar12 == 0) {
                func_0x0c06b0e8(4,0x2c6491be,uRam200a0184,uRam200a0188);
                func_0x0c4349c0(iVar10,0,0xc);
                func_0x0c064744(iVar10);
                *(undefined1 *)(unaff_r7 + 0x50) = 0x96;
                *(undefined4 *)(unaff_r7 + 0x58) = 0x1000;
                puRam200b9168 = &UNK_0c170b01;
                cRam200b916c = '\x01';
                iVar12 = func_0x0c066a00(0x200bb564,iVar10,&UNK_0c121949,0);
                if (iVar12 == 0) {
                  func_0x0c064814(uRam200bb564,0x2c6491ff);
                  func_0x0c064760(iVar10);
                  iRam200bb5c4 = func_0x0c450d58(0x2c62aa5c,0x32);
                  if (iRam200bb5c4 != 0) {
                    func_0x0c06b0e8(4,0x2c64923b,0x2c64a419);
                    goto LAB_0c0f6784;
                  }
                  uVar8 = 0x2c64920a;
                }
                else {
                  uVar8 = 0x2c6491d3;
                }
                goto LAB_0c0f6758;
              }
              puVar4 = (undefined4 *)func_0x0c064120();
              func_0x0c06b0e8(3,0x2c649195,iVar12,*puVar4);
            }
            else {
              uVar8 = 0x2c64915e;
LAB_0c0f6758:
              func_0x0c06b0e8(3,uVar8);
            }
LAB_0c0f6784:
            FUN_0c0ef734(0x200a13c8);
            FUN_0c0f50cc(0x2c64a668,3);
            FUN_0c0f50cc(0x2c64a4e8,2);
            iVar10 = FUN_0c0f50cc(0x2c6469f0,3);
            if (iVar10 == 0) {
              func_0x0c06b0e8(6,0x2c6483ed,0x2c7439c5,0x2c64981c);
              FUN_0c0ef734(0x200a1698);
              iVar10 = FUN_0c0f50cc(0x2c646fc4,4);
              if (iVar10 == 0) {
                func_0x0c06b0e8(6,0x2c6492af,0x2c640109,0x2c6495bc);
                func_0x0c4349c0(0x200ba49c,0,0x34);
                uRam200bac50 = 0x200a17dc;
                iRam200bac54 = iVar10;
                iRam200bac58 = iVar10;
                func_0x0c44eca0();
                FUN_0c0ea0cc(0,unaff_r7 + 0xb);
                iVar10 = func_0x0c41d874(0x2c6490c2,0);
                if (iVar10 != 0) {
                  alipay_index_6_key();
                }
                uVar3 = 6;
                uVar9 = 0x2c6495bc;
                uVar8 = 0x2c640109;
                uVar7 = 0x2c648f93;
                goto LAB_0c0f620c;
              }
              func_0x0c06b0e8(3,0x2c649270,0x2c7439c5,0x2c64981c);
              uVar8 = 0x2c649288;
            }
            else {
              uVar8 = 0x2c649249;
            }
          }
          else {
            uVar8 = 0x2c64911d;
          }
        }
        else {
          uVar8 = 0x2c649094;
        }
      }
      else {
        uVar8 = 0x2c649065;
      }
    }
    else {
      uVar8 = 0x2c6492d0;
    }
LAB_0c0f6ae6:
    func_0x0c06b0e8(3,uVar8,0x2c640109,0x2c6495bc);
  }
  else {
    uVar3 = 3;
    uVar7 = 0x2c648e40;
LAB_0c0f620c:
    func_0x0c06b0e8(uVar3,uVar7,uVar8,uVar9);
  }
  return;
}


