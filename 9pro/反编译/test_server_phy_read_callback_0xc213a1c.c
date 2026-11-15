// test_server_phy_read_callback @ 0xc213a1c  (thumb)

void test_server_phy_read_callback(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uStack_a0;
  int iStack_9c;
  uint uStack_98;
  int iStack_94;
  undefined1 auStack_84 [12];
  undefined4 uStack_78;
  int iStack_74;
  int iStack_6c;
  undefined4 uStack_58;
  undefined1 auStack_54 [64];
  
  uStack_58 = 0;
  func_0x0c4349c0(auStack_54,0,0x3c);
  func_0x0c03b094(0,&uStack_98);
  uVar4 = param_2 * 0x15180;
  uStack_a0 = uVar4 + uStack_98;
  iStack_9c = iStack_94 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uStack_98);
  uStack_98 = uStack_a0;
  iStack_94 = iStack_9c;
  func_0x0c0712d4(&uStack_a0,auStack_84);
  if (param_2 == 0) {
    uVar1 = func_0x0c0645e0(0x2c692fd5);
    func_0x0c068350(&uStack_58,0x40,0x2c64bb12,uVar1);
  }
  iVar2 = func_0x0c434888(&uStack_58);
  iVar3 = func_0x0c434888(&uStack_58);
  uVar1 = func_0x0c0645e0(0x2c692fe6);
  func_0x0c068350(auStack_54 + iVar2 + -4,0x40 - iVar3,uVar1,iStack_74 + 1,uStack_78);
  iVar2 = func_0x0c434888(&uStack_58);
  iVar3 = func_0x0c434888(&uStack_58);
  uVar1 = func_0x0c0645e0(*(undefined4 *)(iStack_6c * 4 + 0x2c694f94));
  func_0x0c068350(auStack_54 + iVar2 + -4,0x40 - iVar3,0x2c6584fa,uVar1);
  func_0x0c1f01be(param_1,&uStack_58);
  func_0x0c1bba44(param_1,2);
  func_0x0c1c1158(param_1,&UNK_0c28eaad,7,0);
  return;
}


