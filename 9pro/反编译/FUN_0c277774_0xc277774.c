// FUN_0c277774 @ 0xc277774  (thumb)

void FUN_0c277774(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  int *unaff_r7;
  
  FUN_0c1c303a();
  FUN_0c1bafe2();
  if (cRam200c9008 == '\t') {
    FUN_0c1ba7f6();
    FUN_0c1b916c();
  }
  FUN_0c271064();
  uVar1 = FUN_0c1debbc();
  FUN_0c2eee14(uVar1,0x200cba94,0xff,0);
  uVar2 = FUN_0c2f3b20(0x200cdb30);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c1bafe2(uVar1,2,0,0xb4);
  unaff_r7[0xe] = 0;
  func_0x0c4349c0(unaff_r7 + 0xf,0,0x1c);
  uVar6 = *(ushort *)(*unaff_r7 + 2) / 0x3c;
  unaff_r7[2] = uVar6;
  uVar2 = FUN_0c0645fa(0x2c6b0f4d,0x2c6b0f3b,uVar6);
  FUN_0c068350(unaff_r7 + 0xe,0x20,uVar2,unaff_r7[2]);
  vibrate_custom_timer_cb(uVar1,unaff_r7 + 0xe);
  FUN_0c271064(uVar1);
  uVar1 = FUN_0c1debbc();
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  uVar2 = FUN_0c0645e0(0x2c6b895c);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1c303a(uVar1,0xff999999,0);
  FUN_0c1bafe2(uVar1,2,0,0x168);
  FUN_0c271064(uVar1);
  uVar1 = FUN_0c1debbc();
  FUN_0c2eee14(uVar1,0x200c90a8,0xff,0);
  FUN_0c1bafe2(uVar1,2,0,0x192);
  FUN_0c271064(uVar1);
  uVar2 = FUN_0c25aa68(*(undefined1 *)(unaff_r7[3] + 0x10),1);
  uVar3 = FUN_0c25aa68(*(undefined1 *)(unaff_r7[3] + 0x12),0);
  unaff_r7[0x16] = 0;
  func_0x0c4349c0(unaff_r7 + 0x17,0,0x3c);
  uVar3 = FUN_0c0645fa(0x2c6b8997,0x2c6b8988,uVar3);
  FUN_0c068350(unaff_r7 + 0x16,0x3f,uVar3,uVar2);
  vibrate_custom_timer_cb(uVar1,unaff_r7 + 0x16);
  FUN_0c1c30aa(uVar1,0,0);
  uVar6 = *(uint *)(unaff_r4 + 0x3c);
  FUN_0c06b0e8(6,0x2c6bbb16,0x2c6bf31a,0x2c6bc83d);
  iVar5 = *(int *)(*unaff_r7 + 8);
  if ((uVar6 & 0xffff) == 0) {
    unaff_r7[3] = iVar5;
    puVar4 = (undefined1 *)FUN_0c06683a(iVar5,0x2c6bbb61);
    iVar5 = unaff_r7[3];
    if (puVar4 != (undefined1 *)0x0) {
      puVar4[-1] = 0;
      puVar4 = puVar4 + -1;
    }
    FUN_0c2752d0(0x2c6bbb6e,0x2c6b2c46,iVar5,3);
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = 0x2c;
    }
  }
  else {
    FUN_0c2752d0(0x2c6bbb6e,0x2c6b2c46,iVar5,4);
  }
  FUN_0c27ab2c();
  return;
}


