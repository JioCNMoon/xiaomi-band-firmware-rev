// FUN_0c26c122 @ 0xc26c122  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c26c122(void)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  int unaff_r5;
  int *unaff_r7;
  undefined2 uVar15;
  uint unaff_r11;
  
  sVar4 = FUN_0c2606ac();
  FUN_0c06b0e8(6,0x2c6b7d1a,0x2c6b3184,0x2c6b9423);
  if (sVar4 == 0) {
    uVar5 = FUN_0c1debbc();
    FUN_0c1baf58(uVar5,0xca,0x2a);
    FUN_0c2eee14(uVar5,0x200ba28c,0xff,0);
    uVar6 = FUN_0c0645e0(0x2c6b0909);
    vibrate_custom_timer_cb(uVar5,uVar6);
    uVar6 = FUN_0c44f104();
    FUN_0c3bfb10(uVar6,_FUN_0c26c4a8);
    FUN_0c1c30aa(uVar6,0,0);
    iVar7 = FUN_0c2e6c74();
    if (iVar7 == 0) {
      FUN_0c1c308a(uVar5,1,0);
      FUN_0c1bafe2(uVar5,1,0x10,7);
      uVar12 = 0xfffffff0;
      uVar10 = 3;
    }
    else {
      FUN_0c1c308a(uVar5,3,0);
      FUN_0c1bafe2(uVar5,3,0xfffffff0,7);
      uVar12 = 0x10;
      uVar10 = 1;
    }
    FUN_0c1bafe2(uVar6,uVar10,uVar12,7);
  }
  else {
    uVar5 = 0;
  }
  uVar6 = FUN_0c1deba0();
  ingore_call_or_msg(uVar6,0x2c6b7d2f);
  FUN_0c1bafe2(uVar6,7,0,0xffffffdc);
  if (unaff_r11 == 0) {
    FUN_0c1c2fca(uVar6,0x66);
  }
  else {
    FUN_0c1bba44(uVar6,2);
    FUN_0c1be9dc(uVar6,0x1e);
    close_sync_timer(uVar6,&UNK_0c2d9409,4,0);
  }
  uVar6 = FUN_0c1deba0();
  ingore_call_or_msg(uVar6,0x2c6b7d55);
  FUN_0c1bafe2(uVar6,8,0,0xffffffdc);
  if (unaff_r11 < *unaff_r7 - 1U) {
    FUN_0c1bba44(uVar6,2);
    FUN_0c1be9dc(uVar6,0x1e);
    close_sync_timer(uVar6,&UNK_0c2d942d,4,0);
  }
  else {
    FUN_0c1c2fca(uVar6,0x66,0);
  }
  uVar6 = FUN_0c1debbc();
  FUN_0c1b913a(uVar6,0x130);
  FUN_0c2eee14(uVar6,0x200c9c9c,0xff,0);
  get_connect_state(uVar6,3);
  vibrate_custom_timer_cb(uVar6,*(undefined4 *)(unaff_r7[3] + 8));
  FUN_0c1bafe2(uVar6,4,0x10);
  iVar7 = FUN_0c1debbc();
  FUN_0c2eee14(iVar7,0x200c9098,0x99,0);
  if (sVar4 == 0) {
    uVar6 = 0xffffffe5;
  }
  else {
    uVar6 = 0xffffffda;
  }
  FUN_0c1bafe2(iVar7,4,0x10);
  unaff_r7[0x18] = 0;
  func_0x0c4349c0(unaff_r7 + 0x19,0,0x3c);
  uVar15 = *(undefined2 *)(unaff_r5 + 2);
  if (sVar4 == 1) {
    if (*(char *)(unaff_r5 + 1) == '\0') {
      uVar10 = FUN_0c0645fa(0x2c6b0e23,0x2c6b0e14,uVar15);
    }
    else {
      uVar10 = FUN_0c0645fa(0x2c6b0e41,0x2c6b0e31,uVar15);
    }
    FUN_0c068350(unaff_r7 + 0x18,0x40,uVar10,0);
  }
  else {
    if (*(char *)(unaff_r5 + 1) == '\0') {
      uVar12 = 0x2c6b0e16;
      uVar10 = 0x2c6b0e25;
    }
    else {
      uVar12 = 0x2c6b0e33;
      uVar10 = 0x2c6b0e43;
    }
    uVar10 = FUN_0c0645fa(uVar10,uVar12,uVar15);
    FUN_0c068350(unaff_r7 + 0x18,0x40,uVar10,*(undefined2 *)(unaff_r5 + 2));
  }
  vibrate_custom_timer_cb(iVar7,unaff_r7 + 0x18);
  uVar10 = FUN_0c1debbc();
  FUN_0c2eee14(uVar10,0x200c9098,0x99,0);
  unaff_r7[5] = 0;
  func_0x0c4349c0(unaff_r7 + 6,0,0x1c);
  uVar12 = FUN_0c0645e0(0x2c6b7d7b);
  FUN_0c068350(unaff_r7 + 5,0x1f,uVar12,unaff_r7[1]);
  vibrate_custom_timer_cb(uVar10,unaff_r7 + 5);
  FUN_0c1bafe2(uVar10,6,0xfffffff0,uVar6);
  iVar8 = FUN_0c2e6c74();
  if (iVar8 != 0) {
    FUN_0c1bafe2(iVar7,6,0xfffffff0,uVar6);
    FUN_0c1bafe2(uVar10,4,0x10,uVar6);
  }
  if (sVar4 == 1) {
    iVar8 = FUN_0c3c8430();
    FUN_0c1baf58(iVar8,0x130,8);
    FUN_0c434d78(iVar8);
    FUN_0c1c2f4a(iVar8,0x66,0);
    FUN_0c1c2f3a(iVar8,0xffffe61b,0);
    FUN_0c1c309a(iVar8,100,0);
    FUN_0c1c2f3a(iVar8,0xffffe61b,0x20000);
    FUN_0c1dbc78(iVar8,0,*(undefined2 *)(unaff_r5 + 2));
    FUN_0c1dbc38(iVar8,0);
    FUN_0c1bafe2(iVar8,5,0,0xffffffe4);
    *(uint *)(iVar7 + 0x10) = (uint)*(byte *)(unaff_r5 + 1);
    FUN_0c25d938(iVar7,0x60,&UNK_0c2d9535,iVar8);
  }
  else {
    iVar8 = 0;
  }
  iVar7 = healthStepProgress();
  FUN_0c1bafe2(iVar7,2,0,0x38);
  FUN_0c068350(0x200cd910,0x40,0x2c6b7d8e,*(undefined4 *)(unaff_r7[3] + 4));
  func_0x0c4349c0(unaff_r7 + 0xd,0,0x2c);
  uVar15 = 1;
  *(undefined2 *)(unaff_r7 + 0xf) = 1;
  bVar1 = *(byte *)(unaff_r7[3] + 1);
  unaff_r7[0xe] = 0x2c6564ea;
  *(ushort *)((int)unaff_r7 + 0x3e) = (ushort)bVar1;
  unaff_r7[0xd] = 0x200cd910;
  *(undefined2 *)(unaff_r7 + 0x10) = 100;
  unaff_r7[0x11] = 1;
  if (sVar4 == 0) {
    if (*(ushort *)(unaff_r7[3] + 2) < 5) {
      uVar15 = 0xffff;
      *(byte *)(unaff_r7 + 0x17) = *(byte *)(unaff_r7 + 0x17) | 8;
    }
    uRam200cd7bc = 0;
  }
  else if (*(char *)(unaff_r5 + 1) == '\0') {
    uVar15 = 0xffff;
    *(byte *)(unaff_r7 + 0x17) = *(byte *)(unaff_r7 + 0x17) | 8;
  }
  else {
    unaff_r7[0x13] = (int)&UNK_0c2d9495;
    unaff_r7[0x14] = iVar8;
    unaff_r7[0x11] = 0;
    uVar15 = *(undefined2 *)(unaff_r5 + 2);
  }
  FUN_0c06b0e8(6,0x2c6b7dae,0x2c6bf31a,0x2c6b9423);
  healthStepKiloMeter(iVar7,unaff_r7 + 0xd,1);
  healthHeartRateZone(iVar7,uVar15);
  healthHeartRate(iVar7,&UNK_0c2d9451,0);
  *(uint *)(iVar7 + 0x10) = (uint)*(byte *)(unaff_r5 + 1);
  FUN_0c472374(iVar7);
  arc_img_src(iVar7,0xf0001,&UNK_0c2d866d,uVar5);
  FUN_0c258624(iVar7,uVar5);
  uVar3 = FUN_0c2606ac(1);
  uVar5 = FUN_0c2606ac(0xc);
  pcVar9 = (char *)FUN_0c2586dc(*(undefined1 *)(unaff_r7[2] + unaff_r11 * 8));
  if (pcVar9 == (char *)0x0) {
    FUN_0c06b0e8(3,0x2c6b7d00,0x2c6bf31a,0x2c6b8df1);
    uVar11 = 0;
  }
  else {
    cVar2 = *(char *)(unaff_r5 + 1);
    FUN_0c06b0e8(6,0x2c6b7e0b,0x2c6bf31a,0x2c6b9475);
    uVar13 = (uint)*(ushort *)(pcVar9 + 2);
    uVar14 = uVar13;
    if ((cVar2 == '\x01') && (*pcVar9 == '\x02')) {
      uVar14 = uVar13 + 1 & 0xffff;
    }
    uVar11 = (uint)*(ushort *)(unaff_r5 + 2);
    if (sVar4 == 0) {
      uVar11 = uVar13;
      if (uVar13 < 5) {
        uVar11 = 5;
      }
    }
    else if (*(char *)(unaff_r5 + 1) != '\0') {
      uVar11 = uVar14 * uVar11;
    }
    FUN_0c06b0e8(6,0x2c6b7e47,0x2c6bf31a,0x2c6b8df1);
  }
  FUN_0c25a2f8(uVar11 & 0xffff);
  FUN_0c260dd4(uVar3,uVar5,uVar11,0);
  return;
}


