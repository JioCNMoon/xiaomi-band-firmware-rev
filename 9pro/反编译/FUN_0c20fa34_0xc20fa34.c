//  @ 0xc20fa34  (thumb)

void FUN_0c20fa34(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iStack_30;
  int iStack_2c;
  
  iVar1 = FUN_0c1f08c0(param_2);
  iVar2 = func_0x0c1c075e();
  if (iVar2 == 0) {
    uVar3 = FUN_0c1deba0(iVar1);
    ingore_call_or_msg(uVar3,0x2c697a09);
    FUN_0c1efff6(uVar3);
    func_0x0c45fe04(0x200cac88);
    if (iRam200cac88 == 0 && iRam200cac8c == 0) {
      iRam200cac88 = 300;
      iRam200cac8c = 0;
    }
    uVar3 = FUN_0c1debbc(iVar1);
    func_0x0c1b913a(uVar3,0xaa);
    get_connect_state(uVar3,3);
    func_0x0c1c308a(uVar3,1,0);
    func_0x0c2eee14(uVar3,0x200cabb4,0xff,0);
    func_0x0c1c303a(uVar3,0xff277af7,0);
    func_0x0c1bafe2(uVar3,1,0x14,0x10);
    uVar4 = func_0x0c0645e0(0x2c6976b0);
    vibrate_custom_timer_cb(uVar3,uVar4);
    if (iVar1 != 0) {
      uVar11 = 0;
      iVar2 = 0x200a3228;
      do {
        uVar3 = func_0x0c3bda64(iVar1);
        func_0x0c1c309a(uVar3,0x28,0);
        func_0x0c434f20(uVar3);
        uVar4 = func_0x0c1c13ec();
        func_0x0c1c2f3a(uVar3,uVar4,0);
        func_0x0c1baf58(uVar3,0x8a,0x40);
        func_0x0c1c1158(uVar3,&UNK_0c294701,7,iVar2);
        uVar4 = FUN_0c1f0224(uVar3);
        uVar6 = func_0x0c2f3b20(0x200ca4f8);
        FUN_0c1f1e9c(uVar4,uVar6,0xff277af7,0x2c7af0ac,(int)*(short *)(iVar2 + -8));
        uVar6 = func_0x0c2f3b20(0x200cabb4);
        uVar7 = func_0x0c1c13a8();
        uVar8 = func_0x0c0645fa(0x2c697ab0,0x2c697a9d,uVar11);
        FUN_0c1f1e9c(uVar4,uVar6,uVar7,uVar8);
        FUN_0c1efff6(uVar4);
        iVar10 = (int)uVar11 >> 1;
        uVar9 = uVar11 & 1;
        uVar11 = uVar11 + 1;
        func_0x0c1bafe2(uVar3,0,uVar9 * 0x96 + 0x13,(int)(short)((short)iVar10 * 0x4c + 0x39));
        iVar2 = iVar2 + 0x10;
      } while (uVar11 != 4);
    }
    puVar5 = (undefined4 *)func_0x0c06e718(0x200cac00);
    uVar3 = FUN_0c1debbc(iVar1);
    func_0x0c2eee14(uVar3,0x200cab94,0xff,0);
    check_support_language(uVar3,0x2c6bc2c8,puVar5[1],*puVar5);
    uVar4 = func_0x0c1c13a8();
    func_0x0c1c303a(uVar3,uVar4,0);
    func_0x0c1bafe2(uVar3,2,0,0x36);
    func_0x0c1bba44(uVar3,1);
    uVar3 = func_0x0c20f6e8(iVar1,0x2c697a77);
    func_0x0c1bafe2(uVar3,6,0xffffffed,0xfffffff3);
    func_0x0c1bba44(uVar3,1);
    uVar4 = func_0x0c20f6e8(iVar1,0x2c697a53);
    func_0x0c1bafe2(uVar4,4,0x13,0xfffffff3);
    func_0x0c1bba44(uVar4,1);
    func_0x0c1c1158(uVar3,&UNK_0c2948bd,7,iVar1);
    func_0x0c1c1158(uVar4,&UNK_0c292e69,7,iVar1);
  }
  uVar3 = func_0x0c1c073c(iVar1,1);
  uVar4 = func_0x0c1c073c(iVar1,6);
  uVar6 = func_0x0c1c073c(iVar1,7);
  uVar7 = func_0x0c1c073c(iVar1,8);
  uVar8 = func_0x0c0645e0(0x2c6976b0);
  vibrate_custom_timer_cb(uVar3,uVar8);
  if (cRam200cac14 == '\0') {
    func_0x0c45fe04(0x200cac88);
    if (iRam200cac88 == 0 && iRam200cac8c == 0) {
      iRam200cac88 = 300;
      iRam200cac8c = 0;
    }
    iVar2 = 2;
    iStack_30 = iRam200cac88;
    iStack_2c = iRam200cac8c;
    do {
      uVar3 = func_0x0c1c073c(iVar1,iVar2);
      iVar2 = iVar2 + 1;
      func_0x0c1bbaba(uVar3,1);
    } while (iVar2 != 6);
    func_0x0c1bba44(uVar4,1);
    func_0x0c1bba44(uVar7,1);
    func_0x0c1bba44(uVar6,1);
  }
  else {
    iStack_30 = iRam200cac00;
    iStack_2c = iRam200cac04;
  }
  if (cRam200cac14 == '\x01') {
    func_0x0c3bda96(uVar6,0x2c697a77);
    iVar2 = 2;
    do {
      uVar3 = func_0x0c1c073c(iVar1,iVar2);
      iVar2 = iVar2 + 1;
      func_0x0c1bba44(uVar3,1);
    } while (iVar2 != 6);
    func_0x0c1bbaba(uVar4,1);
    func_0x0c1bbaba(uVar7,1);
    func_0x0c1bbaba(uVar6,1);
  }
  else {
    func_0x0c3bda96(uVar6,0x2c697a2d);
  }
  puVar5 = (undefined4 *)func_0x0c06e718(&iStack_30);
  check_support_language(uVar4,0x2c657cad,puVar5[2],puVar5[1],*puVar5);
  FUN_0c1f0008(iVar1);
  return;
}


