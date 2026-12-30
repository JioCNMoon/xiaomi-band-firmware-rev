// FUN_0c2a7bc8 @ 0xc2a7bc8  (thumb)

void FUN_0c2a7bc8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 auStack_28 [3];
  
  if (-1 < iRam200aa9b8) {
    FUN_0c3ddd24();
    iRam200aa9b8 = -1;
  }
  if (-1 < iRam200aad44) {
    FUN_0c3ddd24();
    iRam200aad44 = -1;
  }
  FUN_0c06b0e8(6,0x2c69209b,0x2c6d0a90,0x2c6d22b6);
  iVar1 = iRam200cf228;
  iVar5 = *(int *)(iRam200cf228 + 0x30);
  if (iVar5 == 0) {
    FUN_0c06b0e8(3,0x2c6d0a9c,0x2c6d0b82,0x2c6d22b6);
  }
  else {
    FUN_0c2a30ec(auStack_28,uRam200cf140);
    iVar3 = *(int *)(iVar1 + 0x18);
    if (iVar3 == 0) {
      uVar2 = FUN_0c1debbc(iVar5);
      iVar5 = iRam200cf228;
      *(undefined4 *)(iVar1 + 0x18) = uVar2;
      uVar4 = *(undefined4 *)(iVar5 + 0x18);
      uVar2 = FUN_0c0645e0(0x2c6d0ab6);
      vibrate_custom_timer_cb(uVar4,uVar2);
      FUN_0c1c308a(*(undefined4 *)(iRam200cf228 + 0x18),2,0);
      uVar4 = *(undefined4 *)(iRam200cf228 + 0x18);
      uVar2 = FUN_0c2f3b20(0x200c90a8);
      FUN_0c1c305a(uVar4,uVar2,0);
    }
    else {
      uVar2 = FUN_0c0645e0(0x2c6d0ab6);
      vibrate_custom_timer_cb(iVar3,uVar2);
      FUN_0c1bbaba(*(undefined4 *)(iRam200cf228 + 0x18),1);
    }
    iVar1 = iRam200cf228;
    if (*(int *)(iRam200cf228 + 0x1c) == 0) {
      uVar2 = FUN_0c1debbc(*(undefined4 *)(iRam200cf228 + 0x30));
      iVar5 = iRam200cf228;
      *(undefined4 *)(iVar1 + 0x1c) = uVar2;
      FUN_0c1b913a(*(undefined4 *)(iVar5 + 0x1c),0x110);
      uVar4 = *(undefined4 *)(iRam200cf228 + 0x1c);
      uVar2 = FUN_0c2f3b20(0x200c9c9c);
      FUN_0c1c305a(uVar4,uVar2,0);
      FUN_0c1c303a(*(undefined4 *)(iRam200cf228 + 0x1c),0xff999999,0);
      FUN_0c1c308a(*(undefined4 *)(iRam200cf228 + 0x1c),2,0);
    }
    else {
      FUN_0c1bbaba(*(int *)(iRam200cf228 + 0x1c),1);
    }
    uVar4 = *(undefined4 *)(iRam200cf228 + 0x1c);
    uVar2 = FUN_0c0645fa(0x2c6d0ade,0x2c6d0ac7,auStack_28[0]);
    check_support_language(uVar4,uVar2,auStack_28[0]);
    FUN_0c1bafe2(*(undefined4 *)(iRam200cf228 + 0x1c),5,0,0xffffffdc);
    watch_sport_swim_outdoor
              (*(undefined4 *)(iRam200cf228 + 0x18),*(undefined4 *)(iRam200cf228 + 0x1c),0xb,0,
               0xfffffffc);
    iVar1 = iRam200cf228;
    iVar5 = *(int *)(iRam200cf228 + 0x34);
    if (iVar5 == 0) {
      uVar2 = FUN_0c1da288(&UNK_0c323d7d,3000);
      *(undefined4 *)(iVar1 + 0x34) = uVar2;
    }
    else {
      *(byte *)(iVar5 + 0x14) = *(byte *)(iVar5 + 0x14) & 0xfe;
      FUN_0c1d86bc();
      FUN_0c1dbae8(*(undefined4 *)(iRam200cf228 + 0x34));
    }
  }
  return;
}


