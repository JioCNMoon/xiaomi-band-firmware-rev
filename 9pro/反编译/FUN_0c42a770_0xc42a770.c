//  @ 0xc42a770  (thumb)

void FUN_0c42a770(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uStack_158;
  undefined1 auStack_154 [48];
  undefined4 uStack_124;
  undefined1 auStack_120 [48];
  undefined4 uStack_f0;
  undefined1 auStack_ec [96];
  undefined4 uStack_8c;
  undefined1 auStack_88 [100];
  
  func_0x0c3be6bc(uRam200cc8b0,1);
  func_0x0c1c2efa(uRam200cc8b0,10,0);
  uRam200cc8b4 = func_0x0c4340b0(uRam200cc8b0,uRam200cc500,1,0);
  func_0x0c1f01a2(uRam200cc8b4,0xffffffff);
  uVar1 = uRam200bd310;
  uRam200cc8d0 = func_0x0c249f74(uRam200cc8b0,0x2c76bc78);
  if (uVar1 == 100) {
    uVar4 = 0x2d;
  }
  else if ((int)uVar1 < 10) {
    uVar4 = 0x59;
  }
  else {
    uVar4 = 0x40;
  }
  func_0x0c1bc8b8(uRam200cc8d0,uRam200cc8b0,1,uVar4,0x53);
  FUN_0c42a6c4(uRam200cc8d0,uRam200bd310 & 0xff);
  uRam200cc8b8 = func_0x0c1debbc(uRam200cc8b0);
  func_0x0c1b913a(uRam200cc8b8,0x27d1);
  func_0x0c2eee14(uRam200cc8b8,0x200cba94,0xff,0);
  func_0x0c1e4450(uRam200cc8b8,0x2c7af0ac,uRam200bd310);
  func_0x0c1bc8b8(uRam200cc8b8,uRam200cc8d0,0x14,0xe,0);
  uVar4 = func_0x0c1debbc(uRam200cc8b0);
  func_0x0c2eee14(uVar4,0x200ca500,0xff,0);
  func_0x0c1e3e08(uVar4,0x2c63643d);
  func_0x0c1bc8b8(uVar4,uRam200cc8b8,0x15,3,0xfffffff6);
  uRam200cc8d4 = uVar4;
  uRam200cc8bc = func_0x0c1debbc(uRam200cc8b0);
  FUN_0c42a670();
  uStack_f0 = 0;
  func_0x0c4349c0(auStack_ec,0,0x60);
  uStack_158 = 0;
  func_0x0c4349c0(auStack_154,0,0x2e);
  uStack_124 = 0;
  func_0x0c4349c0(auStack_120,0,0x2e);
  uStack_8c = 0;
  func_0x0c4349c0(auStack_88,0,0x60);
  fVar5 = (float)func_0x0c24c1e0();
  iVar6 = (int)fVar5;
  iVar7 = (int)((fVar5 - (float)(longlong)iVar6) * 24.0);
  if (iVar6 == 0) {
    uVar4 = func_0x0c0645fa(0x2c6acec6,0x2c6aceb5,iVar7);
    iVar6 = 0x32;
    puVar3 = &uStack_158;
  }
  else {
    uVar4 = func_0x0c0645fa(0x2c6acea6,0x2c6ace96,iVar6);
    func_0x0c068350(&uStack_158,0x32,uVar4,iVar6);
    iVar6 = func_0x0c434888(&uStack_158);
    iVar2 = func_0x0c434888(&uStack_158);
    func_0x0c068350((int)&uStack_158 + iVar6,0x32 - iVar2,0x2c6ba5dc);
    iVar2 = func_0x0c434888(&uStack_158);
    iVar6 = func_0x0c434888(&uStack_158);
    uVar4 = func_0x0c0645fa(0x2c6acec6,0x2c6aceb5,iVar7);
    iVar6 = 0x32 - iVar6;
    puVar3 = (undefined4 *)((int)&uStack_158 + iVar2);
  }
  func_0x0c068350(puVar3,iVar6,uVar4,iVar7);
  uVar4 = func_0x0c0645e0(0x2c6aced6);
  func_0x0c068350(&uStack_f0,100,uVar4,&uStack_158);
  func_0x0c1b913a(uRam200cc8bc,0x130);
  func_0x0c1e3e08(uRam200cc8bc,&uStack_f0);
  func_0x0c2eee14(uRam200cc8bc,0x200ca520,0xff,0);
  func_0x0c1c303a(uRam200cc8bc,0xff999999,0);
  func_0x0c1bc8b8(uRam200cc8bc,uRam200cc8b0,2,0,0xa8);
  iRam200cc8c0 = func_0x0c1f02b4(uRam200cc8b0);
  func_0x0c1f5ad4(iRam200cc8c0,0,uRam200cc4f4,0,0,0,1);
  func_0x0c1f67f8(iRam200cc8c0,2);
  func_0x0c1bc8b8(iRam200cc8c0,uRam200cc8bc,0xe,0,0x14);
  func_0x0c1c1158(*(undefined4 *)(iRam200cc8c0 + 0x60),&UNK_0c2cc0e5,7,1);
  func_0x0c2eee14(*(undefined4 *)(iRam200cc8c0 + 0x50),0x200c90a8,0xff,0);
  func_0x0c1c2f4a(iRam200cc8c0,0xff,0);
  uRam200cc8c4 = func_0x0c1debbc(uRam200cc8b0);
  FUN_0c42a670();
  uVar8 = func_0x0c486004(uVar1);
  uVar8 = func_0x0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x7a6f4dea,0x404d7bd3);
  func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40590000);
  fVar5 = (float)func_0x0c4866c8();
  iVar6 = (int)fVar5;
  iVar7 = (int)((fVar5 - (float)(longlong)iVar6) * 24.0);
  if (iVar6 == 0) {
    uVar4 = func_0x0c0645fa(0x2c6acec6,0x2c6aceb5,iVar7);
    iVar6 = 0x32;
    puVar3 = &uStack_124;
  }
  else {
    uVar4 = func_0x0c0645fa(0x2c6acea6,0x2c6ace96,iVar6);
    func_0x0c068350(&uStack_124,0x32,uVar4,iVar6);
    iVar6 = func_0x0c434888(&uStack_124);
    iVar2 = func_0x0c434888(&uStack_124);
    func_0x0c068350(auStack_120 + iVar6 + -4,0x32 - iVar2,0x2c6ba5dc);
    iVar2 = func_0x0c434888(&uStack_124);
    iVar6 = func_0x0c434888(&uStack_124);
    uVar4 = func_0x0c0645fa(0x2c6acec6,0x2c6aceb5,iVar7);
    iVar6 = 0x32 - iVar6;
    puVar3 = (undefined4 *)(auStack_120 + iVar2 + -4);
  }
  func_0x0c068350(puVar3,iVar6,uVar4,iVar7);
  uVar4 = func_0x0c0645e0(0x2c6acee7);
  func_0x0c068350(&uStack_8c,100,uVar4,&uStack_124);
  func_0x0c1e3e08(uRam200cc8c4,&uStack_8c);
  func_0x0c1baf58(uRam200cc8c4,0x130,0x27d1);
  func_0x0c1e44d8(uRam200cc8c4,0);
  func_0x0c2eee14(uRam200cc8c4,0x200ca520,0xff,0);
  func_0x0c1c303a(uRam200cc8c4,0xff999999,0);
  func_0x0c1bc8b8(uRam200cc8c4,iRam200cc8c0,0xe,0,8);
  iRam200cc8c8 = func_0x0c1f02b4(uRam200cc8b0);
  func_0x0c1f5ad4(iRam200cc8c8,0,uRam200cc4fc,0,0,0,0);
  func_0x0c1f67f8(iRam200cc8c8,0);
  func_0x0c1bc8b8(iRam200cc8c8,uRam200cc8c4,0xe,0,0x14);
  func_0x0c1c1158(iRam200cc8c8,&UNK_0c2c88a5,7,0);
  func_0x0c2eee14(*(undefined4 *)(iRam200cc8c8 + 0x50),0x200c90a8,0xff,0);
  func_0x0c1c2f4a(iRam200cc8c8,0xff,0);
  uRam200cc8cc = func_0x0c1deba0(uRam200cc8b0);
  func_0x0c1e17d8(uRam200cc8cc,0x2c6ad2b3);
  func_0x0c1bc8b8(uRam200cc8cc,iRam200cc8c8,0xe,0,0x20);
  func_0x0c1bba44(uRam200cc8cc,2);
  func_0x0c1c1158(uRam200cc8cc,&UNK_0c2c6d7d,7,0);
  return;
}


