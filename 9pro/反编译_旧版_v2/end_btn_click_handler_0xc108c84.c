// end_btn_click_handler @ 0xc108c84  (thumb)

void end_btn_click_handler(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  do {
    if (param_3 <= param_2) {
      return;
    }
    FUN_0c108b08(param_1,1,param_2,0);
    FUN_0c108b08(param_1,1,param_3,0);
    iVar1 = FUN_0c106924(param_1,0xffffffff,0xfffffffe);
    if (iVar1 == 0) {
      FUN_0c0ffd16(param_1,0xfffffffd);
    }
    else {
      get_next_fest_date(param_1,param_2,param_3);
    }
    uVar3 = param_3 - param_2;
    if (uVar3 == 1) {
      return;
    }
    if ((uVar3 < 100) || (param_4 == 0)) {
      uVar2 = param_2 + param_3 >> 1;
    }
    else {
      uVar2 = (uVar3 >> 2) * 2;
      uVar2 = (param_4 - uVar2 * (param_4 / uVar2)) + (uVar3 >> 2) + param_2;
    }
    FUN_0c108b08(param_1,1,uVar2,0);
    FUN_0c108b08(param_1,1,param_2,0);
    iVar1 = FUN_0c106924(param_1,0xfffffffe,0xffffffff);
    uVar4 = param_2;
    if (iVar1 == 0) {
      FUN_0c0ffd16(param_1,0xfffffffe);
      FUN_0c108b08(param_1,1,param_3,0);
      iVar1 = FUN_0c106924(param_1,0xffffffff,0xfffffffe);
      uVar4 = param_3;
      if (iVar1 != 0) goto LAB_0c108d24;
      FUN_0c0ffd16(param_1,0xfffffffd);
    }
    else {
LAB_0c108d24:
      get_next_fest_date(param_1,uVar2,uVar4);
    }
    if (uVar3 == 2) {
      return;
    }
    uVar4 = param_3 - 1;
    FUN_0c108b08(param_1,1,uVar2,0);
    FUN_0c0ffe22(param_1,0xffffffff);
    FUN_0c108b08(param_1,1,uVar4,0);
    get_next_fest_date(param_1,uVar2,uVar4);
    uVar3 = uVar4;
    uStack_4c = param_2;
    while( true ) {
      while( true ) {
        uVar2 = uStack_4c + 1;
        FUN_0c108b08(param_1,1,uVar2,0);
        iVar1 = FUN_0c106924(param_1,0xffffffff,0xfffffffe);
        if (iVar1 == 0) break;
        if (uVar4 == uVar2) {
          FUN_0c100968(param_1,0x2c64bfe4);
        }
        FUN_0c0ffd16(param_1,0xfffffffe);
        uStack_4c = uVar2;
      }
      while( true ) {
        uVar3 = uVar3 - 1;
        FUN_0c108b08(param_1,1,uVar3,0);
        iVar1 = FUN_0c106924(param_1,0xfffffffd,0xffffffff);
        if (iVar1 == 0) break;
        if (uVar3 < uVar2) {
          FUN_0c100968(param_1,0x2c64bfe4);
        }
        FUN_0c0ffd16(param_1,0xfffffffe);
      }
      if (uVar3 < uVar2) break;
      get_next_fest_date(param_1,uVar2,uVar3);
      uStack_4c = uVar2;
    }
    FUN_0c0ffd16(param_1,0xfffffffe);
    get_next_fest_date(param_1,uVar4,uVar2);
    uVar4 = uVar2 - param_2;
    uVar2 = param_3 - uVar2;
    uVar3 = uStack_4c + 2;
    if (uVar4 < uVar2) {
      end_btn_click_handler(param_1,param_2,uStack_4c,param_4);
    }
    else {
      end_btn_click_handler(param_1,uVar3,param_3,param_4);
      uVar3 = param_2;
      param_3 = uStack_4c;
      uVar4 = uVar2;
    }
    param_2 = uVar3;
    if (uVar4 < param_3 - uVar3 >> 7) {
      uVar5 = func_0x0c03a90a();
      uStack_48 = uVar5;
      uVar5 = func_0x0c06b470(0);
      uStack_40 = uVar5;
      func_0x0c4349f0(&iStack_38,&uStack_48);
      func_0x0c4349f0(&iStack_30,&uStack_40,8);
      param_4 = iStack_38 + iStack_34 + iStack_30 + iStack_2c;
    }
  } while( true );
}


