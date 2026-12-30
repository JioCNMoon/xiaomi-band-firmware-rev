// get_sunrise @ 0xc3ec410  (thumb)

/* WARNING: Instruction at (ram,0x0c3ec39c) overlaps instruction at (ram,0x0c3ec39a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 get_sunrise(uint *param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar8;
  uint unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 uVar9;
  char in_OV;
  
  while (in_OV == '\0') {
    in_OV = SBORROW4(unaff_r4,100);
  }
  uVar8 = (uint)param_1 >> 0x11;
  *param_1 = unaff_r4;
  param_1[1] = uVar8;
  if (0x74 < unaff_r4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r4 < 0x75) {
    uVar8 = (uint)(param_1 + 2) >> 0x11;
    param_1[2] = unaff_r7;
    puVar3 = param_1 + 3;
    do {
    } while (0x74 < unaff_r4);
    if (SBORROW4(unaff_r4,0x74)) {
      uVar8 = (uint)puVar3 >> 0x11;
      *puVar3 = unaff_r5;
      param_1[4] = unaff_r7;
      goto LAB_0c3ec0ea_2;
    }
LAB_0c3ec3d6:
    *puVar3 = unaff_r5;
LAB_0c3ec160:
    FUN_0c0ffd16();
  }
  else {
LAB_0c3ec0ea_2:
    if (unaff_r9 == 0) {
      uVar7 = 0x2c75a352;
      goto LAB_0c3ec0ce;
    }
    piVar1 = (int *)FUN_0c3e93dc();
    *piVar1 = unaff_r9;
    uVar9 = *(undefined4 *)(unaff_r5 + 4);
    uVar7 = *(undefined4 *)(unaff_r5 + 8);
    iVar2 = FUN_0c3e93dc();
    *(undefined4 *)(iVar2 + 4) = uVar9;
    *(undefined4 *)(iVar2 + 8) = uVar7;
    unaff_r5 = *(uint *)(unaff_r5 + 0xc);
    if (unaff_r5 != 0) {
      update_bar_color();
      create_compass_view();
      iVar2 = FUN_0c0ffea4();
      if (0 < iVar2) {
        puVar3 = (uint *)edit_cb();
        goto LAB_0c3ec3d6;
      }
      update_bar_color();
      puVar3 = (uint *)FUN_0c10a58c();
      func_0x0c4349c0(puVar3,0,8);
      *puVar3 = unaff_r5;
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
  iVar2 = FUN_0c06756c(uVar8);
  if (iVar2 != 0) {
    iVar4 = func_0x0c434888();
    do {
      if (iVar4 == 0) {
LAB_0c3ec4ac:
        FUN_0c06b0e8(6,0x2c75a43a,0x2c75a462,_FUN_0c3ec5ec);
        update_bar_color();
        FUN_0c10979e();
        FUN_0c10ad04();
        FUN_0c10887c();
        FUN_0c10889c();
        uVar7 = FUN_0c0fff38();
        *(undefined4 *)(unaff_r7 + 4) = uVar7;
        iVar4 = func_0x0c434888();
        iVar5 = func_0x0c434888(uVar8);
        uVar7 = FUN_0c071170(iVar5 + iVar4 + 2);
        FUN_0c0669b4(uVar7,*(undefined4 *)(unaff_r7 + 4));
        FUN_0c0665b6(uVar7,0x2c79ba32);
        FUN_0c0665b6(uVar7,iVar2);
        FUN_0c0665b6(uVar7,0x2c75a460);
        FUN_0c0ffd16();
        update_bar_color();
        FUN_0c1097be();
        FUN_0c0ffd16();
        FUN_0c070790(iVar2);
        FUN_0c070790(uVar7);
        *(undefined **)(*(int *)(unaff_r4 + 0x10) + 0x9c) = &UNK_0c46a5f5;
        puVar6 = (undefined4 *)FUN_0c3e4a5c();
        *puVar6 = unaff_r8;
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
      if (*(char *)(iVar2 + iVar4) == '/') {
        *(undefined1 *)(iVar2 + iVar4 + 1) = 0;
        goto LAB_0c3ec4ac;
      }
      iVar4 = iVar4 + -1;
    } while( true );
  }
  uVar7 = 0x2c6a911d;
LAB_0c3ec0ce:
  FUN_0c06b0e8(3,uVar7,uRam0c3ec3e0,_FUN_0c3ec3dc);
  return 0;
}


