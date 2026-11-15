//  @ 0xc2776d8  (thumb)

void FUN_0c2776d8(undefined1 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  
  uVar1 = func_0x0c2606ac(0x10);
  uVar2 = func_0x0c1debbc();
  func_0x0c1e4450(uVar2,0x2c6bbb10,param_1,uVar1);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1b913a(uVar2,0x130);
  func_0x0c2eee14(uVar2,0x200c90b8,0x99,0);
  func_0x0c1bafe2(uVar2,2,0,8);
  uVar2 = func_0x0c1debbc();
  iVar3 = func_0x0c2606ac(0xf);
  uVar4 = iVar3 - 1U & 0xff;
  if (uVar4 < *(byte *)(unaff_r6 + 8)) {
    iVar3 = func_0x0c27ab48(*(undefined1 *)(unaff_r9 + uVar4 * 0xc));
    func_0x0c1e3e08(uVar2,*(undefined4 *)(iVar3 + 0xc));
    func_0x0c1e44d8(uVar2,3);
    func_0x0c1b913a(uVar2,0x130);
  }
  else {
    uVar2 = 0;
  }
  func_0x0c2eee14(uVar2,0x200c90a8,0xff,0);
  func_0x0c1c303a(uVar2,*(uint *)(unaff_r7[3] + 4) | 0xff000000,0);
  func_0x0c1bafe2(uVar2,2,0,0x30);
  if (cRam200c9008 == '\t') {
    iVar3 = func_0x0c1ba7f6(uVar2,0);
    func_0x0c1b916c(uVar2,(int)(short)(*(short *)(iVar3 + 8) - (short)*(char *)(iVar3 + 0xd)));
  }
  FUN_0c271064(uVar2);
  uVar2 = func_0x0c1debbc();
  func_0x0c2eee14(uVar2,0x200cba94,0xff,0);
  uVar5 = func_0x0c2f3b20(0x200cdb30);
  func_0x0c1c305a(uVar2,uVar5,0);
  func_0x0c1bafe2(uVar2,2,0,0xb4);
  unaff_r7[0xe] = 0;
  func_0x0c4349c0(unaff_r7 + 0xf,0,0x1c);
  uVar4 = *(ushort *)(*unaff_r7 + 2) / 0x3c;
  unaff_r7[2] = uVar4;
  uVar5 = func_0x0c0645fa(0x2c6b0f4d,0x2c6b0f3b,uVar4);
  func_0x0c068350(unaff_r7 + 0xe,0x20,uVar5,unaff_r7[2]);
  func_0x0c1e3e08(uVar2,unaff_r7 + 0xe);
  FUN_0c271064(uVar2);
  uVar2 = func_0x0c1debbc();
  func_0x0c2eee14(uVar2,0x200ba28c,0xff,0);
  uVar5 = func_0x0c0645e0(0x2c6b895c);
  func_0x0c1e3e08(uVar2,uVar5);
  func_0x0c1c303a(uVar2,0xff999999,0);
  func_0x0c1bafe2(uVar2,2,0,0x168);
  FUN_0c271064(uVar2);
  uVar2 = func_0x0c1debbc();
  func_0x0c2eee14(uVar2,0x200c90a8,0xff,0);
  func_0x0c1bafe2(uVar2,2,0,0x192);
  FUN_0c271064(uVar2);
  uVar5 = func_0x0c25aa68(*(undefined1 *)(unaff_r7[3] + 0x10),1);
  uVar6 = func_0x0c25aa68(*(undefined1 *)(unaff_r7[3] + 0x12),0);
  unaff_r7[0x16] = 0;
  func_0x0c4349c0(unaff_r7 + 0x17,0,0x3c);
  uVar6 = func_0x0c0645fa(0x2c6b8997,0x2c6b8988,uVar6);
  func_0x0c068350(unaff_r7 + 0x16,0x3f,uVar6,uVar5);
  func_0x0c1e3e08(uVar2,unaff_r7 + 0x16);
  func_0x0c1c30aa(uVar2,0,0);
  uVar4 = *(uint *)(unaff_r4 + 0x3c);
  func_0x0c06b0e8(6,0x2c6bbb16,0x2c6bf31a,0x2c6bc83d);
  iVar3 = *(int *)(*unaff_r7 + 8);
  if ((uVar4 & 0xffff) == 0) {
    unaff_r7[3] = iVar3;
    puVar7 = (undefined1 *)func_0x0c06683a(iVar3,0x2c6bbb61);
    iVar3 = unaff_r7[3];
    if (puVar7 != (undefined1 *)0x0) {
      puVar7[-1] = 0;
      puVar7 = puVar7 + -1;
    }
    FUN_unresolved(0x2c6bbb6e,0x2c6b2c46,iVar3,3);
    if (puVar7 != (undefined1 *)0x0) {
      *puVar7 = 0x2c;
    }
  }
  else {
    FUN_unresolved(0x2c6bbb6e,0x2c6b2c46,iVar3,4);
  }
  func_0x0c27ab2c();
  return;
}


