//  @ 0xc27bb88  (thumb)

void FUN_0c27bb88(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 in_r3;
  undefined4 unaff_r4;
  int iVar6;
  uint uVar7;
  int unaff_r7;
  int iVar8;
  uint uStack00000000;
  
  uStack00000000 = in_r3;
  func_0x0c1bc8b8();
  uVar3 = func_0x0c1debbc();
  func_0x0c2eee14(uVar3,0x200c90c0,0xff);
  func_0x0c1c303a(uVar3,0xff999999);
  func_0x0c1b913a(uVar3,0x130);
  uVar4 = func_0x0c0645e0(0x2c6bd7f6);
  func_0x0c1e3e08(uVar3,uVar4);
  func_0x0c1bafe2(uVar3,1);
  uVar3 = func_0x0c1debbc();
  func_0x0c2eee14(uVar3,0x200c90b8,0xff);
  func_0x0c1c303a(uVar3,0xffffffff);
  uVar4 = __getClass(**(undefined1 **)(unaff_r7 + 0x1c),1);
  func_0x0c1e3e08(uVar3,uVar4);
  func_0x0c1b913a(uVar3,0x130);
  func_0x0c1bafe2(uVar3,1);
  func_0x0c3b4968(uVar3,unaff_r7 + 0x20);
  sVar1 = *(short *)(unaff_r7 + 0x22);
  uVar3 = func_0x0c1debbc();
  func_0x0c2eee14(uVar3,0x200c90c0,0xff);
  func_0x0c1c303a(uVar3,0xff999999);
  func_0x0c1b913a(uVar3,0x130);
  func_0x0c1e3e08(uVar3,uRam200cdf50);
  func_0x0c1bafe2(uVar3,1);
  func_0x0c3b4968(uVar3,unaff_r7 + 0x20);
  *(int *)(unaff_r7 + 0x18) = (int)(short)(sVar1 + *(short *)(unaff_r7 + 0x22) + 0x50);
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r4;
  func_0x0c4349c0(unaff_r7 + 0x2c);
  uVar3 = func_0x0c0645fa(0x2c6b0f4d,0x2c6b0f3b);
  uVar7 = unaff_r7 + 0x28;
  func_0x0c068350(uVar7,0x40,uVar3);
  func_0x0c1c3e1c(unaff_r7 + 0xa8);
  *(byte *)(unaff_r7 + 0xcc) = (byte)unaff_r4;
  uVar3 = func_0x0c1c13a8();
  *(undefined4 *)(unaff_r7 + 0xb8) = uVar3;
  *(byte *)(unaff_r7 + 0xd0) = *(byte *)(unaff_r7 + 0xd0) & 0xf8 | (byte)unaff_r4 & 7;
  uVar3 = func_0x0c2f3b20(0x200c90b8);
  uStack00000000 = (uint)*(short *)(unaff_r7 + 0xc4);
  *(undefined4 *)(unaff_r7 + 0xac) = uVar3;
  *(undefined1 *)(unaff_r7 + 0xce) = 1;
  func_0x0c1d9f40(unaff_r7 + 0x24,uVar7,uVar3,(int)*(short *)(unaff_r7 + 0xc6));
  sVar1 = *(short *)(unaff_r7 + 0x24);
  uStack00000000 = uVar7;
  func_0x0c06b0e8(6,0x2c6b0f16,0x2c6bf31a,0x2c6c0207);
  uVar3 = func_0x0c1baf34();
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
  do {
    if ((uint)*(byte *)(*(int *)(unaff_r7 + 0x1c) + 8) <= (uint)*(byte *)(unaff_r7 + 0x14)) {
      func_0x0c1c2efa();
      return;
    }
    iVar8 = *(int *)(unaff_r7 + 0x1c) + 0xc;
    iVar6 = (uint)*(byte *)(unaff_r7 + 0x14) * 0xc;
    iVar5 = FUN_0c27ab48(*(undefined1 *)(iVar8 + iVar6));
    *(int *)(unaff_r7 + 8) = iVar5;
    if (iVar5 == 0) {
      uStack00000000 = (uint)*(byte *)(iVar8 + iVar6);
      func_0x0c06b0e8(3,0x2c6bd80d,0x2c6bf31a,0x2c6bff6e);
LAB_0c27bd60:
      func_0x0c06b0e8(3,0x2c6bd825,0x2c6bf31a,0x2c6c02d9);
    }
    else {
      iVar5 = func_0x0c2f3b20(0x200ba28c);
      sVar2 = *(short *)(iVar5 + 8);
      *(int *)(unaff_r7 + 0x10) = iVar5;
      *(int *)(unaff_r7 + 4) = (int)sVar2;
      iVar5 = func_0x0c258772();
      func_0x0c1baf58(iVar5,0x2064,*(undefined4 *)(unaff_r7 + 4));
      func_0x0c1bbaba(iVar5,0x10);
      *(undefined4 *)(unaff_r7 + 0xa8) = 0;
      func_0x0c4349c0(unaff_r7 + 0xac,0,0x3c);
      uVar7 = *(ushort *)(iVar8 + iVar6 + 2) / 0x3c;
      *(uint *)(unaff_r7 + 4) = uVar7;
      uVar3 = func_0x0c0645fa(0x2c6b0f4d,0x2c6b0f3b,uVar7);
      func_0x0c068350(unaff_r7 + 0xa8,0x40,uVar3,*(undefined4 *)(unaff_r7 + 4));
      uVar3 = func_0x0c1debbc(iVar5);
      func_0x0c1b913a(uVar3,(int)sVar1);
      func_0x0c1e44d8(uVar3,3);
      func_0x0c1e3e08(uVar3,unaff_r7 + 0xa8);
      func_0x0c2eee14(uVar3,0x200c90b8,0x99,0);
      uVar4 = func_0x0c1debbc(iVar5);
      func_0x0c1e3e08(uVar4,*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0xc));
      func_0x0c1b913a(uVar4,(int)(short)(0x130 - sVar1));
      func_0x0c1e44d8(uVar4,3);
      func_0x0c2eee14(uVar4,0x200ba28c,0xe5,0);
      if (*(int *)(unaff_r7 + 0xc) == 1) {
        func_0x0c1c308a(uVar3,1,0);
        func_0x0c1bafe2(uVar3,7,0,0);
        func_0x0c1bafe2(uVar4,8,0,0);
        if (cRam200c9008 == '\t') {
          func_0x0c1b916c(uVar4,(int)(short)(*(short *)(*(int *)(unaff_r7 + 0x10) + 8) -
                                            (short)*(char *)(*(int *)(unaff_r7 + 0x10) + 0xd)));
        }
      }
      else {
        func_0x0c1c308a(uVar3,3,0);
        func_0x0c1bafe2(uVar3,8,0,0);
        func_0x0c1bafe2(uVar4,7,0,0);
      }
      if (iVar5 == 0) goto LAB_0c27bd60;
      func_0x0c1bafe2(iVar5,1,0,*(undefined4 *)(unaff_r7 + 0x18));
      sVar2 = func_0x0c1ba65a(iVar5,0);
      *(int *)(unaff_r7 + 0x18) = (int)(short)(sVar2 + 8 + (short)*(undefined4 *)(unaff_r7 + 0x18));
    }
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
  } while( true );
}


