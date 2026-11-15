//  @ 0xc2704fc  (thumb)

void FUN_0c2704fc(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ushort uVar6;
  undefined4 uStack_58;
  undefined1 auStack_54 [64];
  
  uRam200a8556 = (uint)uRam200a8cf6;
  FUN_0c26f464(param_1,0x200a8ce8,0x200a8552);
  uRam200a8562 = (uint)uRam200a8d0a;
  FUN_0c26f464(param_1,0x200a8cfc,0x200a855e);
  func_0x0c1f1f64();
  sVar1 = sRam200ba458;
  sVar2 = func_0x0c2606ac(5);
  if (sVar2 == 0) {
    uVar6 = sVar1 * 5;
  }
  else {
    uVar6 = sVar1 * 6;
  }
  uVar3 = func_0x0c1bef90(0x2c6b96b4,param_1);
  func_0x0c1be908();
  func_0x0c1baf58(uVar3,0x130,0x78);
  uVar4 = FUN_0c268f30(uVar3);
  func_0x0c2eee14(uVar4,0x200ca520,0xff,0);
  uStack_58 = 0;
  func_0x0c4349c0(auStack_54,0,0x3c);
  func_0x0c068350(&uStack_58,0x40,0x2c77f1f0,uVar6 / 10);
  to_attr_key(uVar3,&uStack_58);
  func_0x0c066740(&uStack_58,0x40);
  uVar4 = func_0x0c0645e0(0x2c6b8a49);
  uVar5 = func_0x0c0645e0(0x2c6b86e9);
  func_0x0c068350(&uStack_58,0x40,uVar4,uVar5);
  FUN_0c269252(uVar3,&uStack_58);
  func_0x0c1bafe2(uVar3,2,0,0xd8);
  return;
}


