//  @ 0xc10b870  (thumb)

undefined4 FUN_0c10b870(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  int iVar7;
  int aiStack_24 [2];
  
  uVar1 = on_create(param_1,aiStack_24);
  iVar7 = aiStack_24[0];
  iVar4 = aiStack_24[0] + 1;
  iVar2 = FUN_0c0ffea4(param_1);
  if (iVar2 < 1) {
    puVar6 = (undefined *)0x0;
    FUN_0c0ffd16(param_1,iVar4);
    iVar7 = 0;
    uVar5 = 0;
  }
  else {
    uVar3 = FUN_0c0fff94(param_1,iVar7 + 2,0);
    FUN_0c0ffec8(param_1,aiStack_24[0] + 1,6);
    iVar7 = new_draw_detail_time(param_1,aiStack_24[0] + 3,0,0);
    uVar5 = func_0x0c0667a4(uVar3,99);
    if (uVar5 != 0) {
      uVar5 = 1;
    }
    iVar2 = func_0x0c0667a4(uVar3,0x72);
    if (iVar2 != 0) {
      uVar5 = uVar5 | 2;
    }
    iVar2 = func_0x0c0667a4(uVar3,0x6c);
    if (iVar2 != 0) {
      uVar5 = uVar5 | 4;
    }
    puVar6 = &UNK_0c188f5d;
    if (0 < iVar7) {
      uVar5 = uVar5 | 8;
    }
  }
  iVar2 = func_0x0c44e9c8(param_1,0x2c64c007);
  if (iVar2 == 0) {
    update_bar_color(param_1,0x2c65c289);
    control_btn_click_handler(param_1,0xfffffffe,0x2c64ae41);
    FUN_0c0ffe22(param_1,0xffffffff);
    func_0x0c476750(param_1,0xfffffffe);
  }
  parse_uorb(param_1,uVar1,1);
  set_btn_click_handler(uVar1);
  FUN_0c0ffc58(uVar1,param_1,1);
  FUN_0c0ffe22(param_1,aiStack_24[0] + 1);
  update_status_bar(param_1,0xfffffffd);
  func_0x0c0f7e16(uVar1,puVar6,uVar5,iVar7);
  return 0;
}


