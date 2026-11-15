//  @ 0xc20f7f4  (thumb)

void FUN_0c20f7f4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iStack_28;
  int iStack_24;
  
  uVar1 = FUN_0c1f08c0(param_2);
  iVar2 = func_0x0c1c075e();
  if (iVar2 == 0) {
    uVar3 = FUN_0c1deba0(uVar1);
    ingore_call_or_msg(uVar3,0x2c697a09);
    FUN_0c1efff6(uVar3);
    func_0x0c45fe04(0x200cac88);
    if (iRam200cac88 == 0 && iRam200cac8c == 0) {
      iRam200cac88 = 300;
      iRam200cac8c = 0;
    }
    uVar3 = FUN_0c1debbc(uVar1);
    func_0x0c1b913a(uVar3,0xaa);
    get_connect_state(uVar3,3);
    func_0x0c1c308a(uVar3,1,0);
    func_0x0c2eee14(uVar3,0x200cabb4,0xff,0);
    func_0x0c1c303a(uVar3,0xff277af7,0);
    func_0x0c1bafe2(uVar3,1,0x14,0x10);
    uVar4 = func_0x0c0645e0(0x2c6976b0);
    vibrate_custom_timer_cb(uVar3,uVar4);
    puVar5 = (undefined4 *)func_0x0c06e718(0x200cac00);
    uVar3 = FUN_0c1debbc(uVar1);
    func_0x0c2eee14(uVar3,0x200cab94,0xff,0);
    check_support_language(uVar3,0x2c6bc2c8,puVar5[1],*puVar5);
    uVar4 = func_0x0c1c13a8();
    func_0x0c1c303a(uVar3,uVar4,0);
    func_0x0c1bafe2(uVar3,2,0,0x36);
    uVar3 = func_0x0c20f6e8(uVar1,0x2c697a2d);
    func_0x0c1bafe2(uVar3,5,0,0xfffffff3);
    uVar4 = func_0x0c20f6e8(uVar1,0x2c697a53);
    func_0x0c1bafe2(uVar4,4,0x13,0xfffffff3);
    func_0x0c1bba44(uVar4,1);
    func_0x0c1c1158(uVar3,&UNK_0c294799,7,uVar1);
    func_0x0c1c1158(uVar4,&UNK_0c292df1,7,uVar1);
  }
  uVar3 = func_0x0c1c073c(uVar1,1);
  uVar4 = func_0x0c1c073c(uVar1,2);
  uVar6 = func_0x0c1c073c(uVar1,3);
  uVar7 = func_0x0c1c073c(uVar1,4);
  uVar8 = func_0x0c0645e0(0x2c6976b0);
  vibrate_custom_timer_cb(uVar3,uVar8);
  if (cRam200cac14 == '\0') {
    func_0x0c45fe04(0x200cac88);
    if (iRam200cac88 == 0 && iRam200cac8c == 0) {
      iRam200cac88 = 300;
      iRam200cac8c = 0;
    }
    iStack_28 = iRam200cac88;
    iStack_24 = iRam200cac8c;
    func_0x0c1bba44(uVar7,1);
    func_0x0c1bafe2(uVar6,5,0,0xfffffff3);
  }
  else {
    iStack_28 = iRam200cac00;
    iStack_24 = iRam200cac04;
  }
  if (cRam200cac14 == '\x01') {
    func_0x0c3bda96(uVar6,0x2c697a77);
    func_0x0c1bbaba(uVar7,1);
    func_0x0c1bafe2(uVar6,6,0xffffffed,0xfffffff3);
  }
  else {
    func_0x0c3bda96(uVar6,0x2c697a2d);
  }
  puVar5 = (undefined4 *)func_0x0c06e718(&iStack_28);
  check_support_language(uVar4,0x2c657cad,puVar5[2],puVar5[1],*puVar5);
  FUN_0c1f0008(uVar1);
  return;
}


