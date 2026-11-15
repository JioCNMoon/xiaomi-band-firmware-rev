//  @ 0xc2700c8  (thumb)

void FUN_0c2700c8(undefined4 param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r9;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  uVar10 = func_0x0c06b470(0);
  func_0x0c06b0e8(6,0x2c6b8933,0x2c6bf31a,0x2c6b90da,uVar10);
  sVar1 = func_0x0c2606ac(5);
  bVar9 = sVar1 == 8;
  if (bVar9) {
    unaff_r9 = 0x200a83f6;
  }
  iVar6 = 0x200a8e14;
  if (bVar9) {
    iVar6 = 0x200a8dd8;
  }
  else {
    unaff_r9 = 0x200a83c6;
  }
  uVar7 = 0;
  if (bVar9) {
    uVar8 = 3;
  }
  else {
    uVar8 = 4;
  }
  do {
    *(uint *)(uVar7 * 0xc + unaff_r9 + 4) = (uint)*(ushort *)(iVar6 + 0xe);
    uVar7 = uVar7 + 1;
    FUN_0c26f464(param_1,iVar6);
    iVar6 = iVar6 + 0x14;
  } while ((uVar7 & 0xffff) < uVar8);
  if (sVar1 != 8) {
    uVar2 = func_0x0c1debbc(param_1);
    func_0x0c2eee14(uVar2,0x200ca520,0x99,0);
    uVar3 = func_0x0c0645e0(0x2c6b895c);
    func_0x0c1e3e08(uVar2,uVar3);
    func_0x0c1bafe2(uVar2,5,0,0xffffffba);
    iVar6 = FUN_0c26bfb4();
    if (iVar6 == 0) {
      func_0x0c06b0e8(3,0x2c6b896f,0x2c6bf31a,0x2c6b90da);
    }
    else {
      uVar2 = func_0x0c1debbc(param_1);
      func_0x0c2eee14(uVar2,0x200ba28c,0xff,0);
      func_0x0c1bafe2(uVar2,5,0,0xffffffe4);
      func_0x0c1b913a(uVar2,0x130);
      func_0x0c1e44d8(uVar2,3);
      func_0x0c1c308a(uVar2,2,0);
      uVar3 = func_0x0c25aa68(*(undefined1 *)(iVar6 + 0x10),1);
      uVar4 = func_0x0c25aa68(*(undefined1 *)(iVar6 + 0x12),0);
      uStack_68 = 0;
      func_0x0c4349c0(auStack_64,0,0x3c);
      uVar5 = func_0x0c0645fa(0x2c6b8997,0x2c6b8988,uVar4);
      func_0x0c068350(&uStack_68,0x3f,uVar5,uVar3,uVar4);
      func_0x0c1e3e08(uVar2,&uStack_68);
      func_0x0c1c30aa(uVar2,0,0);
    }
  }
  return;
}


