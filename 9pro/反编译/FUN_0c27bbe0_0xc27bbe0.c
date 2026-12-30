// FUN_0c27bbe0 @ 0xc27bbe0  (thumb)

void FUN_0c27bbe0(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 unaff_r4;
  int iVar7;
  int unaff_r7;
  int iVar8;
  
  FUN_0c2eee14();
  FUN_0c1c303a();
  FUN_0c27aab4(**(undefined1 **)(unaff_r7 + 0x1c),1);
  vibrate_custom_timer_cb();
  FUN_0c1b913a();
  FUN_0c1bafe2();
  arc_rounded();
  sVar1 = *(short *)(unaff_r7 + 0x22);
  uVar3 = FUN_0c1debbc();
  FUN_0c2eee14(uVar3,0x200c90c0,0xff);
  FUN_0c1c303a(uVar3,0xff999999);
  FUN_0c1b913a(uVar3,0x130);
  vibrate_custom_timer_cb(uVar3,uRam200cdf50);
  FUN_0c1bafe2(uVar3,1);
  arc_rounded(uVar3,unaff_r7 + 0x20);
  *(int *)(unaff_r7 + 0x18) = (int)(short)(sVar1 + *(short *)(unaff_r7 + 0x22) + 0x50);
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r4;
  func_0x0c4349c0(unaff_r7 + 0x2c);
  uVar3 = FUN_0c0645fa(0x2c6b0f4d,0x2c6b0f3b);
  FUN_0c068350(unaff_r7 + 0x28,0x40,uVar3);
  FUN_0c1c3e1c(unaff_r7 + 0xa8);
  *(byte *)(unaff_r7 + 0xcc) = (byte)unaff_r4;
  uVar3 = FUN_0c1c13a8();
  *(undefined4 *)(unaff_r7 + 0xb8) = uVar3;
  *(byte *)(unaff_r7 + 0xd0) = *(byte *)(unaff_r7 + 0xd0) & 0xf8 | (byte)unaff_r4 & 7;
  uVar3 = FUN_0c2f3b20(0x200c90b8);
  *(undefined4 *)(unaff_r7 + 0xac) = uVar3;
  *(undefined1 *)(unaff_r7 + 0xce) = 1;
  FUN_0c1d9f40(unaff_r7 + 0x24,unaff_r7 + 0x28,uVar3,(int)*(short *)(unaff_r7 + 0xc6));
  sVar1 = *(short *)(unaff_r7 + 0x24);
  FUN_0c06b0e8(6,0x2c6b0f16,0x2c6bf31a,0x2c6c0207);
  uVar3 = watch_stress();
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
  do {
    if ((uint)*(byte *)(*(int *)(unaff_r7 + 0x1c) + 8) <= (uint)*(byte *)(unaff_r7 + 0x14)) {
      FUN_0c1c2efa();
      return;
    }
    iVar8 = *(int *)(unaff_r7 + 0x1c) + 0xc;
    iVar7 = (uint)*(byte *)(unaff_r7 + 0x14) * 0xc;
    iVar4 = FUN_0c27ab48(*(undefined1 *)(iVar8 + iVar7));
    *(int *)(unaff_r7 + 8) = iVar4;
    if (iVar4 == 0) {
      FUN_0c06b0e8(3,0x2c6bd80d,0x2c6bf31a,0x2c6bff6e);
LAB_0c27bd60:
      FUN_0c06b0e8(3,0x2c6bd825,0x2c6bf31a,0x2c6c02d9);
    }
    else {
      iVar4 = FUN_0c2f3b20(0x200ba28c);
      sVar2 = *(short *)(iVar4 + 8);
      *(int *)(unaff_r7 + 0x10) = iVar4;
      *(int *)(unaff_r7 + 4) = (int)sVar2;
      iVar4 = FUN_0c258772();
      FUN_0c1baf58(iVar4,0x2064,*(undefined4 *)(unaff_r7 + 4));
      FUN_0c1bbaba(iVar4,0x10);
      *(undefined4 *)(unaff_r7 + 0xa8) = 0;
      func_0x0c4349c0(unaff_r7 + 0xac,0,0x3c);
      uVar6 = *(ushort *)(iVar8 + iVar7 + 2) / 0x3c;
      *(uint *)(unaff_r7 + 4) = uVar6;
      uVar3 = FUN_0c0645fa(0x2c6b0f4d,0x2c6b0f3b,uVar6);
      FUN_0c068350(unaff_r7 + 0xa8,0x40,uVar3,*(undefined4 *)(unaff_r7 + 4));
      uVar3 = FUN_0c1debbc(iVar4);
      FUN_0c1b913a(uVar3,(int)sVar1);
      get_connect_state(uVar3,3);
      vibrate_custom_timer_cb(uVar3,unaff_r7 + 0xa8);
      FUN_0c2eee14(uVar3,0x200c90b8,0x99,0);
      uVar5 = FUN_0c1debbc(iVar4);
      vibrate_custom_timer_cb(uVar5,*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0xc));
      FUN_0c1b913a(uVar5,(int)(short)(0x130 - sVar1));
      get_connect_state(uVar5,3);
      FUN_0c2eee14(uVar5,0x200ba28c,0xe5,0);
      if (*(int *)(unaff_r7 + 0xc) == 1) {
        FUN_0c1c308a(uVar3,1,0);
        FUN_0c1bafe2(uVar3,7,0,0);
        FUN_0c1bafe2(uVar5,8,0,0);
        if (cRam200c9008 == '\t') {
          FUN_0c1b916c(uVar5,(int)(short)(*(short *)(*(int *)(unaff_r7 + 0x10) + 8) -
                                         (short)*(char *)(*(int *)(unaff_r7 + 0x10) + 0xd)));
        }
      }
      else {
        FUN_0c1c308a(uVar3,3,0);
        FUN_0c1bafe2(uVar3,8,0,0);
        FUN_0c1bafe2(uVar5,7,0,0);
      }
      if (iVar4 == 0) goto LAB_0c27bd60;
      FUN_0c1bafe2(iVar4,1,0,*(undefined4 *)(unaff_r7 + 0x18));
      sVar2 = FUN_0c1ba65a(iVar4,0);
      *(int *)(unaff_r7 + 0x18) = (int)(short)(sVar2 + 8 + (short)*(undefined4 *)(unaff_r7 + 0x18));
    }
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
  } while( true );
}


