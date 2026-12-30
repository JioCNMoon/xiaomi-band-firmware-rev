// FUN_0c2767b4 @ 0xc2767b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2767b4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  uint unaff_r5;
  undefined4 *unaff_r7;
  int iVar4;
  uint uVar5;
  
  unaff_r7[1] = *(undefined4 *)(unaff_r4 + 0x18);
  *unaff_r7 = *(undefined4 *)(unaff_r4 + 0x14);
  uVar5 = *(uint *)(unaff_r4 + 0x10);
  uVar1 = FUN_0c2760c0(unaff_r5 >> 0xe);
  unaff_r7[0x16] = 0;
  func_0x0c4349c0(unaff_r7 + 0x17,0,0x3c);
  uVar2 = FUN_0c1debbc(uVar1);
  uVar3 = FUN_0c0645e0(0x2c6bb4e5);
  FUN_0c068350(unaff_r7 + 0x16,0x40,uVar3,unaff_r7[1]);
  vibrate_custom_timer_cb(uVar2,unaff_r7 + 0x16);
  FUN_0c1bafe2(uVar2,2,0,0xad);
  FUN_0c1c308a(uVar2,3,0);
  FUN_0c2eee14(uVar2,0x200cb7ac,0xff,0);
  uVar2 = FUN_0c1debbc(uVar1);
  uVar3 = FUN_0c0645e0(0x2c6bb4f5);
  vibrate_custom_timer_cb(uVar2,uVar3);
  FUN_0c1bafe2(uVar2,2,0,0xfe);
  FUN_0c1c308a(uVar2,3,0);
  FUN_0c2eee14(uVar2,0x200c90b8,0x99,0);
  FUN_0c271064(uVar2);
  iVar4 = *(int *)(unaff_r4 + 4);
  unaff_r7[3] = *(undefined4 *)(unaff_r4 + 0x30);
  unaff_r7[0x16] = 0;
  func_0x0c4349c0(unaff_r7 + 0x17,0,0x3c);
  unaff_r7[0xe] = uVar5;
  uVar2 = FUN_0c260900(0,iVar4,0xc);
  unaff_r7[2] = uVar2;
  unaff_r7[5] = uVar2;
  FUN_0c42ad9c(unaff_r7[0xe],iVar4,unaff_r7 + 0x16,1);
  if (iVar4 == 3) {
    uVar2 = FUN_0c1debbc();
    FUN_0c2eee14(uVar2,0x200cb7ac,0xff,0);
    check_support_language(uVar2,0x2c657cad,uVar5 / 0xe10,(uVar5 / 0x3c) % 0x3c);
  }
  else {
    uVar2 = FUN_0c3beedc(uVar1);
    uVar3 = FUN_0c2f3b20(0x200cb7ac);
    FUN_0c3c8384(uVar2,uVar3,0x2c64bb12,unaff_r7 + 0x16);
    uVar3 = FUN_0c2f3b20(0x200c90a8);
    FUN_0c3c8384(uVar2,uVar3,0x2c64bb12,unaff_r7[2]);
  }
  FUN_0c1bafe2(uVar2,2,0,0x140);
  uVar1 = FUN_0c1debbc(uVar1);
  FUN_0c1bafe2(uVar1,5,0,0xffffffdb);
  if (iVar4 == 3) {
    FUN_0c2621bc();
  }
  else {
    FUN_0c261f04(unaff_r7[3],iVar4,unaff_r7 + 0x16,0x40);
  }
  vibrate_custom_timer_cb(uVar1,unaff_r7 + 0x16);
  FUN_0c2eee14(uVar1,0x200c90b8,0x99,0);
  FUN_0c271064(uVar1);
  FUN_0c06b0e8(6,_FUN_0c2769f4,0x2c6bf31a,0x2c6bc9f6);
  FUN_0c06b0e8(6,_FUN_0c2769fc,0x2c6bf31a,0x2c6bcb21);
  return;
}


