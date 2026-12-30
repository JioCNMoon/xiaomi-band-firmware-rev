// FUN_0c2ad0d0 @ 0xc2ad0d0  (thumb)

void FUN_0c2ad0d0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  int iStack_74;
  uint uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  if (iRam200cf5d8 == 0) {
    return;
  }
  FUN_0c1c2cf2();
  iStack_74 = 0;
  iVar3 = FUN_0c4536d4(&iStack_74);
  iVar2 = iStack_74;
  if ((iVar3 < 1) || (*(int *)(iStack_74 + 0x14) == 0)) {
    FUN_0c06b0e8(6,0x2c64059b,0x2c6d2f34,0x2c6d4abb);
    uVar4 = FUN_0c1deba0(iRam200cf5d8);
    ingore_call_or_msg(uVar4,0x2c6d166c);
    FUN_0c1bafe2(uVar4,2,0,0x71);
    uVar4 = FUN_0c1debbc(iRam200cf5d8);
    FUN_0c1b913a(uVar4,0x130);
    uVar5 = FUN_0c2f3b20(0x200c90b8);
    FUN_0c1c305a(uVar4,uVar5,0);
    FUN_0c1c303a(uVar4,0xffaaaaaa,0);
    uVar5 = FUN_0c0645e0(0x2c6d1699);
    vibrate_custom_timer_cb(uVar4,uVar5);
    FUN_0c1c308a(uVar4,2,0);
    FUN_0c1bafe2(uVar4,2,0,0xe1);
    goto LAB_0c2ad174;
  }
  uVar4 = FUN_0c1deba0(iRam200cf5d8);
  FUN_0c1bafe2(uVar4,2,0,0x44);
  uVar5 = FUN_0c3beedc(iRam200cf5d8);
  FUN_0c1bafe2(uVar5,2,0,0xab);
  uVar6 = FUN_0c2f3b20(0x200ba284);
  FUN_0c3c8384(uVar5,uVar6,0x2c7af0ac,*(undefined1 *)(iVar2 + 0x10));
  uVar5 = FUN_0c1debbc(iRam200cf5d8);
  FUN_0c2eee14(uVar5,0x200ba28c,0xff,0);
  FUN_0c1bafe2(uVar5,2,0,0xf5);
  uVar6 = FUN_0c1debbc(iRam200cf5d8);
  FUN_0c1c303a(uVar6,0xff999999,0);
  FUN_0c2eee14(uVar6,0x200ca520,0xff,0);
  FUN_0c1c308a(uVar6,2,0);
  FUN_0c1bafe2(uVar6,2,0,0x121);
  bVar1 = *(byte *)(iVar2 + 0x10);
  if (bVar1 < 0x1a) {
    uVar7 = FUN_0c0645e0(0x2c6d2b8f);
    uVar9 = 0xdcc7;
    uVar11 = 0x2c63bb0b;
  }
  else if (bVar1 < 0x33) {
    uVar7 = FUN_0c0645e0(0x2c6d2bd5);
    uVar11 = 0x2c63bb37;
    uVar9 = 0xb0f314;
  }
  else if (bVar1 < 0x51) {
    uVar7 = FUN_0c0645e0(0x2c6d2c19);
    uVar11 = 0x2c63bb62;
    uVar9 = 0xffbb00;
  }
  else {
    uVar7 = FUN_0c0645e0(0x2c6d2c65);
    uVar11 = 0x2c63bb91;
    uVar9 = 0xff8a05;
  }
  FUN_0c1c303a(uVar5,uVar9 | 0xff000000,0);
  ingore_call_or_msg(uVar4,uVar11);
  vibrate_custom_timer_cb(uVar5,uVar7);
  num_connects(&uStack_70);
  uVar12 = FUN_0c2a5580();
  uStack_68 = 0;
  func_0x0c4349c0(auStack_64,0,0x3c);
  uVar10 = *(uint *)(iVar2 + 0xc);
  uVar9 = uStack_70 - uVar10;
  iStack_6c = iStack_6c - (uint)(uStack_70 < uVar10);
  if (iStack_6c < (int)(uint)(uVar9 < 0xe10)) {
    if ((int)(uint)(uVar9 < 0x3c) <= iStack_6c) {
      uVar4 = FUN_0c486984(uVar9,iStack_6c,0x3c,0);
      uVar5 = FUN_0c0645fa(0x2c6d17e2,0x2c6d17e2,uVar4);
      FUN_0c068350(&uStack_68,0x3f,uVar5,uVar4);
      goto LAB_0c2ad2f4;
    }
    puVar8 = (undefined4 *)FUN_0c0645e0(0x2c6d17fa);
  }
  else {
    uVar4 = FUN_0c0645e0(0x2c6d17c8);
    uVar5 = FUN_0c486984(uVar10 - (uint)uVar12,
                         -(int)((ulonglong)uVar12 >> 0x20) - (uint)(uVar10 < (uint)uVar12),0xe10,0);
    FUN_0c068350(&uStack_68,0x3f,uVar4,uVar5,(uVar10 % 0xe10) / 0x3c);
LAB_0c2ad2f4:
    puVar8 = &uStack_68;
  }
  check_support_language(uVar6,0x2c64bb12,puVar8);
LAB_0c2ad174:
  iVar2 = iRam200cf5d8;
  uVar4 = FUN_0c0645e0(0x2c6d31a9);
  uVar4 = FUN_0c2a4fc4(iVar2,uVar4,&UNK_0c32d3ed,0);
  FUN_0c1baf58(uVar4,0x144,0x50);
  uVar5 = FUN_0c3bda80(uVar4);
  FUN_0c1c303a(uVar5,0xff00dcc7,0);
  FUN_0c1bafe2(uVar4,5,0,0xffffffe4);
  if (iStack_74 != 0) {
    FUN_0c07bbb2();
  }
  return;
}


