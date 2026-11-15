//  @ 0xc0f6640  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f6640(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  code *unaff_r4;
  code *pcVar9;
  int iVar10;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  
  iVar7 = (*unaff_r4)();
  func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x70));
  if (iVar7 != 0) {
    func_0x0c06b0e8();
    func_0x0c06b0e8(3,0x2c648f68,0x2c7439c5,0x2c649fa1);
  }
  wxpay_seek(2,&UNK_0c170b5d);
  iVar7 = iRam0c0f64bc;
  *_FUN_0c0f64b8 = iRam0c0f64bc;
  (**(code **)(iVar7 + 0x14))(_FUN_0c0f64c4,0x200a17cc);
  func_0x0c06b0e8(6,uRam0c0f64c8,0x2c7439c5,0x2c649711);
  uVar3 = uRam2c649594;
  uVar6 = uRam2c649590;
  pcVar2 = _FUN_0c0f64d4;
  uRam200bb0b0 = uRam2c64958c;
  uRam200bb0b4 = uRam2c649590;
  uRam200bb0b8 = uRam2c649594;
  *(undefined4 *)(unaff_r7 + 0x14) = uRam2c64958c;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
  func_0x0c06b0e8(6,0x2c648e30,0x2c640109,uRam0c0f64d8);
  if (*pcVar2 == '\0') {
    on_reminder_create();
    func_0x0c4cdabc(&UNK_0c167865);
    func_0x0c4c6928(&UNK_0c167851);
    func_0x0c4d5de0(&UNK_0c167879);
    *pcVar2 = '\x01';
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c640109,0x2c649b32);
  *(char *)(unaff_r7 + 0xb) = (char)*(undefined4 *)(unaff_r7 + 4);
  func_0x0c06b0e8(6,0x2c648e30,0x2c640109,0x2c6495bc);
  puVar5 = (undefined4 *)func_0x0c071170(0xc);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[2] = 0x200a1330;
    *puVar5 = puRam200a1454;
    puVar5[1] = 0x200a1454;
    puVar1 = (undefined4 *)((int)puRam200a1454 + 4);
    puRam200a1454 = puVar5;
    *puVar1 = puVar5;
  }
  puVar5 = (undefined4 *)func_0x0c071170(0xc);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[2] = 0x200a13a4;
    *puVar5 = puRam200a16c4;
    puVar5[1] = 0x200a16c4;
    puVar1 = (undefined4 *)((int)puRam200a16c4 + 4);
    puRam200a16c4 = puVar5;
    *puVar1 = puVar5;
  }
  puVar5 = (undefined4 *)func_0x0c071170(0xc);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[2] = 0x200a13b0;
    *puVar5 = puRam200a1718;
    puVar5[1] = 0x200a1718;
    puVar1 = (undefined4 *)((int)puRam200a1718 + 4);
    puRam200a1718 = puVar5;
    *puVar1 = puVar5;
  }
  func_0x0c47cbec(5,0x1101,0x200a1794);
  uVar6 = FUN_0c0e7798();
  iVar7 = *unaff_r8;
  if (iVar7 == 0) {
    func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649e9b);
  }
  else {
    iVar10 = *unaff_r6;
    *(undefined4 *)(unaff_r7 + 4) = uVar6;
    if (iVar10 != 0) {
      pcVar9 = *(code **)(iVar7 + 0x14);
      cVar4 = func_0x0c434888();
      (*pcVar9)(iVar10,*(undefined4 *)(unaff_r7 + 4),cVar4 + '\x01');
    }
  }
  widget_disable(unaff_r7 + 0xc);
  iVar7 = 0x2c646b00;
  iVar10 = 0;
  func_0x0c06b0e8(6,0x2c648fa1,0x2c640109,0x2c6495bc);
  while (*(int *)(iVar7 + 8) != 0) {
    iVar8 = func_0x0c06674e(unaff_r7 + 0xc,iVar7,6);
    iVar7 = iVar7 + 0x18;
    if (iVar8 == 0) {
      uRam200a1740 = *(undefined2 *)(iVar10 * 0x18 + 0x2c646b14);
      goto LAB_0c0f6994;
    }
    iVar10 = iVar10 + 1;
  }
  uRam200a1740 = func_0x0c065b16(0x2c6492ff);
LAB_0c0f6994:
  iVar7 = func_0x0c41d874(0x2c648fd7,0);
  if (iVar7 != 0) {
    uRam200a1759 = 4;
    uRam200a175c = 0x404;
    uRam200a175e = 4;
  }
  func_0x0c06b0e8(6,0x2c648ff6,0x2c640109,0x2c6495bc);
  FUN_0c0ef734(0x200a1768);
  iVar7 = FUN_0c0f50cc(0x2c647044,6);
  if ((iVar7 != 0) || (iVar7 = FUN_0c0f50cc(0x2c647104,8), iVar7 != 0)) {
    uVar6 = 0x2c6492d0;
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
  iVar7 = unaff_r7 + 0x50;
  *(undefined2 *)(unaff_r7 + 0x2c) = 0x200;
  *(undefined1 *)(unaff_r7 + 0x50) = 0;
  *(undefined2 *)(unaff_r7 + 0x52) = 1;
  *(undefined1 *)(unaff_r7 + 0x54) = 3;
  *(undefined1 *)(unaff_r7 + 0x20) = 0;
  *(undefined2 *)(unaff_r7 + 0x26) = 3;
  *(undefined1 *)(unaff_r7 + 0x5c) = 1;
  *(undefined1 *)(unaff_r7 + 0x44) = 0x10;
  *(int *)(unaff_r7 + 0x30) = iVar7;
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
  iVar10 = FUN_0c0f50cc(0x2c64a454,3);
  if (iVar10 != 0) {
    uVar6 = 0x2c649065;
    goto LAB_0c0f6ae6;
  }
  FUN_0c0ef734(0x200a1814);
  iVar10 = FUN_0c0f50cc(0x2c64a6c8,3);
  if (iVar10 != 0) {
    uVar6 = 0x2c649094;
    goto LAB_0c0f6ae6;
  }
  iVar10 = func_0x0c41d874(0x2c6490c2,0);
  if (iVar10 != 0) {
    FUN_0c0ef734(0x200a1648);
    iVar10 = FUN_0c0f50cc(0x2c64a5c8,5);
    if (iVar10 != 0) {
      uVar6 = 0x2c6490df;
      goto LAB_0c0f6ae6;
    }
  }
  func_0x0c06b0e8(6,0x2c649110,0x2c7439c5,0x2c649f36);
  FUN_0c0ef734(0x200a16ec);
  iVar10 = FUN_0c0f50cc(0x2c627d10,3);
  if (iVar10 != 0) {
    uVar6 = 0x2c64911d;
    goto LAB_0c0f6ae6;
  }
  func_0x0c4543f8();
  puRam200b8d30 = &UNK_0c121231;
  iRam200b8d34 = iVar10;
  iRam200b8d3c = iVar10;
  iRam200b8d40 = iVar10;
  func_0x0c06b0e8(6,0x2c649150,0x2c64a3ec);
  if (cRam200b916c == '\0') {
    iVar10 = func_0x0c454968(1,1,0,0x200a0184);
    if (iVar10 == 0) {
      func_0x0c06b0e8(4,0x2c6491be,uRam200a0184,uRam200a0188);
      func_0x0c4349c0(iVar7,0,0xc);
      func_0x0c064744(iVar7);
      *(undefined1 *)(unaff_r7 + 0x50) = 0x96;
      *(undefined4 *)(unaff_r7 + 0x58) = 0x1000;
      puRam200b9168 = &UNK_0c170b01;
      cRam200b916c = '\x01';
      iVar10 = func_0x0c066a00(0x200bb564,iVar7,&UNK_0c121949,0);
      if (iVar10 == 0) {
        func_0x0c064814(uRam200bb564,0x2c6491ff);
        func_0x0c064760(iVar7);
        iRam200bb5c4 = func_0x0c450d58(0x2c62aa5c,0x32);
        if (iRam200bb5c4 != 0) {
          func_0x0c06b0e8(4,0x2c64923b,0x2c64a419);
          goto LAB_0c0f6784;
        }
        uVar6 = 0x2c64920a;
      }
      else {
        uVar6 = 0x2c6491d3;
      }
      goto LAB_0c0f6758;
    }
    puVar5 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c649195,iVar10,*puVar5);
  }
  else {
    uVar6 = 0x2c64915e;
LAB_0c0f6758:
    func_0x0c06b0e8(3,uVar6);
  }
LAB_0c0f6784:
  FUN_0c0ef734(0x200a13c8);
  FUN_0c0f50cc(0x2c64a668,3);
  FUN_0c0f50cc(0x2c64a4e8,2);
  iVar7 = FUN_0c0f50cc(0x2c6469f0,3);
  if (iVar7 == 0) {
    func_0x0c06b0e8(6,0x2c6483ed,0x2c7439c5,0x2c64981c);
    FUN_0c0ef734(0x200a1698);
    iVar7 = FUN_0c0f50cc(0x2c646fc4,4);
    if (iVar7 == 0) {
      func_0x0c06b0e8(6,0x2c6492af,0x2c640109,0x2c6495bc);
      func_0x0c4349c0(0x200ba49c,0,0x34);
      uRam200bac50 = 0x200a17dc;
      iRam200bac54 = iVar7;
      iRam200bac58 = iVar7;
      func_0x0c44eca0();
      FUN_0c0ea0cc(0,unaff_r7 + 0xb);
      iVar7 = func_0x0c41d874(0x2c6490c2,0);
      if (iVar7 != 0) {
        alipay_index_6_key();
      }
      func_0x0c06b0e8(6,0x2c648f93,0x2c640109,0x2c6495bc);
      return;
    }
    func_0x0c06b0e8(3,0x2c649270,0x2c7439c5,0x2c64981c);
    uVar6 = 0x2c649288;
  }
  else {
    uVar6 = 0x2c649249;
  }
LAB_0c0f6ae6:
  func_0x0c06b0e8(3,uVar6,0x2c640109,0x2c6495bc);
                    /* WARNING: Read-only address (ram,0x0c0f64b8) is written */
                    /* WARNING: Read-only address (ram,0x0c0f64bc) is written */
                    /* WARNING: Read-only address (ram,0x0c0f64c4) is written */
                    /* WARNING: Read-only address (ram,0x0c0f64c8) is written */
                    /* WARNING: Read-only address (ram,0x0c0f64d4) is written */
                    /* WARNING: Read-only address (ram,0x0c0f64d8) is written */
  return;
}


