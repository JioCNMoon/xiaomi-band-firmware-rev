// FUN_0c2776e8 @ 0xc2776e8  (thumb)

void FUN_0c2776e8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  undefined1 unaff_r10;
  undefined1 unaff_r11;
  
  func_0x0c1e4450(param_1,0x2c6bbb10,unaff_r10,unaff_r11);
  func_0x0c1c308a(param_1,2,0);
  func_0x0c1b913a(param_1,0x130);
  func_0x0c2eee14(param_1,0x200c90b8,0x99,0);
  func_0x0c1bafe2(param_1,2,0,8);
  uVar1 = func_0x0c1debbc();
  iVar2 = func_0x0c2606ac(0xf);
  uVar3 = iVar2 - 1U & 0xff;
  if (uVar3 < *(byte *)(unaff_r6 + 8)) {
    iVar2 = func_0x0c27ab48(*(undefined1 *)(unaff_r9 + uVar3 * 0xc));
    func_0x0c1e3e08(uVar1,*(undefined4 *)(iVar2 + 0xc));
    func_0x0c1e44d8(uVar1,3);
    func_0x0c1b913a(uVar1,0x130);
  }
  else {
    uVar1 = 0;
  }
  func_0x0c2eee14(uVar1,0x200c90a8,0xff,0);
  func_0x0c1c303a(uVar1,*(uint *)(unaff_r7[3] + 4) | 0xff000000,0);
  func_0x0c1bafe2(uVar1,2,0,0x30);
  if (cRam200c9008 == '\t') {
    iVar2 = func_0x0c1ba7f6(uVar1,0);
    func_0x0c1b916c(uVar1,(int)(short)(*(short *)(iVar2 + 8) - (short)*(char *)(iVar2 + 0xd)));
  }
  FUN_0c271064(uVar1);
  uVar1 = func_0x0c1debbc();
  func_0x0c2eee14(uVar1,0x200cba94,0xff,0);
  uVar4 = func_0x0c2f3b20(0x200cdb30);
  func_0x0c1c305a(uVar1,uVar4,0);
  func_0x0c1bafe2(uVar1,2,0,0xb4);
  unaff_r7[0xe] = 0;
  func_0x0c4349c0(unaff_r7 + 0xf,0,0x1c);
  uVar3 = *(ushort *)(*unaff_r7 + 2) / 0x3c;
  unaff_r7[2] = uVar3;
  uVar4 = func_0x0c0645fa(0x2c6b0f4d,0x2c6b0f3b,uVar3);
  func_0x0c068350(unaff_r7 + 0xe,0x20,uVar4,unaff_r7[2]);
  func_0x0c1e3e08(uVar1,unaff_r7 + 0xe);
  FUN_0c271064(uVar1);
  uVar1 = func_0x0c1debbc();
  func_0x0c2eee14(uVar1,0x200ba28c,0xff,0);
  uVar4 = func_0x0c0645e0(0x2c6b895c);
  func_0x0c1e3e08(uVar1,uVar4);
  func_0x0c1c303a(uVar1,0xff999999,0);
  func_0x0c1bafe2(uVar1,2,0,0x168);
  FUN_0c271064(uVar1);
  uVar1 = func_0x0c1debbc();
  func_0x0c2eee14(uVar1,0x200c90a8,0xff,0);
  func_0x0c1bafe2(uVar1,2,0,0x192);
  FUN_0c271064(uVar1);
  uVar4 = func_0x0c25aa68(*(undefined1 *)(unaff_r7[3] + 0x10),1);
  uVar5 = func_0x0c25aa68(*(undefined1 *)(unaff_r7[3] + 0x12),0);
  unaff_r7[0x16] = 0;
  func_0x0c4349c0(unaff_r7 + 0x17,0,0x3c);
  uVar5 = func_0x0c0645fa(0x2c6b8997,0x2c6b8988,uVar5);
  func_0x0c068350(unaff_r7 + 0x16,0x3f,uVar5,uVar4);
  func_0x0c1e3e08(uVar1,unaff_r7 + 0x16);
  func_0x0c1c30aa(uVar1,0,0);
  uVar3 = *(uint *)(unaff_r4 + 0x3c);
  func_0x0c06b0e8(6,0x2c6bbb16,0x2c6bf31a,0x2c6bc83d);
  iVar2 = *(int *)(*unaff_r7 + 8);
  if ((uVar3 & 0xffff) == 0) {
    unaff_r7[3] = iVar2;
    puVar6 = (undefined1 *)func_0x0c06683a(iVar2,0x2c6bbb61);
    iVar2 = unaff_r7[3];
    if (puVar6 != (undefined1 *)0x0) {
      puVar6[-1] = 0;
      puVar6 = puVar6 + -1;
    }
    FUN_unresolved(0x2c6bbb6e,0x2c6b2c46,iVar2,3);
    if (puVar6 != (undefined1 *)0x0) {
      *puVar6 = 0x2c;
    }
  }
  else {
    FUN_unresolved(0x2c6bbb6e,0x2c6b2c46,iVar2,4);
  }
  func_0x0c27ab2c();
  return;
}


