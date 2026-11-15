//  @ 0xc0edd38  (thumb)

void FUN_0c0edd38(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r7;
  int iVar8;
  int iVar9;
  int iStack00000000;
  
  iStack00000000 = param_1;
  func_0x0c06b0e8(6);
  iStack00000000 = func_0x0c3451e0(0x200ba4a4);
  func_0x0c06b0e8(6,0x2c64392c,0x2c7439c5,0x2c645f81);
  iStack00000000 = func_0x0c3451e0(0x200ba4b6);
  func_0x0c06b0e8(6,0x2c64394b,0x2c7439c5,0x2c645f81);
  iStack00000000 = func_0x0c3451e0(0x200ba4bc);
  func_0x0c06b0e8(6,0x2c643968,0x2c7439c5,0x2c645f81);
  cRam200a0426 = cRam200ba49d;
  func_0x0c47d010();
  if (((cRam200ba49d == '\x01') && (iVar2 = func_0x0c34137c(0x200ba4b0), iVar2 != 0)) &&
     (iVar2 = func_0x0c453498(0x200ba4b6,unaff_r7 + 0x14), iVar2 == 0)) {
    func_0x0c3413a6(0x200ba4b0,unaff_r7 + 0x14);
    iStack00000000 = func_0x0c3451e0(0x200ba4b0);
    func_0x0c06b0e8(6,0x2c643983,0x2c7439c5,0x2c645f81);
  }
  uRam200ba49c = 1;
  if (cRam200ba49d == '\x01') {
    iVar2 = -0x18;
LAB_0c0eddde:
    bVar1 = func_0x0c3451cc(iVar2 + 0x200ba4bc);
    bVar1 = bVar1 ^ 1;
  }
  else {
    if (cRam200ba49d == '\0') {
      iVar2 = -0x1e;
      goto LAB_0c0eddde;
    }
    bVar1 = 0;
  }
  func_0x0c47ccd0(1,bVar1);
  iVar2 = func_0x0c34137c(0x200ba4b0);
  if (iVar2 == 0) {
    func_0x0c3413a6(0x200ba49e);
    widget_enable(0x2c6439b7,0x200ba49e);
  }
  if (cRam200ba49d == '\x01') {
    func_0x0c06b0e8(6,0x2c6439db,0x2c7439c5,0x2c645f81);
    iVar2 = func_0x0c34137c(0x200ba4bc);
    if (iVar2 == 0) {
      func_0x0c3413a6(0x200ba4a4);
      widget_enable(0x2c6439ed,0x200ba4a4);
    }
  }
  else {
    func_0x0c341398(0x200ba4a4);
    widget_enable(0x2c6439ed,0x200ba4a4);
    on_details_destroy();
  }
  iVar2 = func_0x0c34137c(0x200ba49e);
  if ((iVar2 == 0) || (iVar2 = func_0x0c34137c(0x200ba4a4), iVar2 == 0)) {
    func_0x0c3413a6(unaff_r7 + 0x14,0x200ba49e);
    func_0x0c3413a6(unaff_r7 + 0x1a,0x200ba4a4);
    FUN_0c0edc2c(unaff_r7 + 0x14,0);
    if (cRam200ba49d == '\x01') {
      uVar3 = func_0x0c0f708c(iRam200ba4ac);
      func_0x0c3413a6(0x200ba49e,uVar3);
      widget_enable(0x2c6439b7,0x200ba49e);
    }
  }
  iVar2 = iRam200ba4ac;
  iVar6 = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  if (iVar2 != 0) {
    func_0x0c0f70ae(iVar2,unaff_r7 + 0x10,unaff_r7 + 0x14);
    iVar2 = *(int *)(unaff_r7 + 0x14);
    if (iVar2 != 0) {
      func_0x0c06b0e8(6,0x2c643a15,0x2c7439c5,0x2c645f37);
      for (; *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x10), iVar6 < iVar2;
          iVar6 = iVar6 + 1) {
        iVar4 = iVar6 * 0x1c + *(int *)(unaff_r7 + 0xc);
        func_0x0c3451e0(iVar4 + 0x10);
        iStack00000000 = iVar6;
        func_0x0c06b0e8(6,0x2c643a40,0x2c7439c5,0x2c645f37);
        func_0x0c3451e0(iVar4 + 0x16);
        iStack00000000 = iVar6;
        func_0x0c06b0e8(6,0x2c643a57,0x2c7439c5,0x2c645f37);
      }
      func_0x0c06b0e8(6,0x2c643a6f,0x2c7439c5,0x2c645f37);
      iVar6 = func_0x0c0f0ec0(0);
      if ((iVar6 != 0) && (iVar4 = func_0x0c071170(iVar6 * 0xf0), iVar4 != 0)) {
        func_0x0c0f0ec0(iVar4,iVar6);
        iVar9 = iVar4;
        for (iVar8 = 0; iVar8 < iVar6; iVar8 = iVar8 + 1) {
          if ((*(uint *)(iVar9 + 0x4c) & 0x201f00) != 0x200400) {
            iVar5 = *(int *)(unaff_r7 + 0xc) + 0x10;
            iVar7 = 0;
            while (iVar7 < iVar2) {
              *(int *)(unaff_r7 + 4) = iVar7;
              *(int *)(unaff_r7 + 8) = iVar5;
              iVar7 = func_0x0c3451cc(iVar9);
              iVar5 = *(int *)(unaff_r7 + 8) + 0x1c;
              if (iVar7 != 0) goto LAB_0c0edff8;
              iVar7 = *(int *)(unaff_r7 + 4) + 1;
            }
            iStack00000000 = func_0x0c3451e0(iVar9);
            func_0x0c06b0e8(6,0x2c643b05,0x2c7439c5,0x2c645f37);
            draw_detail_page_content(iVar9);
          }
LAB_0c0edff8:
          iVar9 = iVar9 + 0xf0;
        }
        func_0x0c070790(iVar4);
        iVar6 = func_0x0c0f0f14(0);
        if ((iVar6 != 0) && (iVar4 = func_0x0c071170(iVar6 * 0xf0), iVar4 != 0)) {
          func_0x0c0f0f14(iVar4,iVar6);
          for (iVar9 = 0; iVar9 < iVar6; iVar9 = iVar9 + 1) {
            iVar7 = iVar9 * 0xf0 + iVar4;
            iVar8 = *(int *)(unaff_r7 + 0xc) + 0x16;
            iVar5 = 0;
            while (iVar5 < iVar2) {
              *(int *)(unaff_r7 + 4) = iVar5;
              *(int *)(unaff_r7 + 8) = iVar8;
              iVar5 = func_0x0c3451cc(iVar7);
              iVar8 = *(int *)(unaff_r7 + 8) + 0x1c;
              if (iVar5 != 0) goto LAB_0c0ee0c2;
              iVar5 = *(int *)(unaff_r7 + 4) + 1;
            }
            iVar8 = func_0x0c34137c(iVar7);
            if (iVar8 == 0) {
              iStack00000000 = func_0x0c3451e0(iVar7);
              func_0x0c06b0e8(6,0x2c643a9e,0x2c7439c5,0x2c645f37);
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
  }
  iVar4 = 0;
LAB_0c0ee0ca:
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    func_0x0c070790();
  }
  if (iVar4 != 0) {
    func_0x0c070790(iVar4);
  }
  func_0x0c45948c(0x200ba49e);
  if (cRam200ba49d == '\x01') {
    iStack00000000 = func_0x0c3451e0(0x200ba4a4);
    func_0x0c06b0e8(6,0x2c643ac3,0x2c7439c5,0x2c645f81);
    func_0x0c453500(0x200ba4a4);
    iVar6 = func_0x0c34137c(0x200ba4a4);
    iVar2 = iRam200a0920;
    if (iVar6 == 0) {
      for (; iVar2 != 0x200a091c; iVar2 = *(int *)(iVar2 + 4)) {
        iVar6 = func_0x0c3451cc(iVar2 + 8,0x200ba4a4);
        if (iVar6 == 0) {
          func_0x0c0f22d0(iVar2 + 8);
        }
      }
    }
    else {
      func_0x0c06b0e8(3,0x2c643ae8,0x2c7439c5,0x2c645ed6);
    }
    iVar2 = func_0x0c34137c(0x200ba4a4);
    if (iVar2 == 0) {
      iVar2 = func_0x0c0f0f14(0,0);
      if ((iVar2 != 0) && (iVar6 = func_0x0c071170(iVar2 * 0xf0), iVar6 != 0)) {
        func_0x0c0f0f14(iVar6,iVar2);
        for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
          iVar8 = iVar4 * 0xf0 + iVar6;
          iVar9 = func_0x0c3451cc(iVar8,0x200ba4a4);
          if (iVar9 == 0) {
            func_0x0c0f1028(iVar8);
          }
        }
        func_0x0c070790(iVar6);
      }
    }
    else {
      func_0x0c06b0e8(3,0x2c643ae8,0x2c7439c5,0x2c645e49);
    }
  }
  func_0x0c0efcaa(0);
  return;
}


