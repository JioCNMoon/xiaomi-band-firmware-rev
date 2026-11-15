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
  undefined4 uVar7;
  int unaff_r9;
  undefined4 uVar8;
  char in_CY;
  
  if (in_CY != '\0') {
    _FUN_0c3ec3dc = 0x2c75b5e1;
    uRam0c3ec3e0 = 0x2c75a462;
    _FUN_0c3ec3f8 = 0x2c64c85c;
    uRam0c3ec3fc = 0x2c75c0b0;
    _watchface_get_theme_color_group = 0x2c74d2bc;
    uRam0c3ec424 = 0xc46d80d;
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
    func_0x0c0ffd16();
  }
  else {
LAB_0c3ec0ea_2:
    if (unaff_r9 == 0) {
      uVar6 = 0x2c75a352;
      uVar7 = uRam0c3ec3e0;
      uVar8 = _FUN_0c3ec3dc;
      goto LAB_0c3ec0ce;
    }
    piVar1 = (int *)FUN_0c3e93dc();
    *piVar1 = unaff_r9;
    uVar8 = *(undefined4 *)(unaff_r5 + 4);
    uVar7 = *(undefined4 *)(unaff_r5 + 8);
    iVar2 = FUN_0c3e93dc();
    *(undefined4 *)(iVar2 + 4) = uVar8;
    *(undefined4 *)(iVar2 + 8) = uVar7;
    unaff_r5 = *(int *)(unaff_r5 + 0xc);
    if (unaff_r5 != 0) {
      func_0x0c107ff0();
      func_0x0c108f0e();
      iVar2 = func_0x0c0ffea4();
      if (0 < iVar2) {
        piVar1 = (int *)func_0x0c106e58();
        goto LAB_0c3ec3d6;
      }
      func_0x0c107ff0();
      piVar1 = (int *)func_0x0c10a58c();
      func_0x0c4349c0(piVar1,0,8);
      *piVar1 = unaff_r5;
      func_0x0c109c44();
      goto LAB_0c3ec160;
    }
  }
  func_0x0c44ea10();
  func_0x0c0ffd16();
  func_0x0c468880();
  func_0x0c0ffd16();
  func_0x0c10889c();
  func_0x0c10889c();
  func_0x0c10a8ce();
  func_0x0c1097be();
  func_0x0c0ffd16();
  func_0x0c468880();
  func_0x0c0ffd16();
  func_0x0c10889c();
  func_0x0c10889c();
  func_0x0c10a8ce();
  func_0x0c1097be();
  func_0x0c0ffd16();
  func_0x0c468880();
  func_0x0c0ffd16();
  func_0x0c10889c();
  func_0x0c10889c();
  func_0x0c10a8ce();
  func_0x0c1097be();
  func_0x0c0ffd16();
  func_0x0c468880();
  func_0x0c0ffd16();
  func_0x0c10889c();
  func_0x0c10889c();
  func_0x0c10a8ce();
  func_0x0c1097be();
  func_0x0c0ffd16();
  func_0x0c468880();
  func_0x0c0ffd16();
  func_0x0c10889c();
  func_0x0c10889c();
  func_0x0c10a8ce();
  func_0x0c1097be();
  func_0x0c0ffd16();
  func_0x0c468880();
  func_0x0c0ffd16();
  func_0x0c10889c();
  func_0x0c10889c();
  func_0x0c10a8ce();
  func_0x0c1097be();
  func_0x0c0ffd16();
  func_0x0c468880();
  func_0x0c0ffd16();
  func_0x0c10889c();
  func_0x0c10889c();
  func_0x0c10a8ce();
  func_0x0c1097be();
  func_0x0c0ffd16();
  func_0x0c108770();
  func_0x0c10979e();
  iVar2 = func_0x0c06756c(unaff_r6);
  if (iVar2 != 0) {
    iVar3 = func_0x0c434888();
    do {
      if (iVar3 == 0) {
LAB_0c3ec4ac:
        func_0x0c06b0e8(6,0x2c75a43a,0x2c75a462,0x2c75b5e1);
        func_0x0c107ff0();
        func_0x0c10979e();
        func_0x0c10ad04();
        func_0x0c10887c();
        func_0x0c10889c();
        uVar7 = func_0x0c0fff38();
        *(undefined4 *)(unaff_r7 + 4) = uVar7;
        iVar3 = func_0x0c434888();
        iVar4 = func_0x0c434888(unaff_r6);
        uVar7 = func_0x0c071170(iVar4 + iVar3 + 2);
        func_0x0c0669b4(uVar7,*(undefined4 *)(unaff_r7 + 4));
        func_0x0c0665b6(uVar7,0x2c79ba32);
        func_0x0c0665b6(uVar7,iVar2);
        func_0x0c0665b6(uVar7,0x2c75a460);
        func_0x0c0ffd16();
        func_0x0c107ff0();
        func_0x0c1097be();
        func_0x0c0ffd16();
        func_0x0c070790(iVar2);
        func_0x0c070790(uVar7);
        *(undefined **)(*(int *)(unaff_r4 + 0x10) + 0x9c) = &UNK_0c46a5f5;
        puVar5 = (undefined4 *)FUN_0c3e4a5c();
        *puVar5 = unaff_r8;
        func_0x0c10ad04();
        func_0x0c10a8ce();
        func_0x0c0ffd04();
        iVar2 = func_0x0c100138();
        if (iVar2 != 0) {
          func_0x0c108702();
          func_0x0c0ffd9e();
          item_label_update();
          return 0;
        }
        iVar2 = func_0x0c109dcc();
        func_0x0c0ffd9e();
        func_0x0c0ffd16();
        if (iVar2 != 0) {
          loader_get_theme_color_group_table();
        }
        func_0x0c108770();
        return 1;
      }
      if (*(char *)(iVar2 + iVar3) == '/') {
        *(undefined1 *)(iVar2 + iVar3 + 1) = 0;
        goto LAB_0c3ec4ac;
      }
      iVar3 = iVar3 + -1;
    } while( true );
  }
  uVar8 = 0x2c75b5e1;
  uVar7 = 0x2c75a462;
  uVar6 = 0x2c6a911d;
LAB_0c3ec0ce:
  func_0x0c06b0e8(3,uVar6,uVar7,uVar8);
                    /* WARNING: Read-only address (ram,0x0c3ec3dc) is written */
                    /* WARNING: Read-only address (ram,0x0c3ec3e0) is written */
                    /* WARNING: Read-only address (ram,0x0c3ec3f8) is written */
                    /* WARNING: Read-only address (ram,0x0c3ec3fc) is written */
                    /* WARNING: Read-only address (ram,0x0c3ec420) is written */
                    /* WARNING: Read-only address (ram,0x0c3ec424) is written */
                    /* WARNING: Read-only address (ram,0x0c3ec3dc) is written */
                    /* WARNING: Read-only address (ram,0x0c3ec3e0) is written */
                    /* WARNING: Read-only address (ram,0x0c3ec3f8) is written */
                    /* WARNING: Read-only address (ram,0x0c3ec3fc) is written */
                    /* WARNING: Read-only address (ram,0x0c3ec420) is written */
                    /* WARNING: Read-only address (ram,0x0c3ec424) is written */
  return 0;
}


