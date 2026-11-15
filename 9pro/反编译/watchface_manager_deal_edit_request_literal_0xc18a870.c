// watchface_manager_deal_edit_request_literal @ 0xc18a870  (thumb)

undefined4 watchface_manager_deal_edit_request_literal(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined2 uStack_98;
  
  uStack_a0 = 0;
  func_0x0c4349c0(&uStack_9c,0,0x7c);
  func_0x0c068350(&uStack_a0,0x7f,0x2c671909,0x2c67160f,0x200be3b2,0x2c77108d,
                  CONCAT13((undefined1)uRam200be3c7,uRam200be3c3._1_3_),4,1);
  func_0x0c0783be(param_2,&uStack_a0);
  func_0x0c06b0e8(6,0x2c671924,0x2c671623,&uStack_a0);
  iVar1 = func_0x0c2fe30c(&uStack_a0,0x26,0x1b6);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c671939,0x2c671623,iVar1);
    return 0xffffffff;
  }
  uStack_ac = uRam200be3c3;
  uStack_a8 = uRam200be3c7;
  uStack_a4 = uRam200be3cb;
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  func_0x0c4349f0(&uStack_a0,param_1 + 0xf,1);
  func_0x0c4349f0((int)&uStack_a0 + 1,&uStack_ac,9);
  func_0x0c06b0e8(6,0x2c67194e,0x2c671623,&uStack_a0);
  iVar2 = func_0x0c2ff0fc(iVar1,&uStack_a0,10);
  if (iVar2 == 10) {
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0xe) << 0x1b)) ||
       (iVar2 = watchface_config_add_portrait_album_image(param_1,iVar1,0), -1 < iVar2)) {
      if (iRam200be198 != 0) {
        iRam200be264 = iRam200be198;
      }
      func_0x0c06b0e8(6,0x2c67197f,0x2c671623,iRam200be264);
      iVar2 = func_0x0c2ff0fc(iVar1,0x200be264,4);
      if (iVar2 == 4) {
        uStack_a0 = 0;
        func_0x0c4349c0(&uStack_9c,0,0x7c);
        if (*(int *)(param_1 + 0x24) == 0) {
          func_0x0c068350(&uStack_a0,0x7f,0x2c6719bc,*(undefined4 *)(param_1 + 0x20));
          func_0x0c06b0e8(6,0x2c6719e0,0x2c671623);
        }
        else {
          func_0x0c068350(&uStack_a0,0x7f,0x2c6719bc);
        }
        func_0x0c06b0e8(6,0x2c6719ff,0x2c671623,&uStack_a0);
        uVar7 = func_0x0c2fe30c(&uStack_a0,1);
        iVar2 = (int)uVar7;
        if (iVar2 < 0) {
          puVar3 = (undefined4 *)func_0x0c064120();
          uVar6 = *puVar3;
          uVar5 = 0x2c671a12;
        }
        else {
          uVar5 = func_0x0c2fe1f4(iVar2,(int)((ulonglong)uVar7 >> 0x20),0,0,2);
          uVar6 = 0;
          func_0x0c06b0e8(6,0x2c671a2e,0x2c671623,uVar5);
          iVar4 = on_destroy(iVar1,iVar2,0,0,uVar5,0);
          func_0x0c2fdba4(iVar2);
          if (-1 < iVar4) goto LAB_0c18a9a2;
          puVar3 = (undefined4 *)func_0x0c064120();
          uVar6 = *puVar3;
          uVar5 = 0x2c671a45;
        }
      }
      else {
        puVar3 = (undefined4 *)func_0x0c064120();
        uVar6 = *puVar3;
        uVar5 = 0x2c6719a3;
      }
      goto LAB_0c18a988;
    }
  }
  else {
    puVar3 = (undefined4 *)func_0x0c064120();
    uVar6 = *puVar3;
    uVar5 = 0x2c67196a;
LAB_0c18a988:
    func_0x0c06b0e8(3,uVar5,0x2c671623,uVar6);
  }
  uVar6 = 0xffffffff;
LAB_0c18a9a2:
  func_0x0c2fdba4(iVar1);
  return uVar6;
}


