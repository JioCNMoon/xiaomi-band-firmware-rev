//  @ 0xc3ec3f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3ec3f8(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r5;
  undefined4 uVar7;
  int unaff_r7;
  undefined4 unaff_r8;
  int iVar8;
  undefined4 uVar9;
  
  iVar6 = param_1[2];
  uVar7 = param_1[3];
  param_1[4] = iVar6;
  param_1[5] = unaff_r5;
  param_1[6] = unaff_r7;
  if ((param_1 + 7 == (int *)0x0) || (iVar8 = param_1[7], iVar8 == 0)) {
    uVar5 = 0x2c75a352;
    uVar7 = uRam0c3ec3e0;
    uVar9 = _FUN_0c3ec3dc;
  }
  else {
    piVar1 = (int *)FUN_0c3e93dc(iVar6,param_2,*param_1,0xc3ec5bc);
    *piVar1 = iVar8;
    uVar5 = *(undefined4 *)(unaff_r5 + 4);
    uVar9 = *(undefined4 *)(unaff_r5 + 8);
    iVar8 = FUN_0c3e93dc(iVar6);
    *(undefined4 *)(iVar8 + 4) = uVar5;
    *(undefined4 *)(iVar8 + 8) = uVar9;
    iVar8 = *(int *)(unaff_r5 + 0xc);
    if (iVar8 != 0) {
      func_0x0c107ff0(iVar6,0x2c7593b7);
      func_0x0c108f0e(iVar6,_goto_countdown_page);
      iVar2 = func_0x0c0ffea4(iVar6,0xffffffff);
      if (iVar2 < 1) {
        func_0x0c107ff0(iVar6,0x2c7593b7);
        piVar1 = (int *)func_0x0c10a58c(iVar6,8,1);
        func_0x0c4349c0(piVar1,0,8);
        uVar9 = _goto_countdown_page;
        *piVar1 = iVar8;
        func_0x0c109c44(iVar6,uVar9);
      }
      else {
        piVar1 = (int *)func_0x0c106e58(iVar6,0xffffffff);
        *piVar1 = iVar8;
      }
      func_0x0c0ffd16(iVar6,0xfffffffe);
    }
    func_0x0c44ea10(iVar6,_FUN_0c3ec3f8,&UNK_0c478a79);
    func_0x0c0ffd16(iVar6,0xfffffffe);
    func_0x0c468880(iVar6,0x2c74e670,0x2c75a36e,uRam0c3ec3fc);
    func_0x0c0ffd16(iVar6,0xfffffffe);
    func_0x0c10889c(iVar6,_goto_countdown_page,0x2c75a37a);
    func_0x0c10889c(iVar6,0xffffffff,0x2c64ae2e);
    func_0x0c10a8ce(iVar6,0xc46d7fd,0);
    func_0x0c1097be(iVar6,0xfffffffe,0x2c75a382);
    func_0x0c0ffd16(iVar6,0xfffffffd);
    func_0x0c468880(iVar6,0x2c74d2bc,0x2c75a38a,0x2c75c050);
    func_0x0c0ffd16(iVar6,0xfffffffe);
    func_0x0c10889c(iVar6,_goto_countdown_page,0x2c75a37a);
    func_0x0c10889c(iVar6,0xffffffff,0x2c64ae2e);
    func_0x0c10a8ce(iVar6,0xc46d80d,0);
    func_0x0c1097be(iVar6,0xfffffffe,0x2c75a39a);
    func_0x0c0ffd16(iVar6,0xfffffffd);
    func_0x0c468880(iVar6,0x2c74d2fc,0x2c75a3a5,0x2c75c080);
    func_0x0c0ffd16(iVar6,0xfffffffe);
    func_0x0c10889c(iVar6,_goto_countdown_page,0x2c75a37a);
    func_0x0c10889c(iVar6,0xffffffff,0x2c64ae2e);
    func_0x0c10a8ce(iVar6,0xc46d7cd,0);
    func_0x0c1097be(iVar6,0xfffffffe,0x2c75a3b3);
    func_0x0c0ffd16(iVar6,0xfffffffd);
    func_0x0c468880(iVar6,0x2c74e650,0x2c75a3be,0x2c75c0a0);
    func_0x0c0ffd16(iVar6,0xfffffffe);
    func_0x0c10889c(iVar6,_goto_countdown_page,0x2c75a37a);
    func_0x0c10889c(iVar6,0xffffffff,0x2c64ae2e);
    func_0x0c10a8ce(iVar6,0xc46d81d,0);
    func_0x0c1097be(iVar6,0xfffffffe,0x2c75a3c9);
    func_0x0c0ffd16(iVar6,0xfffffffd);
    func_0x0c468880(iVar6,0x2c74e5f0,0x2c75a3d2,0x2c75c070);
    func_0x0c0ffd16(iVar6,0xfffffffe);
    func_0x0c10889c(iVar6,_goto_countdown_page,0x2c75a37a);
    func_0x0c10889c(iVar6,0xffffffff,0x2c64ae2e);
    func_0x0c10a8ce(iVar6,&UNK_0c46d82d,0);
    func_0x0c1097be(iVar6,0xfffffffe,0x2c75a3e2);
    func_0x0c0ffd16(iVar6,0xfffffffd);
    func_0x0c468880(iVar6,0x2c74e6b0,0x2c75a3ee,0x2c75c0c0);
    func_0x0c0ffd16(iVar6,0xfffffffe);
    func_0x0c10889c(iVar6,_goto_countdown_page,0x2c75a37a);
    func_0x0c10889c(iVar6,0xffffffff,0x2c64ae2e);
    func_0x0c10a8ce(iVar6,0xc46d7dd,0);
    func_0x0c1097be(iVar6,0xfffffffe,0x2c75a3fc);
    func_0x0c0ffd16(iVar6,0xfffffffd);
    func_0x0c468880(iVar6,0x2c74e630,0x2c75a406,0x2c75c090);
    func_0x0c0ffd16(iVar6,0xfffffffe);
    func_0x0c10889c(iVar6,_goto_countdown_page,0x2c75a37a);
    func_0x0c10889c(iVar6,0xffffffff,0x2c64ae2e);
    func_0x0c10a8ce(iVar6,0xc46d7ed,0);
    func_0x0c1097be(iVar6,0xfffffffe,0x2c75a417);
    func_0x0c0ffd16(iVar6,0xfffffffd);
    func_0x0c108770(iVar6,1);
    func_0x0c10979e(iVar6,0x2c75a424);
    iVar8 = func_0x0c06756c(uVar7);
    if (iVar8 != 0) {
      iVar2 = func_0x0c434888();
      do {
        if (iVar2 == 0) {
LAB_0c3ec4ac:
          func_0x0c06b0e8(6,0x2c75a43a,0x2c75a462,0x2c75b5e1);
          func_0x0c107ff0(iVar6,iVar8);
          func_0x0c10979e(iVar6,0x2c75a454);
          func_0x0c10ad04(iVar6);
          func_0x0c10887c(iVar6,0x2c64c854);
          func_0x0c10889c(iVar6,0xffffffff,0x2c6848d9);
          uVar9 = func_0x0c0fff38(iVar6,0xffffffff,0);
          *(undefined4 *)(unaff_r7 + 4) = uVar9;
          iVar2 = func_0x0c434888();
          iVar3 = func_0x0c434888(uVar7);
          uVar9 = func_0x0c071170(iVar3 + iVar2 + 2);
          func_0x0c0669b4(uVar9,*(undefined4 *)(unaff_r7 + 4));
          func_0x0c0665b6(uVar9,0x2c79ba32);
          func_0x0c0665b6(uVar9,iVar8);
          func_0x0c0665b6(uVar9,0x2c75a460);
          func_0x0c0ffd16(iVar6,0xfffffffe);
          func_0x0c107ff0(iVar6,uVar9);
          func_0x0c1097be(iVar6,0xfffffffe,0x2c6848d9);
          func_0x0c0ffd16(iVar6,0xfffffffe);
          func_0x0c070790(iVar8);
          func_0x0c070790(uVar9);
          *(undefined **)(*(int *)(iVar6 + 0x10) + 0x9c) = &UNK_0c46a5f5;
          puVar4 = (undefined4 *)FUN_0c3e4a5c(iVar6);
          *puVar4 = unaff_r8;
          func_0x0c10ad04(iVar6);
          func_0x0c10a8ce(iVar6,&UNK_0c46bfd5,0);
          uVar9 = func_0x0c0ffd04(iVar6);
          iVar8 = func_0x0c100138(iVar6,uVar7,0);
          if (iVar8 != 0) {
            func_0x0c108702(iVar6,0x2c75a466,uVar7);
            func_0x0c0ffd9e(iVar6,1);
            item_label_update(iVar6);
            return 0;
          }
          iVar8 = func_0x0c109dcc(iVar6,0,0,uVar9);
          func_0x0c0ffd9e(iVar6,uVar9,0xffffffff);
          func_0x0c0ffd16(iVar6,0xfffffffe);
          if (iVar8 != 0) {
            loader_get_theme_color_group_table(iVar6);
          }
          func_0x0c108770(iVar6,1);
          return 1;
        }
        if (*(char *)(iVar8 + iVar2) == '/') {
          *(undefined1 *)(iVar8 + iVar2 + 1) = 0;
          goto LAB_0c3ec4ac;
        }
        iVar2 = iVar2 + -1;
      } while( true );
    }
    uVar9 = 0x2c75b5e1;
    uVar7 = 0x2c75a462;
    uVar5 = 0x2c6a911d;
  }
  func_0x0c06b0e8(3,uVar5,uVar7,uVar9);
                    /* WARNING: Read-only address (ram,0x0c3ec3dc) is written */
                    /* WARNING: Read-only address (ram,0x0c3ec3e0) is written */
                    /* WARNING: Read-only address (ram,0x0c3ec3f8) is written */
                    /* WARNING: Read-only address (ram,0x0c3ec3fc) is written */
                    /* WARNING: Read-only address (ram,0x0c3ec3dc) is written */
                    /* WARNING: Read-only address (ram,0x0c3ec3e0) is written */
                    /* WARNING: Read-only address (ram,0x0c3ec3f8) is written */
                    /* WARNING: Read-only address (ram,0x0c3ec3fc) is written */
  return 0;
}


