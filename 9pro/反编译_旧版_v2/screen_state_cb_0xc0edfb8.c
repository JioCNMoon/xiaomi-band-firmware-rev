// screen_state_cb @ 0xc0edfb8  (thumb)

void screen_state_cb(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar6;
  int unaff_r9;
  int unaff_r11;
  
  do {
    if ((param_4 & 0x201f00) != param_3) {
      iVar2 = *(int *)(unaff_r7 + 0xc) + 0x10;
      iVar4 = 0;
      while (iVar4 < unaff_r11) {
        *(int *)(unaff_r7 + 4) = iVar4;
        *(int *)(unaff_r7 + 8) = iVar2;
        iVar4 = func_0x0c3451cc(unaff_r5);
        iVar2 = *(int *)(unaff_r7 + 8) + 0x1c;
        if (iVar4 != 0) goto LAB_0c0edf06;
        iVar4 = *(int *)(unaff_r7 + 4) + 1;
      }
      func_0x0c3451e0(unaff_r5);
      func_0x0c06b0e8(6,0x2c643b05,0x2c7439c5);
      draw_detail_page_content(unaff_r5);
    }
LAB_0c0edf06:
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r6 <= unaff_r9) {
      func_0x0c070790();
      iVar2 = func_0x0c0f0f14(0);
      if ((iVar2 == 0) || (iVar4 = func_0x0c071170(iVar2 * 0xf0), iVar4 == 0)) {
        iVar4 = 0;
      }
      else {
        func_0x0c0f0f14(iVar4,iVar2);
        for (iVar6 = 0; iVar6 < iVar2; iVar6 = iVar6 + 1) {
          iVar5 = iVar6 * 0xf0 + iVar4;
          iVar1 = *(int *)(unaff_r7 + 0xc) + 0x16;
          iVar3 = 0;
          while (iVar3 < unaff_r11) {
            *(int *)(unaff_r7 + 4) = iVar3;
            *(int *)(unaff_r7 + 8) = iVar1;
            iVar3 = func_0x0c3451cc(iVar5);
            iVar1 = *(int *)(unaff_r7 + 8) + 0x1c;
            if (iVar3 != 0) goto LAB_0c0ee0c2;
            iVar3 = *(int *)(unaff_r7 + 4) + 1;
          }
          iVar1 = func_0x0c34137c(iVar5);
          if (iVar1 == 0) {
            func_0x0c3451e0(iVar5);
            func_0x0c06b0e8(6,0x2c643a9e,0x2c7439c5,0x2c645f37);
            draw_detail_page_content(iVar5);
            func_0x0c0f1028(iVar5);
            func_0x0c0f22d0(iVar5);
          }
LAB_0c0ee0c2:
        }
      }
      if (*(int *)(unaff_r7 + 0x10) != 0) {
        func_0x0c070790();
      }
      if (iVar4 != 0) {
        func_0x0c070790(iVar4);
      }
      func_0x0c45948c(0x200ba49e);
      if (*(char *)(unaff_r4 + 1) == '\x01') {
        func_0x0c3451e0(0x200ba4a4);
        func_0x0c06b0e8(6,0x2c643ac3,0x2c7439c5,0x2c645f81);
        func_0x0c453500(0x200ba4a4);
        iVar4 = func_0x0c34137c(0x200ba4a4);
        iVar2 = iRam200a0920;
        if (iVar4 == 0) {
          for (; iVar2 != 0x200a091c; iVar2 = *(int *)(iVar2 + 4)) {
            iVar4 = func_0x0c3451cc(iVar2 + 8,0x200ba4a4);
            if (iVar4 == 0) {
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
          if ((iVar2 != 0) && (iVar4 = func_0x0c071170(iVar2 * 0xf0), iVar4 != 0)) {
            func_0x0c0f0f14(iVar4,iVar2);
            for (iVar6 = 0; iVar6 < iVar2; iVar6 = iVar6 + 1) {
              iVar3 = iVar6 * 0xf0 + iVar4;
              iVar1 = func_0x0c3451cc(iVar3,0x200ba4a4);
              if (iVar1 == 0) {
                func_0x0c0f1028(iVar3);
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
    param_4 = *(uint *)(unaff_r5 + 0x13c);
    param_3 = 0x200400;
    unaff_r5 = unaff_r5 + 0xf0;
  } while( true );
}


