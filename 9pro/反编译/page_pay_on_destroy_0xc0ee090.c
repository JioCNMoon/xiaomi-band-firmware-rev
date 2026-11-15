// page_pay_on_destroy @ 0xc0ee090  (thumb)

void page_pay_on_destroy(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar5;
  int unaff_r11;
  
code_r0x0c0ee090:
  do {
    if (param_4 < unaff_r11) {
      *(int *)(unaff_r7 + 4) = param_4;
      *(int *)(unaff_r7 + 8) = param_2;
      iVar1 = func_0x0c3451cc(unaff_r5);
      param_2 = *(int *)(unaff_r7 + 8) + 0x1c;
      if (iVar1 == 0) {
        param_4 = *(int *)(unaff_r7 + 4) + 1;
        goto code_r0x0c0ee090;
      }
    }
    else {
      iVar1 = func_0x0c34137c(unaff_r5);
      if (iVar1 == 0) {
        func_0x0c3451e0(unaff_r5);
        func_0x0c06b0e8(6,0x2c643a9e);
        draw_detail_page_content(unaff_r5);
        func_0x0c0f1028(unaff_r5);
        func_0x0c0f22d0(unaff_r5);
      }
    }
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r8 <= unaff_r9) {
      if (*(int *)(unaff_r7 + 0x10) != 0) {
        func_0x0c070790();
      }
      if (unaff_r6 != 0) {
        func_0x0c070790();
      }
      func_0x0c45948c(0x200ba49e);
      if (*(char *)(unaff_r4 + 1) == '\x01') {
        func_0x0c3451e0(0x200ba4a4);
        func_0x0c06b0e8(6,0x2c643ac3,0x2c7439c5,0x2c645f81);
        func_0x0c453500(0x200ba4a4);
        iVar2 = func_0x0c34137c(0x200ba4a4);
        iVar1 = iRam200a0920;
        if (iVar2 == 0) {
          for (; iVar1 != 0x200a091c; iVar1 = *(int *)(iVar1 + 4)) {
            iVar2 = func_0x0c3451cc(iVar1 + 8,0x200ba4a4);
            if (iVar2 == 0) {
              func_0x0c0f22d0(iVar1 + 8);
            }
          }
        }
        else {
          func_0x0c06b0e8(3,0x2c643ae8,0x2c7439c5,0x2c645ed6);
        }
        iVar1 = func_0x0c34137c(0x200ba4a4);
        if (iVar1 == 0) {
          iVar1 = func_0x0c0f0f14(0,0);
          if ((iVar1 != 0) && (iVar2 = func_0x0c071170(iVar1 * 0xf0), iVar2 != 0)) {
            func_0x0c0f0f14(iVar2,iVar1);
            for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 1) {
              iVar5 = iVar4 * 0xf0 + iVar2;
              iVar3 = func_0x0c3451cc(iVar5,0x200ba4a4);
              if (iVar3 == 0) {
                func_0x0c0f1028(iVar5);
              }
            }
            func_0x0c070790(iVar2);
          }
        }
        else {
          func_0x0c06b0e8(3,0x2c643ae8,0x2c7439c5,0x2c645e49);
        }
      }
      func_0x0c0efcaa(0);
      return;
    }
    unaff_r5 = unaff_r9 * 0xf0 + unaff_r6;
    param_2 = *(int *)(unaff_r7 + 0xc) + 0x16;
    param_4 = 0;
  } while( true );
}


