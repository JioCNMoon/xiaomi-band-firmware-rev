//  @ 0xc3ec09c  (thumb)

undefined4 FUN_0c3ec09c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  uVar1 = func_0x0c0fff38(param_1,1,0,0xc3ec114);
  iVar2 = func_0x0c106e58(param_1,2);
  if (iVar2 == 0) {
    uVar1 = 0x2c75a335;
  }
  else {
    piVar3 = (int *)func_0x0c106e58(param_1,3);
    if ((piVar3 == (int *)0x0) || (iVar7 = *piVar3, iVar7 == 0)) {
      uVar1 = 0x2c75a352;
    }
    else {
      piVar4 = (int *)FUN_0c3e93dc(param_1);
      *piVar4 = iVar7;
      iVar9 = piVar3[1];
      iVar8 = piVar3[2];
      iVar7 = FUN_0c3e93dc(param_1);
      *(int *)(iVar7 + 4) = iVar9;
      *(int *)(iVar7 + 8) = iVar8;
      iVar7 = piVar3[3];
      if (iVar7 != 0) {
        func_0x0c107ff0(param_1,0x2c7593b7);
        func_0x0c108f0e(param_1,0xfff0b9d8);
        iVar8 = func_0x0c0ffea4(param_1,0xffffffff);
        if (iVar8 < 1) {
          func_0x0c107ff0(param_1,0x2c7593b7);
          piVar3 = (int *)func_0x0c10a58c(param_1,8,1);
          func_0x0c4349c0(piVar3,0,8);
          *piVar3 = iVar7;
          func_0x0c109c44(param_1,0xfff0b9d8);
        }
        else {
          piVar3 = (int *)func_0x0c106e58(param_1,0xffffffff);
          *piVar3 = iVar7;
        }
        func_0x0c0ffd16(param_1,0xfffffffe);
      }
      func_0x0c44ea10(param_1,0x2c64c85c,&UNK_0c478a79);
      func_0x0c0ffd16(param_1,0xfffffffe);
      func_0x0c468880(param_1,0x2c74e670,0x2c75a36e,0x2c75c0b0,1);
      func_0x0c0ffd16(param_1,0xfffffffe);
      func_0x0c10889c(param_1,0xfff0b9d8,0x2c75a37a);
      func_0x0c10889c(param_1,0xffffffff,0x2c64ae2e);
      func_0x0c10a8ce(param_1,0xc46d7fd,0);
      func_0x0c1097be(param_1,0xfffffffe,0x2c75a382);
      func_0x0c0ffd16(param_1,0xfffffffd);
      func_0x0c468880(param_1,0x2c74d2bc,0x2c75a38a,0x2c75c050,3);
      func_0x0c0ffd16(param_1,0xfffffffe);
      func_0x0c10889c(param_1,0xfff0b9d8,0x2c75a37a);
      func_0x0c10889c(param_1,0xffffffff,0x2c64ae2e);
      func_0x0c10a8ce(param_1,0xc46d80d,0);
      func_0x0c1097be(param_1,0xfffffffe,0x2c75a39a);
      func_0x0c0ffd16(param_1,0xfffffffd);
      func_0x0c468880(param_1,0x2c74d2fc,0x2c75a3a5,0x2c75c080,1);
      func_0x0c0ffd16(param_1,0xfffffffe);
      func_0x0c10889c(param_1,0xfff0b9d8,0x2c75a37a);
      func_0x0c10889c(param_1,0xffffffff,0x2c64ae2e);
      func_0x0c10a8ce(param_1,0xc46d7cd,0);
      func_0x0c1097be(param_1,0xfffffffe,0x2c75a3b3);
      func_0x0c0ffd16(param_1,0xfffffffd);
      func_0x0c468880(param_1,0x2c74e650,0x2c75a3be,0x2c75c0a0,1);
      func_0x0c0ffd16(param_1,0xfffffffe);
      func_0x0c10889c(param_1,0xfff0b9d8,0x2c75a37a);
      func_0x0c10889c(param_1,0xffffffff,0x2c64ae2e);
      func_0x0c10a8ce(param_1,0xc46d81d,0);
      func_0x0c1097be(param_1,0xfffffffe,0x2c75a3c9);
      func_0x0c0ffd16(param_1,0xfffffffd);
      func_0x0c468880(param_1,0x2c74e5f0,0x2c75a3d2,0x2c75c070,1);
      func_0x0c0ffd16(param_1,0xfffffffe);
      func_0x0c10889c(param_1,0xfff0b9d8,0x2c75a37a);
      func_0x0c10889c(param_1,0xffffffff,0x2c64ae2e);
      func_0x0c10a8ce(param_1,&UNK_0c46d82d,0);
      func_0x0c1097be(param_1,0xfffffffe,0x2c75a3e2);
      func_0x0c0ffd16(param_1,0xfffffffd);
      func_0x0c468880(param_1,0x2c74e6b0,0x2c75a3ee,0x2c75c0c0,1);
      func_0x0c0ffd16(param_1,0xfffffffe);
      func_0x0c10889c(param_1,0xfff0b9d8,0x2c75a37a);
      func_0x0c10889c(param_1,0xffffffff,0x2c64ae2e);
      func_0x0c10a8ce(param_1,0xc46d7dd,0);
      func_0x0c1097be(param_1,0xfffffffe,0x2c75a3fc);
      func_0x0c0ffd16(param_1,0xfffffffd);
      func_0x0c468880(param_1,0x2c74e630,0x2c75a406,0x2c75c090,1);
      func_0x0c0ffd16(param_1,0xfffffffe);
      func_0x0c10889c(param_1,0xfff0b9d8,0x2c75a37a);
      func_0x0c10889c(param_1,0xffffffff,0x2c64ae2e);
      func_0x0c10a8ce(param_1,0xc46d7ed,0);
      func_0x0c1097be(param_1,0xfffffffe,0x2c75a417);
      func_0x0c0ffd16(param_1,0xfffffffd);
      func_0x0c108770(param_1,1);
      func_0x0c10979e(param_1,0x2c75a424);
      iVar7 = func_0x0c06756c(uVar1);
      if (iVar7 != 0) {
        iVar8 = func_0x0c434888();
        do {
          if (iVar8 == 0) {
LAB_0c3ec4ac:
            func_0x0c06b0e8(6,0x2c75a43a,0x2c75a462,0x2c75b5e1,iVar7);
            func_0x0c107ff0(param_1,iVar7);
            func_0x0c10979e(param_1,0x2c75a454);
            func_0x0c10ad04(param_1);
            func_0x0c10887c(param_1,0x2c64c854);
            func_0x0c10889c(param_1,0xffffffff,0x2c6848d9);
            uVar5 = func_0x0c0fff38(param_1,0xffffffff,0);
            iVar8 = func_0x0c434888();
            iVar9 = func_0x0c434888(uVar1);
            uVar6 = func_0x0c071170(iVar9 + iVar8 + 2);
            func_0x0c0669b4(uVar6,uVar5);
            func_0x0c0665b6(uVar6,0x2c79ba32);
            func_0x0c0665b6(uVar6,iVar7);
            func_0x0c0665b6(uVar6,0x2c75a460);
            func_0x0c0ffd16(param_1,0xfffffffe);
            func_0x0c107ff0(param_1,uVar6);
            func_0x0c1097be(param_1,0xfffffffe,0x2c6848d9);
            func_0x0c0ffd16(param_1,0xfffffffe);
            func_0x0c070790(iVar7);
            func_0x0c070790(uVar6);
            *(undefined **)(*(int *)(param_1 + 0x10) + 0x9c) = &UNK_0c46a5f5;
            piVar3 = (int *)FUN_0c3e4a5c(param_1);
            *piVar3 = iVar2;
            func_0x0c10ad04(param_1);
            func_0x0c10a8ce(param_1,&UNK_0c46bfd5,0);
            uVar5 = func_0x0c0ffd04(param_1);
            iVar2 = func_0x0c100138(param_1,uVar1,0);
            if (iVar2 != 0) {
              func_0x0c108702(param_1,0x2c75a466,uVar1);
              func_0x0c0ffd9e(param_1,1);
              item_label_update(param_1);
              return 0;
            }
            iVar2 = func_0x0c109dcc(param_1,0,0,uVar5,0,0);
            func_0x0c0ffd9e(param_1,uVar5,0xffffffff);
            func_0x0c0ffd16(param_1,0xfffffffe);
            if (iVar2 != 0) {
              loader_get_theme_color_group_table(param_1);
            }
            func_0x0c108770(param_1,1);
            return 1;
          }
          if (*(char *)(iVar7 + iVar8) == '/') {
            *(undefined1 *)(iVar7 + iVar8 + 1) = 0;
            goto LAB_0c3ec4ac;
          }
          iVar8 = iVar8 + -1;
        } while( true );
      }
      uVar1 = 0x2c6a911d;
    }
  }
  func_0x0c06b0e8(3,uVar1,0x2c75a462,0x2c75b5e1);
  return 0;
}


