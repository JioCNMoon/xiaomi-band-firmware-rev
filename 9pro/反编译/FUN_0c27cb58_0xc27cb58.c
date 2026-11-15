//  @ 0xc27cb58  (thumb)

undefined4 FUN_0c27cb58(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uStack_a0;
  int iStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  uVar1 = func_0x0c1debbc();
  func_0x0c2eee14(uVar1,0x200ca520,0xff,0);
  func_0x0c1c303a(uVar1,0xff999999,0);
  uStack_68 = 0;
  func_0x0c4349c0(auStack_64,0,0x3c);
  func_0x0c4349c0(&uStack_94,0,0x2c);
  uVar4 = *(char *)(param_3 + 0x19) * 900;
  uStack_a0 = uVar4 + *(uint *)(param_3 + 0x14);
  iStack_9c = ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,*(uint *)(param_3 + 0x14));
  func_0x0c06e72c(&uStack_a0,&uStack_94);
  iVar6 = iStack_80 + 0x76c;
  iVar7 = iStack_84 + 1;
  iStack_84 = iVar7;
  iStack_80 = iVar6;
  func_0x0c2ea340(&uStack_a0,9);
  if ((uStack_a0 & 0xff) == 1) {
    uVar5 = uStack_8c & 0xff;
    uVar3 = uVar5 - 0xc & 0xff;
    uVar4 = uVar5;
    if ((0xb < uVar5 - 1) && (uVar4 = uVar3, 10 < uVar5 - 0xd)) {
      uVar4 = 0xc;
    }
    if (uVar3 < 0xc) {
      uVar2 = 0x2c6bdc56;
    }
    else {
      uVar2 = 0x2c6bdc76;
    }
    uVar2 = func_0x0c0645e0(uVar2);
  }
  else {
    uVar2 = func_0x0c0645e0(0x2c6bdc38);
    uVar4 = uStack_8c;
  }
  func_0x0c068350(&uStack_68,0x3f,uVar2,iVar6,iVar7,uStack_88,uVar4,uStack_90);
  func_0x0c06b0e8(6,0x2c6bdc96,0x2c6bf31a,0x2c6c0263,iVar6,iVar7,uStack_88,uStack_8c,uStack_90,
                  uStack_94,*(undefined4 *)(param_3 + 0x14),(int)*(char *)(param_3 + 0x19),
                  &uStack_68);
  func_0x0c1e3e08(uVar1,&uStack_68);
  if (cRam200c9008 == '\x11') {
    func_0x0c1c30aa(uVar1,0);
    func_0x0c1c308a(uVar1,3,0);
  }
  func_0x0c1b913a(uVar1,0x130);
  func_0x0c1e44d8(uVar1,3);
  return uVar1;
}


