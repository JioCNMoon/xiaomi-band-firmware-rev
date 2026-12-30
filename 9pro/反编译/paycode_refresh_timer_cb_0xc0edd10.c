// paycode_refresh_timer_cb @ 0xc0edd10  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void paycode_refresh_timer_cb(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_38;
  int iStack_34;
  undefined1 auStack_2e [10];
  
  uVar2 = FUN_0c3451e0(_FUN_0c0ee000);
  FUN_0c06b0e8(6,0x2c6438f2,0x2c7439c5,0x2c645f81,uVar2);
  uVar2 = FUN_0c3451e0(0x200ba4b0);
  FUN_0c06b0e8(6,0x2c643910,0x2c7439c5,0x2c645f81,uVar2);
  uVar2 = FUN_0c3451e0(0x200ba4a4);
  FUN_0c06b0e8(6,0x2c64392c,0x2c7439c5,0x2c645f81,uVar2);
  uVar2 = FUN_0c3451e0(0x200ba4b6);
  FUN_0c06b0e8(6,0x2c64394b,0x2c7439c5,0x2c645f81,uVar2);
  iVar3 = FUN_0c3451e0(0x200ba4bc);
  FUN_0c06b0e8(6,0x2c643968,0x2c7439c5,0x2c645f81,iVar3);
  cRam200a0426 = cRam200ba49d;
  FUN_0c47d010();
  if (((cRam200ba49d == '\x01') && (iVar4 = FUN_0c34137c(0x200ba4b0), iVar4 != 0)) &&
     (iVar4 = FUN_0c453498(0x200ba4b6,&iStack_34), iVar4 == 0)) {
    FUN_0c3413a6(0x200ba4b0,&iStack_34);
    iVar3 = FUN_0c3451e0(0x200ba4b0);
    FUN_0c06b0e8(6,0x2c643983,0x2c7439c5,0x2c645f81,iVar3);
  }
  uRam200ba49c = 1;
  if (cRam200ba49d == '\x01') {
    iVar4 = -0x18;
LAB_0c0eddde:
    bVar1 = FUN_0c3451cc(iVar4 + 0x200ba4bc);
    bVar1 = bVar1 ^ 1;
  }
  else {
    if (cRam200ba49d == '\0') {
      iVar4 = -0x1e;
      goto LAB_0c0eddde;
    }
    bVar1 = 0;
  }
  FUN_0c47ccd0(1,bVar1);
  iVar4 = FUN_0c34137c(0x200ba4b0);
  if (iVar4 == 0) {
    FUN_0c3413a6(0x200ba49e);
    FUN_0c0e9d48(0x2c6439b7,_FUN_0c0ee000);
  }
  if (cRam200ba49d == '\x01') {
    FUN_0c06b0e8(6,0x2c6439db,0x2c7439c5,0x2c645f81);
    iVar4 = FUN_0c34137c(0x200ba4bc);
    if (iVar4 == 0) {
      FUN_0c3413a6(0x200ba4a4);
      FUN_0c0e9d48(0x2c6439ed,0x200ba4a4);
    }
  }
  else {
    FUN_0c341398(0x200ba4a4);
    FUN_0c0e9d48(0x2c6439ed,0x200ba4a4);
    FUN_0c0e7c10();
  }
  iVar4 = FUN_0c34137c(_FUN_0c0ee000);
  if ((iVar4 == 0) || (iVar4 = FUN_0c34137c(0x200ba4a4), iVar4 == 0)) {
    FUN_0c3413a6(&iStack_34,_FUN_0c0ee000);
    FUN_0c3413a6(auStack_2e,0x200ba4a4);
    FUN_0c0edc2c(&iStack_34,0);
    if (cRam200ba49d == '\x01') {
      uVar2 = FUN_0c0f708c(iRam200ba4ac);
      FUN_0c3413a6(_FUN_0c0ee000,uVar2);
      FUN_0c0e9d48(0x2c6439b7,_FUN_0c0ee000);
    }
  }
  iVar4 = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  if ((iRam200ba4ac != 0) &&
     (FUN_0c0f70ae(iRam200ba4ac,&iStack_38,&iStack_34), iVar7 = iStack_34, iStack_34 != 0)) {
    FUN_0c06b0e8(6,0x2c643a15,0x2c7439c5,_pay_code_on_destroy);
    uVar2 = _pay_code_on_destroy;
    for (; iVar4 < iVar7; iVar4 = iVar4 + 1) {
      iVar3 = iVar4 * 0x1c + iStack_38;
      uVar5 = FUN_0c3451e0(iVar3 + 0x10);
      FUN_0c06b0e8(6,0x2c643a40,0x2c7439c5,uVar2,iVar4,uVar5);
      uVar5 = FUN_0c3451e0(iVar3 + 0x16);
      iVar3 = iVar4;
      FUN_0c06b0e8(6,0x2c643a57,0x2c7439c5,uVar2,iVar4,uVar5);
    }
    FUN_0c06b0e8(6,0x2c643a6f,0x2c7439c5,_pay_code_on_destroy,iVar3);
    iVar3 = FUN_0c0f0ec0(0);
    if ((iVar3 != 0) && (iVar4 = FUN_0c071170(iVar3 * 0xf0), iVar4 != 0)) {
      FUN_0c0f0ec0(iVar4,iVar3);
      uVar2 = _pay_code_on_destroy;
      iVar10 = iVar4;
      for (iVar9 = 0; iVar9 < iVar3; iVar9 = iVar9 + 1) {
        if ((*(uint *)(iVar10 + 0x4c) & 0x201f00) != 0x200400) {
          for (iVar8 = 0; iVar8 < iVar7; iVar8 = iVar8 + 1) {
            iVar6 = FUN_0c3451cc(iVar10);
            if (iVar6 != 0) goto LAB_0c0edff8;
          }
          uVar5 = FUN_0c3451e0(iVar10);
          FUN_0c06b0e8(6,0x2c643b05,0x2c7439c5,uVar2,uVar5,iVar10 + 8);
          draw_detail_page_content(iVar10);
        }
LAB_0c0edff8:
        iVar10 = iVar10 + 0xf0;
      }
      FUN_0c070790(iVar4);
      iVar3 = FUN_0c0f0f14(0);
      if ((iVar3 != 0) && (iVar4 = FUN_0c071170(iVar3 * 0xf0), iVar4 != 0)) {
        FUN_0c0f0f14(iVar4,iVar3);
        for (iVar10 = 0; iVar10 < iVar3; iVar10 = iVar10 + 1) {
          iVar8 = iVar10 * 0xf0 + iVar4;
          for (iVar9 = 0; iVar9 < iVar7; iVar9 = iVar9 + 1) {
            iVar6 = FUN_0c3451cc(iVar8);
            if (iVar6 != 0) goto LAB_0c0ee0c2;
          }
          iVar9 = FUN_0c34137c(iVar8);
          if (iVar9 == 0) {
            uVar2 = FUN_0c3451e0(iVar8);
            FUN_0c06b0e8(6,0x2c643a9e,0x2c7439c5,0x2c645f37,uVar2);
            draw_detail_page_content(iVar8);
            FUN_0c0f1028(iVar8);
            FUN_0c0f22d0(iVar8);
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
    FUN_0c070790();
  }
  if (iVar4 != 0) {
    FUN_0c070790(iVar4);
  }
  multi_heap_free_impl(0x200ba49e);
  if (cRam200ba49d == '\x01') {
    uVar2 = FUN_0c3451e0(0x200ba4a4);
    FUN_0c06b0e8(6,0x2c643ac3,0x2c7439c5,0x2c645f81,uVar2);
    FUN_0c453500(0x200ba4a4);
    iVar4 = FUN_0c34137c(0x200ba4a4);
    iVar3 = iRam200a0920;
    if (iVar4 == 0) {
      for (; iVar3 != 0x200a091c; iVar3 = *(int *)(iVar3 + 4)) {
        iVar4 = FUN_0c3451cc(iVar3 + 8,0x200ba4a4);
        if (iVar4 == 0) {
          FUN_0c0f22d0(iVar3 + 8);
        }
      }
    }
    else {
      FUN_0c06b0e8(3,0x2c643ae8,0x2c7439c5,0x2c645ed6,uVar2);
    }
    iVar3 = FUN_0c34137c(0x200ba4a4);
    if (iVar3 == 0) {
      iVar3 = FUN_0c0f0f14(0,0);
      if ((iVar3 != 0) && (iVar4 = FUN_0c071170(iVar3 * 0xf0), iVar4 != 0)) {
        FUN_0c0f0f14(iVar4,iVar3);
        for (iVar7 = 0; iVar7 < iVar3; iVar7 = iVar7 + 1) {
          iVar9 = iVar7 * 0xf0 + iVar4;
          iVar10 = FUN_0c3451cc(iVar9,0x200ba4a4);
          if (iVar10 == 0) {
            FUN_0c0f1028(iVar9);
          }
        }
        FUN_0c070790(iVar4);
      }
    }
    else {
      FUN_0c06b0e8(3,0x2c643ae8,0x2c7439c5,0x2c645e49);
    }
  }
  FUN_0c0efcaa(0);
  return;
}


