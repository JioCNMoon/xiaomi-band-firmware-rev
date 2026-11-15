// init_data_holidays @ 0xc1056d0  (thumb)

void init_data_holidays(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((*(int *)(param_1 + 0xc) == 0) && (*(int *)(param_2 + 0x4c) != param_3)) {
    draw_updata_solar_terms();
  }
  else {
    set_clicked_day(param_1,0);
  }
  set_clicked_day(param_1,*(undefined4 *)(param_2 + 0x28));
  set_clicked_day(param_1,*(undefined4 *)(param_2 + 0x2c));
  logo_to_detail_anim_cb(param_1,*(undefined1 *)(param_2 + 6));
  logo_to_detail_anim_cb(param_1,*(undefined1 *)(param_2 + 7));
  logo_to_detail_anim_cb(param_1,*(undefined1 *)(param_2 + 8));
  set_clicked_day(param_1,*(undefined4 *)(param_2 + 0x14));
  reminder_register_delay(param_1,*(undefined4 *)(param_2 + 0x34),*(int *)(param_2 + 0x14) << 2);
  iVar6 = *(int *)(param_2 + 0x10);
  set_clicked_day(param_1,iVar6);
  iVar3 = 0;
  do {
    if (iVar6 <= iVar3) {
      iVar6 = *(int *)(param_2 + 0xc);
      set_clicked_day(param_1,iVar6);
      for (iVar3 = 0; iVar3 < iVar6; iVar3 = iVar3 + 1) {
        logo_to_detail_anim_cb(param_1,*(undefined1 *)(*(int *)(param_2 + 0x3c) + iVar3 * 8 + 4));
        logo_to_detail_anim_cb(param_1,*(undefined1 *)(*(int *)(param_2 + 0x3c) + iVar3 * 8 + 5));
        logo_to_detail_anim_cb(param_1,*(undefined1 *)(*(int *)(param_2 + 0x3c) + iVar3 * 8 + 6));
      }
      iVar6 = *(int *)(param_2 + 0x1c);
      set_clicked_day(param_1,iVar6);
      for (iVar3 = 0; iVar3 < iVar6; iVar3 = iVar3 + 1) {
        init_data_holidays(param_1,*(undefined4 *)(*(int *)(param_2 + 0x38) + iVar3 * 4),
                           *(undefined4 *)(param_2 + 0x4c));
      }
      if (*(int *)(param_1 + 0xc) == 0) {
        uVar1 = *(undefined4 *)(param_2 + 0x18);
      }
      else {
        uVar1 = 0;
      }
      set_clicked_day(param_1,uVar1);
      reminder_register_delay(param_1,*(undefined4 *)(param_2 + 0x40),uVar1);
      if (*(int *)(param_1 + 0xc) == 0) {
        iVar3 = *(int *)(param_2 + 0x24);
      }
      else {
        iVar3 = 0;
      }
      set_clicked_day(param_1,iVar3);
      for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
        set_clicked_day(param_1,*(undefined4 *)(*(int *)(param_2 + 0x44) + iVar6 * 8));
        set_clicked_day(param_1,*(undefined4 *)(*(int *)(param_2 + 0x44) + iVar6 * 8 + 4));
      }
      if (*(int *)(param_1 + 0xc) == 0) {
        iVar3 = *(int *)(param_2 + 0x20);
      }
      else {
        iVar3 = 0;
      }
      set_clicked_day(param_1,iVar3);
      for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
        iVar5 = iVar6 * 0xc;
        draw_updata_solar_terms(param_1,*(undefined4 *)(*(int *)(param_2 + 0x48) + iVar5));
        set_clicked_day(param_1,*(undefined4 *)(*(int *)(param_2 + 0x48) + iVar5 + 4));
        set_clicked_day(param_1,*(undefined4 *)(*(int *)(param_2 + 0x48) + iVar5 + 8));
      }
      if (*(int *)(param_1 + 0xc) == 0) {
        iVar3 = *(int *)(param_2 + 0xc);
      }
      else {
        iVar3 = 0;
      }
      set_clicked_day(param_1,iVar3);
      for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
        draw_updata_solar_terms(param_1,*(undefined4 *)(*(int *)(param_2 + 0x3c) + iVar6 * 8));
      }
      return;
    }
    iVar5 = *(int *)(param_2 + 0x30);
    puVar4 = (undefined4 *)(iVar5 + iVar3 * 0x10);
    bVar2 = *(byte *)(puVar4 + 2) & 0x3f;
    logo_to_detail_anim_cb(param_1,bVar2);
    if (bVar2 == 0x13) {
      uStack_30 = *puVar4;
      uStack_2c = puVar4[1];
LAB_0c105822:
      reminder_register_delay(param_1,&uStack_30);
    }
    else {
      if (bVar2 < 0x14) {
        if (bVar2 == 3) {
          uStack_30 = *puVar4;
          uStack_2c = puVar4[1];
          goto LAB_0c105822;
        }
        bVar7 = bVar2 == 4;
      }
      else {
        bVar7 = bVar2 == 0x14;
      }
      if (bVar7) {
        draw_updata_solar_terms(param_1,*(undefined4 *)(iVar5 + iVar3 * 0x10));
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}


