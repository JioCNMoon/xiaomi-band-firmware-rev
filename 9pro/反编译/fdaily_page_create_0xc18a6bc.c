// fdaily_page_create @ 0xc18a6bc  (thumb)

undefined4 fdaily_page_create(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_98;
  undefined1 auStack_94 [124];
  
  uStack_98 = 0;
  func_0x0c4349c0(auStack_94,0,0x7c);
  func_0x0c068350(&uStack_98,0x7f,0x2c67190c,0x2c67160f,0x200be3b2,
                  CONCAT13((undefined1)uRam200be3c7,uRam200be3c3._1_3_),8,4);
  func_0x0c0783be(param_2,&uStack_98);
  func_0x0c06b0e8(6,0x2c6718a2,0x2c671623,&uStack_98);
  iVar1 = func_0x0c2fe30c(&uStack_98,0x26,0x1b6);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c671841,0x2c671623,*puVar2);
    return 0xffffffff;
  }
  FUN_0c1898c4(param_1,0);
  FUN_0c1898c4(param_1,1);
  iVar3 = worldclock_add_new_item_by_id(iVar1,param_1 + 0xd,uRam200be3c3,uRam200be3c7,uRam200be3cb);
  if (((-1 < iVar3) &&
      ((-1 < (int)((uint)*(byte *)(param_1 + 0xe) << 0x1b) ||
       (iVar3 = watchface_config_add_portrait_album_image(param_1,iVar1,0), -1 < iVar3)))) &&
     ((-1 < (int)((uint)*(byte *)(param_1 + 0xe) << 0x1c) ||
      (iVar3 = watchface_config_add_portrait_album_image(param_1,iVar1,1), -1 < iVar3)))) {
    uVar5 = *(undefined4 *)(param_1 + 0x20);
    uVar6 = 0;
    uStack_98 = 0;
    func_0x0c4349c0(auStack_94,0,0x7c);
    func_0x0c068350(&uStack_98,0x7f,0x2c6718b1,uVar5);
    func_0x0c06b0e8(6,0x2c6718d5,0x2c671623,&uStack_98);
    uVar7 = func_0x0c2fe30c(&uStack_98,1);
    iVar3 = (int)uVar7;
    if (iVar3 < 0) {
      puVar2 = (undefined4 *)func_0x0c064120();
      uVar6 = *puVar2;
      uVar5 = 0x2c6718e2;
    }
    else {
      uVar5 = func_0x0c2fe1f4(iVar3,(int)((ulonglong)uVar7 >> 0x20),0,0,2);
      func_0x0c06b0e8(6,0x2c6718f8,0x2c671623,uVar5);
      iVar4 = on_destroy(iVar1,iVar3,0,0,uVar5,0);
      func_0x0c2fdba4(iVar3);
      if (-1 < iVar4) goto LAB_0c18a776;
      puVar2 = (undefined4 *)func_0x0c064120();
      uVar6 = *puVar2;
      uVar5 = 0x2c67188f;
    }
    func_0x0c06b0e8(3,uVar5,0x2c671623,uVar6);
  }
  uVar6 = 0xffffffff;
LAB_0c18a776:
  func_0x0c2fdba4(iVar1);
  return uVar6;
}


