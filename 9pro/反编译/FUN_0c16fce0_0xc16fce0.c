// FUN_0c16fce0 @ 0xc16fce0  (thumb)

undefined4 FUN_0c16fce0(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  int iVar5;
  int unaff_r8;
  int unaff_r9;
  int iVar6;
  undefined4 unaff_r10;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = CONCAT44(param_2,param_1);
  do {
    uVar8 = active_wxpay_page((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),param_3,param_4);
    active_wxpay_page((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),
                      *(byte *)(unaff_r9 + unaff_r8 * 8) >> 4);
    if (*(int *)(unaff_r7 + 0x18) < 9) {
      load_slot_position_from_file();
      unaff_r8 = unaff_r8 + 1;
    }
    else {
      uVar3 = 0x88b9;
      while( true ) {
        FUN_0c064b8a(0x2c65dea0,uVar3,0);
        FUN_0c16a536();
        load_slot_position_from_file();
        FUN_0c475160();
        FUN_0c14bbce();
        FUN_0c14bbce();
        FUN_0c14bbce();
        FUN_0c14bbce();
        FUN_0c14bbce();
        FUN_0c14bbce();
        FUN_0c14bbce();
        if (*(int *)(unaff_r4 + 0x28) == 0) break;
        FUN_0c14bbce();
        iVar5 = 0;
        while( true ) {
          if ((int)((uint)*(ushort *)(unaff_r4 + 0x30) + (uint)*(ushort *)(unaff_r4 + 0x32)) <=
              iVar5) goto LAB_0c16fc00;
          iVar6 = *(int *)(unaff_r4 + 0x28) + iVar5 * 0x10;
          FUN_0c475160();
          FUN_0c14bbce();
          FUN_0c14bbce();
          bVar1 = *(byte *)(iVar6 + 0xc);
          *(uint *)(unaff_r7 + 0x14) = ((uint)bVar1 << 0x19) >> 0x1c;
          *(undefined4 *)(unaff_r7 + 0x18) = 4;
          uVar8 = active_wxpay_page(unaff_r7 + 0x14,unaff_r7 + 0x18,bVar1 & 1);
          uVar8 = active_wxpay_page((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),
                                    ((uint)*(byte *)(iVar6 + 0xc) << 0x1e) >> 0x1f,1);
          active_wxpay_page((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),
                            ((uint)*(byte *)(iVar6 + 0xc) << 0x1d) >> 0x1f,1);
          if (8 < *(int *)(unaff_r7 + 0x18)) break;
          load_slot_position_from_file();
          iVar5 = iVar5 + 1;
        }
        uVar3 = 0x88a8;
      }
      FUN_0c14bbce();
LAB_0c16fc00:
      unaff_r8 = 0;
      unaff_r10 = 1;
    }
    if (*(int *)(unaff_r4 + 0x44) <= unaff_r8) break;
    unaff_r9 = *(int *)(unaff_r4 + 0x2c);
    FUN_0c475160();
    FUN_0c14bbce();
    uVar4 = (uint)*(byte *)(unaff_r9 + unaff_r8 * 8);
    *(uint *)(unaff_r7 + 0x14) = uVar4 & 1;
    *(undefined4 *)(unaff_r7 + 0x18) = unaff_r10;
    uVar8 = active_wxpay_page(unaff_r7 + 0x14,unaff_r7 + 0x18,(uVar4 << 0x1e) >> 0x1f,1);
    uVar8 = active_wxpay_page((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),
                              ((uint)*(byte *)(unaff_r9 + unaff_r8 * 8) << 0x1d) >> 0x1f,1);
    param_4 = 1;
    param_3 = ((uint)*(byte *)(unaff_r9 + unaff_r8 * 8) << 0x1c) >> 0x1f;
  } while( true );
  uVar3 = *(undefined4 *)(unaff_r4 + 0x1c);
  iVar6 = *(int *)(unaff_r4 + 0x20);
  iVar5 = FUN_0c14da68(*unaff_r5,iVar6);
  if (iVar5 == 0) {
LAB_0c16fa22:
    uVar3 = 0xffffffff;
  }
  else {
    func_0x0c4349f0(iVar5,uVar3,iVar6);
    for (iVar7 = 0; iVar7 < iVar6; iVar7 = iVar7 + *(int *)(unaff_r7 + 0xc)) {
      uVar4 = (uint)*(byte *)(iVar5 + iVar7);
      if (0xb1 < uVar4) {
        uVar4 = uVar4 + 0xf;
      }
      bVar1 = *(byte *)(uVar4 * 4 + 0x2c662e58);
      *(uint *)(unaff_r7 + 0xc) = (uint)*(byte *)(uVar4 * 4 + 0x2c662e55);
      if (bVar1 - 0x17 < 5) {
        *(int *)(unaff_r7 + 8) = iVar7 + 1;
        iVar2 = destory_wxpay_page();
        if (iVar2 != 0) {
          FUN_0c14ad84(*unaff_r5,iVar5);
          goto LAB_0c16fa22;
        }
        *(undefined4 *)(iVar5 + *(int *)(unaff_r7 + 8)) = *(undefined4 *)(unaff_r7 + 0x1c);
      }
    }
    if (*(char *)(unaff_r5 + 7) != '\0') {
      render_sports_realtime_view(iVar5,iVar6);
    }
    FUN_0c180d66();
    FUN_0c14ad84(*unaff_r5,iVar5);
    if ((int)((uint)*(byte *)(unaff_r4 + 0x1a) << 0x1d) < 0) {
      FUN_0c475160();
      FUN_0c14bbce();
      FUN_0c14bbce();
      FUN_0c180d66();
    }
    for (iVar5 = 0; iVar5 < *(int *)(unaff_r4 + 0x40); iVar5 = iVar5 + 1) {
      iVar6 = click_btn_event_cb();
      if (iVar6 != 0) goto LAB_0c16fa22;
    }
    uVar3 = 0;
  }
  return uVar3;
}


