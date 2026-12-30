// FUN_0c0f64b8 @ 0xc0f64b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f64b8(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  char cVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  code *pcVar10;
  int iVar11;
  int unaff_r7;
  int *unaff_r8;
  int in_stack_00000168;
  int *in_stack_00000184;
  int iVar12;
  undefined4 uStack_20;
  
  puVar9 = (undefined4 *)(param_3 >> 0x1e);
  iRam200bad98 = FUN_0c3418c4(*puVar9,*(undefined2 *)(puVar9 + 0xf),param_3,uStack_20,param_3,
                              param_2 >> 0x1f);
  if (iRam200bad98 == 0) {
    param_3 = 0x2c641b8f;
LAB_0c0f62b2:
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c6496ff,param_3);
  }
  else {
    iVar12 = FUN_0c33e754(*puVar9);
    *_FUN_0c0f67bc = iVar12;
    if (iVar12 == 0) {
      param_3 = 0x2c64736d;
      goto LAB_0c0f62b2;
    }
    (**(code **)(in_stack_00000168 + 4))(0x200ba508,0x200a1614);
    FUN_0c03c146(0x200bb2dc);
    battery_state(0x200bb2dc);
  }
  FUN_0c06b0e8(6,0x2c6478fb,0x2c7439c5,0x2c64a195,param_3);
  wxpay_seek(4,&UNK_0c16f2fd);
  iRam200bada8 = FUN_0c34316c(*puVar9);
  if (iRam200bada8 == 0) {
    uVar8 = 0x2c640109;
    iVar12 = 0x2c642d97;
    uVar7 = 0x2c640b9a;
LAB_0c0f62ee:
    FUN_0c06b0e8(3,uVar7,uVar8,0x2c649fa1,iVar12);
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
    puVar5 = (undefined1 *)FUN_0c071170();
    *(undefined1 **)(unaff_r7 + 0x70) = puVar5;
    if (puVar5 == (undefined1 *)0x0) {
      FUN_0c06b0e8(3,0x2c648f1e,0x2c7439c5,0x2c649e6b);
      iVar12 = -1;
    }
    else {
      *puVar5 = 0x22;
      *(undefined1 *)(*(int *)(unaff_r7 + 0x70) + 1) = 0x34;
      *(undefined1 *)(*(int *)(unaff_r7 + 0x70) + 2) = 0;
      func_0x0c4349f0(*(int *)(unaff_r7 + 0x70) + 3,0x2c64a4b4);
      uVar3 = uRam2c649580;
      uVar8 = uRam2c64957c;
      uVar7 = uRam2c649578;
      *(undefined4 *)(unaff_r7 + 0x38) = uRam2c649574;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar3;
      uVar7 = uRam2c649588;
      puVar9 = (undefined4 *)(unaff_r7 + 0x48);
      *puVar9 = uRam2c649584;
      *(undefined4 *)(unaff_r7 + 0x4c) = uVar7;
      iVar12 = (**(code **)(iRam200bada8 + 4))
                         (0x200bada4,*(undefined4 *)(unaff_r7 + 0x50),
                          *(undefined4 *)(unaff_r7 + 0x54),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x60),
                          *(undefined4 *)(unaff_r7 + 100),*(undefined4 *)(unaff_r7 + 0x68),
                          *(undefined4 *)(unaff_r7 + 0x6c),*(undefined4 *)(unaff_r7 + 0x70),
                          *(undefined4 *)(unaff_r7 + 0x74),*(undefined4 *)(unaff_r7 + 0x38),
                          *(undefined4 *)(unaff_r7 + 0x3c),*(undefined4 *)(unaff_r7 + 0x40),
                          *(undefined4 *)(unaff_r7 + 0x44),*puVar9,*(undefined4 *)(unaff_r7 + 0x4c),
                          *(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c),
                          *(undefined4 *)(unaff_r7 + 0x40),*(undefined4 *)(unaff_r7 + 0x44),*puVar9,
                          *(undefined4 *)(unaff_r7 + 0x4c),0x200a16cc);
      FUN_0c070790(*(undefined4 *)(unaff_r7 + 0x70));
      if (iVar12 == 0) goto LAB_0c0f62f4;
      FUN_0c06b0e8(3,0x2c648f41,0x2c7439c5,0x2c649e6b,iVar12);
    }
    uVar8 = 0x2c7439c5;
    uVar7 = 0x2c648f68;
    goto LAB_0c0f62ee;
  }
LAB_0c0f62f4:
  wxpay_seek(2,&UNK_0c170b5d);
  iVar12 = iRam0c0f64bc;
  *_FUN_0c0f64b8 = iRam0c0f64bc;
  (**(code **)(iVar12 + 0x14))(_FUN_0c0f64c4,0x200a17cc);
  FUN_0c06b0e8(6,0x2c648f93,0x2c7439c5,0x2c649711);
  uVar8 = uRam2c649594;
  uVar7 = uRam2c649590;
  pcVar2 = _FUN_0c0f64d4;
  uRam200bb0b0 = uRam2c64958c;
  uRam200bb0b4 = uRam2c649590;
  uRam200bb0b8 = uRam2c649594;
  *(undefined4 *)(unaff_r7 + 0x14) = uRam2c64958c;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar8;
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
  puVar9 = (undefined4 *)FUN_0c071170(0xc);
  if (puVar9 != (undefined4 *)0x0) {
    puVar9[2] = 0x200a1330;
    *puVar9 = puRam200a1454;
    puVar9[1] = 0x200a1454;
    puVar1 = (undefined4 *)((int)puRam200a1454 + 4);
    puRam200a1454 = puVar9;
    *puVar1 = puVar9;
  }
  puVar9 = (undefined4 *)FUN_0c071170(0xc);
  if (puVar9 != (undefined4 *)0x0) {
    puVar9[2] = 0x200a13a4;
    *puVar9 = puRam200a16c4;
    puVar9[1] = 0x200a16c4;
    puVar1 = (undefined4 *)((int)puRam200a16c4 + 4);
    puRam200a16c4 = puVar9;
    *puVar1 = puVar9;
  }
  puVar9 = (undefined4 *)FUN_0c071170(0xc);
  if (puVar9 != (undefined4 *)0x0) {
    puVar9[2] = 0x200a13b0;
    *puVar9 = puRam200a1718;
    puVar9[1] = 0x200a1718;
    puVar1 = (undefined4 *)((int)puRam200a1718 + 4);
    puRam200a1718 = puVar9;
    *puVar1 = puVar9;
  }
  FUN_0c47cbec(5,0x1101,0x200a1794);
  uVar7 = FUN_0c0e7798();
  iVar12 = *unaff_r8;
  if (iVar12 == 0) {
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649e9b,0x2c642cf9);
  }
  else {
    iVar11 = *in_stack_00000184;
    *(undefined4 *)(unaff_r7 + 4) = uVar7;
    if (iVar11 != 0) {
      pcVar10 = *(code **)(iVar12 + 0x14);
      cVar4 = func_0x0c434888();
      (*pcVar10)(iVar11,*(undefined4 *)(unaff_r7 + 4),cVar4 + '\x01');
    }
  }
  FUN_0c0efa20(unaff_r7 + 0xc);
  iVar12 = 0x2c646b00;
  iVar11 = 0;
  FUN_0c06b0e8(6,0x2c648fa1,0x2c640109,0x2c6495bc,*(undefined1 *)(unaff_r7 + 0xc),
               *(undefined1 *)(unaff_r7 + 0xd),*(undefined1 *)(unaff_r7 + 0xe),
               *(undefined1 *)(unaff_r7 + 0xf),*(undefined1 *)(unaff_r7 + 0x10),
               *(undefined1 *)(unaff_r7 + 0x11));
  while (*(int *)(iVar12 + 8) != 0) {
    iVar6 = FUN_0c06674e(unaff_r7 + 0xc,iVar12,6);
    iVar12 = iVar12 + 0x18;
    if (iVar6 == 0) {
      uRam200a1740 = *(undefined2 *)(iVar11 * 0x18 + 0x2c646b14);
      goto LAB_0c0f6994;
    }
    iVar11 = iVar11 + 1;
  }
  uRam200a1740 = FUN_0c065b16(0x2c6492ff);
LAB_0c0f6994:
  iVar12 = FUN_0c41d874(_FUN_0c0f6b64,0);
  if (iVar12 != 0) {
    uRam200a1759 = 4;
    uRam200a175c = 0x404;
    uRam200a175e = 4;
  }
  FUN_0c06b0e8(6,0x2c648ff6,0x2c640109,0x2c6495bc,bRam200a1744 & 7,uRam200a1740,uRam200a1742,
               uRam200a1743);
  FUN_0c0ef734(0x200a1768);
  iVar12 = FUN_0c0f50cc(0x2c647044,6);
  if ((iVar12 != 0) || (iVar12 = FUN_0c0f50cc(0x2c647104,8), iVar12 != 0)) {
    uVar7 = 0x2c6492d0;
    goto LAB_0c0f6ae6;
  }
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
  iVar12 = FUN_0c0f50cc(0x2c64a454,3);
  if (iVar12 != 0) {
    uVar7 = 0x2c649065;
    goto LAB_0c0f6ae6;
  }
  FUN_0c0ef734(0x200a1814);
  iVar12 = FUN_0c0f50cc(0x2c64a6c8,3);
  if (iVar12 != 0) {
    uVar7 = 0x2c649094;
    goto LAB_0c0f6ae6;
  }
  iVar12 = FUN_0c41d874(0x2c6490c2,0);
  if (iVar12 != 0) {
    FUN_0c0ef734(0x200a1648);
    iVar12 = FUN_0c0f50cc(0x2c64a5c8,5);
    if (iVar12 != 0) {
      uVar7 = 0x2c6490df;
      goto LAB_0c0f6ae6;
    }
  }
  uVar7 = 0x2c64a433;
  FUN_0c06b0e8(6,0x2c649110,0x2c7439c5,0x2c649f36,0x2c64a433);
  FUN_0c0ef734(0x200a16ec);
  iVar12 = FUN_0c0f50cc(0x2c627d10,3);
  if (iVar12 != 0) {
    uVar7 = 0x2c64911d;
    goto LAB_0c0f6ae6;
  }
  FUN_0c4543f8();
  puRam200b8d30 = &UNK_0c121231;
  iRam200b8d34 = iVar12;
  iRam200b8d3c = iVar12;
  iRam200b8d40 = iVar12;
  FUN_0c06b0e8(6,0x2c649150,0x2c64a3ec,0x200b8d30,uVar7);
  if (cRam200b916c == '\0') {
    iVar12 = FUN_0c454968(1,1,0,0x200a0184);
    if (iVar12 == 0) {
      FUN_0c06b0e8(4,0x2c6491be,uRam200a0184,uRam200a0188);
      func_0x0c4349c0(iVar11,0,0xc);
      FUN_0c064744(iVar11);
      *(undefined1 *)(unaff_r7 + 0x50) = 0x96;
      *(undefined4 *)(unaff_r7 + 0x58) = 0x1000;
      puVar9 = _FUN_0c0f6afc;
      puRam200b9168 = &UNK_0c170b01;
      cRam200b916c = '\x01';
      iVar12 = FUN_0c066a00(_FUN_0c0f6afc,iVar11,&UNK_0c121949,0);
      if (iVar12 == 0) {
        CURL_SSLVERSION_TLSv1(*puVar9,0x2c6491ff);
        FUN_0c064760(iVar11);
        iVar12 = FUN_0c450d58(0x2c62aa5c,0x32);
        *_FUN_0c0f6b10 = iVar12;
        if (iVar12 != 0) {
          FUN_0c06b0e8(4,0x2c64923b,0x2c64a419);
          goto LAB_0c0f6784;
        }
        uVar7 = 0x2c64920a;
      }
      else {
        uVar7 = 0x2c6491d3;
      }
      goto LAB_0c0f6758;
    }
    puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c649195,iVar12,*puVar9);
  }
  else {
    uVar7 = 0x2c64915e;
LAB_0c0f6758:
    FUN_0c06b0e8(3,uVar7);
  }
LAB_0c0f6784:
  FUN_0c0ef734(0x200a13c8);
  FUN_0c0f50cc(0x2c64a668,3);
  FUN_0c0f50cc(0x2c64a4e8,2);
  iVar12 = FUN_0c0f50cc(0x2c6469f0,3);
  if (iVar12 == 0) {
    FUN_0c06b0e8(6,0x2c6483ed,0x2c7439c5,0x2c64981c);
    FUN_0c0ef734(0x200a1698);
    iVar12 = FUN_0c0f50cc(0x2c646fc4,4);
    if (iVar12 == 0) {
      FUN_0c06b0e8(6,0x2c6492af,0x2c640109,0x2c6495bc);
      func_0x0c4349c0(0x200ba49c,0,0x34);
      uRam200bac50 = 0x200a17dc;
      iRam200bac54 = iVar12;
      iRam200bac58 = iVar12;
      FUN_0c44eca0();
      FUN_0c0ea0cc(0,unaff_r7 + 0xb);
      iVar12 = FUN_0c41d874(0x2c6490c2,0);
      if (iVar12 != 0) {
        alipay_index_6_key();
      }
      FUN_0c06b0e8(6,0x2c648f93,0x2c640109,0x2c6495bc);
      return;
    }
    FUN_0c06b0e8(3,0x2c649270,0x2c7439c5,0x2c64981c);
    iVar12 = -1;
    uVar7 = 0x2c649288;
  }
  else {
    uVar7 = 0x2c649249;
  }
LAB_0c0f6ae6:
  FUN_0c06b0e8(3,uVar7,0x2c640109,0x2c6495bc,iVar12);
  return;
}


