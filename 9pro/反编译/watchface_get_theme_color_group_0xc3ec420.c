// watchface_get_theme_color_group @ 0xc3ec420  (thumb)

/* WARNING: Instruction at (ram,0x0c3ec39c) overlaps instruction at (ram,0x0c3ec39a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 watchface_get_theme_color_group(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 uVar7;
  char in_CY;
  
  if (in_CY != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r4 < 0x75) {
    unaff_r6 = (uint)param_1 >> 0x11;
    *param_1 = unaff_r7;
    piVar1 = param_1 + 1;
    do {
    } while (0x74 < unaff_r4);
    if (SBORROW4(unaff_r4,0x74)) {
      unaff_r6 = (uint)piVar1 >> 0x11;
      *piVar1 = unaff_r5;
      param_1[2] = unaff_r7;
      goto LAB_0c3ec0ea_2;
    }
LAB_0c3ec3d6:
    *piVar1 = unaff_r5;
LAB_0c3ec160:
    FUN_0c0ffd16();
  }
  else {
LAB_0c3ec0ea_2:
    if (unaff_r9 == 0) {
      uVar6 = 0x2c75a352;
      goto LAB_0c3ec0ce;
    }
    piVar1 = (int *)FUN_0c3e93dc();
    *piVar1 = unaff_r9;
    uVar7 = *(undefined4 *)(unaff_r5 + 4);
    uVar6 = *(undefined4 *)(unaff_r5 + 8);
    iVar2 = FUN_0c3e93dc();
    *(undefined4 *)(iVar2 + 4) = uVar7;
    *(undefined4 *)(iVar2 + 8) = uVar6;
    unaff_r5 = *(int *)(unaff_r5 + 0xc);
    if (unaff_r5 != 0) {
      update_bar_color();
      create_compass_view();
      iVar2 = FUN_0c0ffea4();
      if (0 < iVar2) {
        piVar1 = (int *)edit_cb();
        goto LAB_0c3ec3d6;
      }
      update_bar_color();
      piVar1 = (int *)FUN_0c10a58c();
      func_0x0c4349c0(piVar1,0,8);
      *piVar1 = unaff_r5;
      update_status_bar();
      goto LAB_0c3ec160;
    }
  }
  FUN_0c44ea10();
  FUN_0c0ffd16();
  FUN_0c468880();
  FUN_0c0ffd16();
  FUN_0c10889c();
  FUN_0c10889c();
  ctrl_find_widget_by_id();
  FUN_0c1097be();
  FUN_0c0ffd16();
  FUN_0c468880();
  FUN_0c0ffd16();
  FUN_0c10889c();
  FUN_0c10889c();
  ctrl_find_widget_by_id();
  FUN_0c1097be();
  FUN_0c0ffd16();
  FUN_0c468880();
  FUN_0c0ffd16();
  FUN_0c10889c();
  FUN_0c10889c();
  ctrl_find_widget_by_id();
  FUN_0c1097be();
  FUN_0c0ffd16();
  FUN_0c468880();
  FUN_0c0ffd16();
  FUN_0c10889c();
  FUN_0c10889c();
  ctrl_find_widget_by_id();
  FUN_0c1097be();
  FUN_0c0ffd16();
  FUN_0c468880();
  FUN_0c0ffd16();
  FUN_0c10889c();
  FUN_0c10889c();
  ctrl_find_widget_by_id();
  FUN_0c1097be();
  FUN_0c0ffd16();
  FUN_0c468880();
  FUN_0c0ffd16();
  FUN_0c10889c();
  FUN_0c10889c();
  ctrl_find_widget_by_id();
  FUN_0c1097be();
  FUN_0c0ffd16();
  FUN_0c468880();
  FUN_0c0ffd16();
  FUN_0c10889c();
  FUN_0c10889c();
  ctrl_find_widget_by_id();
  FUN_0c1097be();
  FUN_0c0ffd16();
  FUN_0c108770();
  FUN_0c10979e();
  iVar2 = FUN_0c06756c(unaff_r6);
  if (iVar2 != 0) {
    iVar3 = func_0x0c434888();
    do {
      if (iVar3 == 0) {
LAB_0c3ec4ac:
        FUN_0c06b0e8(6,0x2c75a43a,0x2c75a462,_FUN_0c3ec5ec);
        update_bar_color();
        FUN_0c10979e();
        FUN_0c10ad04();
        FUN_0c10887c();
        FUN_0c10889c();
        uVar6 = FUN_0c0fff38();
        *(undefined4 *)(unaff_r7 + 4) = uVar6;
        iVar3 = func_0x0c434888();
        iVar4 = func_0x0c434888(unaff_r6);
        uVar6 = FUN_0c071170(iVar4 + iVar3 + 2);
        FUN_0c0669b4(uVar6,*(undefined4 *)(unaff_r7 + 4));
        FUN_0c0665b6(uVar6,0x2c79ba32);
        FUN_0c0665b6(uVar6,iVar2);
        FUN_0c0665b6(uVar6,0x2c75a460);
        FUN_0c0ffd16();
        update_bar_color();
        FUN_0c1097be();
        FUN_0c0ffd16();
        FUN_0c070790(iVar2);
        FUN_0c070790(uVar6);
        *(undefined **)(*(int *)(unaff_r4 + 0x10) + 0x9c) = &UNK_0c46a5f5;
        puVar5 = (undefined4 *)FUN_0c3e4a5c();
        *puVar5 = unaff_r8;
        FUN_0c10ad04();
        ctrl_find_widget_by_id();
        FUN_0c0ffd04();
        iVar2 = FUN_0c100138();
        if (iVar2 != 0) {
          FUN_0c108702();
          FUN_0c0ffd9e();
          item_label_update();
          return 0;
        }
        iVar2 = FUN_0c109dcc();
        FUN_0c0ffd9e();
        FUN_0c0ffd16();
        if (iVar2 != 0) {
          loader_get_theme_color_group_table();
        }
        FUN_0c108770();
        return 1;
      }
      if (*(char *)(iVar2 + iVar3) == '/') {
        *(undefined1 *)(iVar2 + iVar3 + 1) = 0;
        goto LAB_0c3ec4ac;
      }
      iVar3 = iVar3 + -1;
    } while( true );
  }
  uVar6 = 0x2c6a911d;
LAB_0c3ec0ce:
  FUN_0c06b0e8(3,uVar6,uRam0c3ec3e0,_FUN_0c3ec3dc);
  return 0;
}


