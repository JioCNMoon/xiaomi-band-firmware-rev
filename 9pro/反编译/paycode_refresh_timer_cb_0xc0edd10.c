// paycode_refresh_timer_cb @ 0xc0edd10  (thumb)

void paycode_refresh_timer_cb(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_38;
  int iStack_34;
  undefined1 auStack_2e [10];
  
  uVar2 = func_0x0c3451e0(0x200ba49e);
  func_0x0c06b0e8(6,0x2c6438f2,0x2c7439c5,0x2c645f81,uVar2);
  uVar2 = func_0x0c3451e0(0x200ba4b0);
  func_0x0c06b0e8(6,0x2c643910,0x2c7439c5,0x2c645f81,uVar2);
  uVar2 = func_0x0c3451e0(0x200ba4a4);
  func_0x0c06b0e8(6,0x2c64392c,0x2c7439c5,0x2c645f81,uVar2);
  uVar2 = func_0x0c3451e0(0x200ba4b6);
  func_0x0c06b0e8(6,0x2c64394b,0x2c7439c5,0x2c645f81,uVar2);
  iVar3 = func_0x0c3451e0(0x200ba4bc);
  func_0x0c06b0e8(6,0x2c643968,0x2c7439c5,0x2c645f81,iVar3);
  cRam200a0426 = cRam200ba49d;
  func_0x0c47d010();
  if (((cRam200ba49d == '\x01') && (iVar4 = func_0x0c34137c(0x200ba4b0), iVar4 != 0)) &&
     (iVar4 = func_0x0c453498(0x200ba4b6,&iStack_34), iVar4 == 0)) {
    func_0x0c3413a6(0x200ba4b0,&iStack_34);
    iVar3 = func_0x0c3451e0(0x200ba4b0);
    func_0x0c06b0e8(6,0x2c643983,0x2c7439c5,0x2c645f81,iVar3);
  }
  uRam200ba49c = 1;
  if (cRam200ba49d == '\x01') {
    iVar4 = -0x18;
LAB_0c0eddde:
    bVar1 = func_0x0c3451cc(iVar4 + 0x200ba4bc);
    bVar1 = bVar1 ^ 1;
  }
  else {
    if (cRam200ba49d == '\0') {
      iVar4 = -0x1e;
      goto LAB_0c0eddde;
    }
    bVar1 = 0;
  }
  func_0x0c47ccd0(1,bVar1);
  iVar4 = func_0x0c34137c(0x200ba4b0);
  if (iVar4 == 0) {
    func_0x0c3413a6(0x200ba49e);
    widget_enable(0x2c6439b7,0x200ba49e);
  }
  if (cRam200ba49d == '\x01') {
    func_0x0c06b0e8(6,0x2c6439db,0x2c7439c5,0x2c645f81);
    iVar4 = func_0x0c34137c(0x200ba4bc);
    if (iVar4 == 0) {
      func_0x0c3413a6(0x200ba4a4);
      widget_enable(0x2c6439ed,0x200ba4a4);
    }
  }
  else {
    func_0x0c341398(0x200ba4a4);
    widget_enable(0x2c6439ed,0x200ba4a4);
    on_details_destroy();
  }
  iVar4 = func_0x0c34137c(0x200ba49e);
  if ((iVar4 == 0) || (iVar4 = func_0x0c34137c(0x200ba4a4), iVar4 == 0)) {
    func_0x0c3413a6(&iStack_34,0x200ba49e);
    func_0x0c3413a6(auStack_2e,0x200ba4a4);
    FUN_0c0edc2c(&iStack_34,0);
    if (cRam200ba49d == '\x01') {
      uVar2 = func_0x0c0f708c(iRam200ba4ac);
      func_0x0c3413a6(0x200ba49e,uVar2);
      widget_enable(0x2c6439b7,0x200ba49e);
    }
  }
  iVar4 = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  if ((iRam200ba4ac != 0) &&
     (func_0x0c0f70ae(iRam200ba4ac,&iStack_38,&iStack_34), iVar6 = iStack_34, iStack_34 != 0)) {
    func_0x0c06b0e8(6,0x2c643a15,0x2c7439c5,0x2c645f37);
    for (; iVar4 < iVar6; iVar4 = iVar4 + 1) {
      iVar3 = iVar4 * 0x1c + iStack_38;
      uVar2 = func_0x0c3451e0(iVar3 + 0x10);
      func_0x0c06b0e8(6,0x2c643a40,0x2c7439c5,0x2c645f37,iVar4,uVar2);
      uVar2 = func_0x0c3451e0(iVar3 + 0x16);
      iVar3 = iVar4;
      func_0x0c06b0e8(6,0x2c643a57,0x2c7439c5,0x2c645f37,iVar4,uVar2);
    }
    func_0x0c06b0e8(6,0x2c643a6f,0x2c7439c5,0x2c645f37,iVar3);
    iVar3 = func_0x0c0f0ec0(0);
    if ((iVar3 != 0) && (iVar4 = func_0x0c071170(iVar3 * 0xf0), iVar4 != 0)) {
      func_0x0c0f0ec0(iVar4,iVar3);
      iVar9 = iVar4;
      for (iVar8 = 0; iVar8 < iVar3; iVar8 = iVar8 + 1) {
        if ((*(uint *)(iVar9 + 0x4c) & 0x201f00) != 0x200400) {
          for (iVar7 = 0; iVar7 < iVar6; iVar7 = iVar7 + 1) {
            iVar5 = func_0x0c3451cc(iVar9);
            if (iVar5 != 0) goto LAB_0c0edff8;
          }
          uVar2 = func_0x0c3451e0(iVar9);
          func_0x0c06b0e8(6,0x2c643b05,0x2c7439c5,0x2c645f37,uVar2,iVar9 + 8);
          draw_detail_page_content(iVar9);
        }
LAB_0c0edff8:
        iVar9 = iVar9 + 0xf0;
      }
      func_0x0c070790(iVar4);
      iVar3 = func_0x0c0f0f14(0);
      if ((iVar3 != 0) && (iVar4 = func_0x0c071170(iVar3 * 0xf0), iVar4 != 0)) {
        func_0x0c0f0f14(iVar4,iVar3);
        for (iVar9 = 0; iVar9 < iVar3; iVar9 = iVar9 + 1) {
          iVar7 = iVar9 * 0xf0 + iVar4;
          for (iVar8 = 0; iVar8 < iVar6; iVar8 = iVar8 + 1) {
            iVar5 = func_0x0c3451cc(iVar7);
            if (iVar5 != 0) goto LAB_0c0ee0c2;
          }
          iVar8 = func_0x0c34137c(iVar7);
          if (iVar8 == 0) {
            uVar2 = func_0x0c3451e0(iVar7);
            func_0x0c06b0e8(6,0x2c643a9e,0x2c7439c5,0x2c645f37,uVar2);
            draw_detail_page_content(iVar7);
            func_0x0c0f1028(iVar7);
            func_0x0c0f22d0(iVar7);
          }
LAB_0c0ee0c2:
        }
        goto LAB_0c0ee0ca;
      }
    }
  }
  iVar4 = 0;
LAB_0c0ee0ca:
  if (iStack_38 != 0) {
    func_0x0c070790();
  }
  if (iVar4 != 0) {
    func_0x0c070790(iVar4);
  }
  func_0x0c45948c(0x200ba49e);
  if (cRam200ba49d == '\x01') {
    uVar2 = func_0x0c3451e0(0x200ba4a4);
    func_0x0c06b0e8(6,0x2c643ac3,0x2c7439c5,0x2c645f81,uVar2);
    func_0x0c453500(0x200ba4a4);
    iVar4 = func_0x0c34137c(0x200ba4a4);
    iVar3 = iRam200a0920;
    if (iVar4 == 0) {
      for (; iVar3 != 0x200a091c; iVar3 = *(int *)(iVar3 + 4)) {
        iVar4 = func_0x0c3451cc(iVar3 + 8,0x200ba4a4);
        if (iVar4 == 0) {
          func_0x0c0f22d0(iVar3 + 8);
        }
      }
    }
    else {
      func_0x0c06b0e8(3,0x2c643ae8,0x2c7439c5,0x2c645ed6,uVar2);
    }
    iVar3 = func_0x0c34137c(0x200ba4a4);
    if (iVar3 == 0) {
      iVar3 = func_0x0c0f0f14(0,0);
      if ((iVar3 != 0) && (iVar4 = func_0x0c071170(iVar3 * 0xf0), iVar4 != 0)) {
        func_0x0c0f0f14(iVar4,iVar3);
        for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
          iVar8 = iVar6 * 0xf0 + iVar4;
          iVar9 = func_0x0c3451cc(iVar8,0x200ba4a4);
          if (iVar9 == 0) {
            func_0x0c0f1028(iVar8);
          }
        }
        func_0x0c070790(iVar4);
      }
    }
    else {
      func_0x0c06b0e8(3,0x2c643ae8,0x2c7439c5,0x2c645e49);
    }
  }
  func_0x0c0efcaa(0);
  return;
}


