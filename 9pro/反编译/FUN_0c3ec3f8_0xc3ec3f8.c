// FUN_0c3ec3f8 @ 0xc3ec3f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3ec3f8(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_r5;
  undefined4 uVar6;
  int unaff_r7;
  undefined4 unaff_r8;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar5 = param_1[2];
  uVar6 = param_1[3];
  param_1[4] = iVar5;
  param_1[5] = unaff_r5;
  param_1[6] = unaff_r7;
  if ((param_1 + 7 == (int *)0x0) || (iVar7 = param_1[7], iVar7 == 0)) {
    uVar6 = 0x2c75a352;
  }
  else {
    piVar1 = (int *)FUN_0c3e93dc(iVar5,param_2,*param_1,0xc3ec5bc);
    *piVar1 = iVar7;
    uVar9 = *(undefined4 *)(unaff_r5 + 4);
    uVar8 = *(undefined4 *)(unaff_r5 + 8);
    iVar7 = FUN_0c3e93dc(iVar5);
    *(undefined4 *)(iVar7 + 4) = uVar9;
    *(undefined4 *)(iVar7 + 8) = uVar8;
    iVar7 = *(int *)(unaff_r5 + 0xc);
    if (iVar7 != 0) {
      update_bar_color(iVar5,0x2c7593b7);
      create_compass_view(iVar5,_goto_countdown_page);
      iVar2 = FUN_0c0ffea4(iVar5,0xffffffff);
      if (iVar2 < 1) {
        update_bar_color(iVar5,0x2c7593b7);
        piVar1 = (int *)FUN_0c10a58c(iVar5,8,1);
        func_0x0c4349c0(piVar1,0,8);
        uVar8 = _goto_countdown_page;
        *piVar1 = iVar7;
        update_status_bar(iVar5,uVar8);
      }
      else {
        piVar1 = (int *)edit_cb(iVar5,0xffffffff);
        *piVar1 = iVar7;
      }
      FUN_0c0ffd16(iVar5,0xfffffffe);
    }
    FUN_0c44ea10(iVar5,_FUN_0c3ec3f8,uRam0c3ec3f4);
    FUN_0c0ffd16(iVar5,0xfffffffe);
    FUN_0c468880(iVar5,0x2c74e670,0x2c75a36e,0x2c75c0b0);
    FUN_0c0ffd16(iVar5,0xfffffffe);
    FUN_0c10889c(iVar5,_goto_countdown_page,0x2c75a37a);
    FUN_0c10889c(iVar5,0xffffffff,0x2c64ae2e);
    ctrl_find_widget_by_id(iVar5,_get_sunrise,0);
    FUN_0c1097be(iVar5,0xfffffffe,0x2c75a382);
    FUN_0c0ffd16(iVar5,0xfffffffd);
    FUN_0c468880(iVar5,_watchface_get_theme_color_group,0x2c75a38a,_FUN_0c3ec418);
    FUN_0c0ffd16(iVar5,0xfffffffe);
    FUN_0c10889c(iVar5,_goto_countdown_page,0x2c75a37a);
    FUN_0c10889c(iVar5,0xffffffff,0x2c64ae2e);
    ctrl_find_widget_by_id(iVar5,0xc46d80d,0);
    FUN_0c1097be(iVar5,0xfffffffe,_FUN_0c3ec428);
    FUN_0c0ffd16(iVar5,0xfffffffd);
    FUN_0c468880(iVar5,0x2c74d2fc,_FUN_0c3ec430,0x2c75c080);
    FUN_0c0ffd16(iVar5,0xfffffffe);
    FUN_0c10889c(iVar5,_goto_countdown_page,0x2c75a37a);
    FUN_0c10889c(iVar5,0xffffffff,0x2c64ae2e);
    ctrl_find_widget_by_id(iVar5,_watchface_on_visible_changed,0);
    FUN_0c1097be(iVar5,0xfffffffe,0x2c75a3b3);
    FUN_0c0ffd16(iVar5,0xfffffffd);
    FUN_0c468880(iVar5,_FUN_0c3ec448,0x2c75a3be,_FUN_0c3ec440);
    FUN_0c0ffd16(iVar5,0xfffffffe);
    FUN_0c10889c(iVar5,_goto_countdown_page,0x2c75a37a);
    FUN_0c10889c(iVar5,0xffffffff,0x2c64ae2e);
    ctrl_find_widget_by_id(iVar5,0xc46d81d,0);
    FUN_0c1097be(iVar5,0xfffffffe,_FUN_0c3ec450);
    FUN_0c0ffd16(iVar5,0xfffffffd);
    FUN_0c468880(iVar5,0x2c74e5f0,0x2c75a3d2,0x2c75c070);
    FUN_0c0ffd16(iVar5,0xfffffffe);
    FUN_0c10889c(iVar5,_goto_countdown_page,0x2c75a37a);
    FUN_0c10889c(iVar5,0xffffffff,0x2c64ae2e);
    ctrl_find_widget_by_id(iVar5,&UNK_0c46d82d,0);
    FUN_0c1097be(iVar5,0xfffffffe,0x2c75a3e2);
    FUN_0c0ffd16(iVar5,0xfffffffd);
    FUN_0c468880(iVar5,0x2c74e6b0,0x2c75a3ee,0x2c75c0c0);
    FUN_0c0ffd16(iVar5,0xfffffffe);
    FUN_0c10889c(iVar5,_goto_countdown_page,0x2c75a37a);
    FUN_0c10889c(iVar5,0xffffffff,0x2c64ae2e);
    ctrl_find_widget_by_id(iVar5,0xc46d7dd,0);
    FUN_0c1097be(iVar5,0xfffffffe,0x2c75a3fc);
    FUN_0c0ffd16(iVar5,0xfffffffd);
    FUN_0c468880(iVar5,0x2c74e630,0x2c75a406,0x2c75c090);
    FUN_0c0ffd16(iVar5,0xfffffffe);
    FUN_0c10889c(iVar5,_goto_countdown_page,0x2c75a37a);
    FUN_0c10889c(iVar5,0xffffffff,0x2c64ae2e);
    ctrl_find_widget_by_id(iVar5,0xc46d7ed,0);
    FUN_0c1097be(iVar5,0xfffffffe,0x2c75a417);
    FUN_0c0ffd16(iVar5,0xfffffffd);
    FUN_0c108770(iVar5,1);
    FUN_0c10979e(iVar5,0x2c75a424);
    iVar7 = FUN_0c06756c(uVar6);
    if (iVar7 != 0) {
      iVar2 = func_0x0c434888();
      do {
        if (iVar2 == 0) {
LAB_0c3ec4ac:
          FUN_0c06b0e8(6,0x2c75a43a,0x2c75a462,_FUN_0c3ec5ec);
          update_bar_color(iVar5,iVar7);
          FUN_0c10979e(iVar5,0x2c75a454);
          FUN_0c10ad04(iVar5);
          FUN_0c10887c(iVar5,0x2c64c854);
          FUN_0c10889c(iVar5,0xffffffff,0x2c6848d9);
          uVar8 = FUN_0c0fff38(iVar5,0xffffffff,0);
          *(undefined4 *)(unaff_r7 + 4) = uVar8;
          iVar2 = func_0x0c434888();
          iVar3 = func_0x0c434888(uVar6);
          uVar8 = FUN_0c071170(iVar3 + iVar2 + 2);
          FUN_0c0669b4(uVar8,*(undefined4 *)(unaff_r7 + 4));
          FUN_0c0665b6(uVar8,0x2c79ba32);
          FUN_0c0665b6(uVar8,iVar7);
          FUN_0c0665b6(uVar8,0x2c75a460);
          FUN_0c0ffd16(iVar5,0xfffffffe);
          update_bar_color(iVar5,uVar8);
          FUN_0c1097be(iVar5,0xfffffffe,0x2c6848d9);
          FUN_0c0ffd16(iVar5,0xfffffffe);
          FUN_0c070790(iVar7);
          FUN_0c070790(uVar8);
          *(undefined **)(*(int *)(iVar5 + 0x10) + 0x9c) = &UNK_0c46a5f5;
          puVar4 = (undefined4 *)FUN_0c3e4a5c(iVar5);
          *puVar4 = unaff_r8;
          FUN_0c10ad04(iVar5);
          ctrl_find_widget_by_id(iVar5,&UNK_0c46bfd5,0);
          uVar8 = FUN_0c0ffd04(iVar5);
          iVar7 = FUN_0c100138(iVar5,uVar6,0);
          if (iVar7 != 0) {
            FUN_0c108702(iVar5,0x2c75a466,uVar6);
            FUN_0c0ffd9e(iVar5,1);
            item_label_update(iVar5);
            return 0;
          }
          iVar7 = FUN_0c109dcc(iVar5,0,0,uVar8);
          FUN_0c0ffd9e(iVar5,uVar8,0xffffffff);
          FUN_0c0ffd16(iVar5,0xfffffffe);
          if (iVar7 != 0) {
            loader_get_theme_color_group_table(iVar5);
          }
          FUN_0c108770(iVar5,1);
          return 1;
        }
        if (*(char *)(iVar7 + iVar2) == '/') {
          *(undefined1 *)(iVar7 + iVar2 + 1) = 0;
          goto LAB_0c3ec4ac;
        }
        iVar2 = iVar2 + -1;
      } while( true );
    }
    uVar6 = 0x2c6a911d;
  }
  FUN_0c06b0e8(3,uVar6,uRam0c3ec3e0,_FUN_0c3ec3dc);
  return 0;
}


