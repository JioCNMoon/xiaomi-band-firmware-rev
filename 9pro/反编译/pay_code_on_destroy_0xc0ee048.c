// pay_code_on_destroy @ 0xc0ee048  (thumb)

void pay_code_on_destroy(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r5;
  int unaff_r6;
  int iVar7;
  int iVar8;
  int unaff_r9;
  int unaff_r11;
  
  iVar7 = (int)*(short *)(unaff_r6 + unaff_r4);
  param_4 = param_4 + -5;
  do {
    *(int *)(iVar7 + 4) = param_4;
    *(int *)(iVar7 + 8) = param_2;
    iVar3 = func_0x0c3451cc(unaff_r5);
    param_2 = *(int *)(iVar7 + 8) + 0x1c;
    iVar2 = unaff_r5;
    if (iVar3 != 0) goto LAB_0c0edf06;
    param_4 = *(int *)(iVar7 + 4) + 1;
    while (unaff_r11 <= param_4) {
      func_0x0c3451e0(unaff_r5);
      func_0x0c06b0e8(6,0x2c643b05,0x2c7439c5);
      draw_detail_page_content(unaff_r5);
      iVar2 = unaff_r5;
LAB_0c0edf06:
      do {
        unaff_r9 = unaff_r9 + 1;
        unaff_r5 = iVar2 + 0xf0;
        if (unaff_r6 <= unaff_r9) {
          func_0x0c070790();
          iVar2 = func_0x0c0f0f14(0);
          if ((iVar2 == 0) || (iVar3 = func_0x0c071170(iVar2 * 0xf0), iVar3 == 0)) {
            iVar3 = 0;
            goto LAB_0c0ee0ca;
          }
          func_0x0c0f0f14(iVar3,iVar2);
          iVar8 = 0;
          goto LAB_0c0edf40;
        }
        puVar1 = (uint *)(iVar2 + 0x13c);
        iVar2 = unaff_r5;
      } while ((*puVar1 & 0x201f00) == 0x200400);
      param_2 = *(int *)(iVar7 + 0xc) + 0x10;
      param_4 = 0;
    }
  } while( true );
LAB_0c0edf40:
  if (iVar2 <= iVar8) {
LAB_0c0ee0ca:
    if (*(int *)(iVar7 + 0x10) != 0) {
      func_0x0c070790();
    }
    if (iVar3 != 0) {
      func_0x0c070790(iVar3);
    }
    func_0x0c45948c(0x200ba49e);
    if (*(char *)(unaff_r4 + 1) == '\x01') {
      func_0x0c3451e0(0x200ba4a4);
      func_0x0c06b0e8(6,0x2c643ac3,0x2c7439c5,0x2c645f81);
      func_0x0c453500(0x200ba4a4);
      iVar2 = func_0x0c34137c(0x200ba4a4);
      iVar7 = iRam200a0920;
      if (iVar2 == 0) {
        for (; iVar7 != 0x200a091c; iVar7 = *(int *)(iVar7 + 4)) {
          iVar2 = func_0x0c3451cc(iVar7 + 8,0x200ba4a4);
          if (iVar2 == 0) {
            func_0x0c0f22d0(iVar7 + 8);
          }
        }
      }
      else {
        func_0x0c06b0e8(3,0x2c643ae8,0x2c7439c5,0x2c645ed6);
      }
      iVar7 = func_0x0c34137c(0x200ba4a4);
      if (iVar7 == 0) {
        iVar7 = func_0x0c0f0f14(0,0);
        if ((iVar7 != 0) && (iVar2 = func_0x0c071170(iVar7 * 0xf0), iVar2 != 0)) {
          func_0x0c0f0f14(iVar2,iVar7);
          for (iVar3 = 0; iVar3 < iVar7; iVar3 = iVar3 + 1) {
            iVar4 = iVar3 * 0xf0 + iVar2;
            iVar8 = func_0x0c3451cc(iVar4,0x200ba4a4);
            if (iVar8 == 0) {
              func_0x0c0f1028(iVar4);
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
  iVar6 = iVar8 * 0xf0 + iVar3;
  iVar4 = *(int *)(iVar7 + 0xc) + 0x16;
  iVar5 = 0;
  while (iVar5 < unaff_r11) {
    *(int *)(iVar7 + 4) = iVar5;
    *(int *)(iVar7 + 8) = iVar4;
    iVar5 = func_0x0c3451cc(iVar6);
    iVar4 = *(int *)(iVar7 + 8) + 0x1c;
    if (iVar5 != 0) goto LAB_0c0ee0c2;
    iVar5 = *(int *)(iVar7 + 4) + 1;
  }
  iVar4 = func_0x0c34137c(iVar6);
  if (iVar4 == 0) {
    func_0x0c3451e0(iVar6);
    func_0x0c06b0e8(6,0x2c643a9e,0x2c7439c5,0x2c645f37);
    draw_detail_page_content(iVar6);
    func_0x0c0f1028(iVar6);
    func_0x0c0f22d0(iVar6);
  }
LAB_0c0ee0c2:
  iVar8 = iVar8 + 1;
  goto LAB_0c0edf40;
}


