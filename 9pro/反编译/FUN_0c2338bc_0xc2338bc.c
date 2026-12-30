// FUN_0c2338bc @ 0xc2338bc  (thumb)

void FUN_0c2338bc(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint unaff_r5;
  uint uVar8;
  uint uVar9;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar10;
  
  FUN_0c1baf58();
  FUN_0c1bafe2();
  *(uint *)(unaff_r7 + 0xc) = unaff_r5;
  func_0x0c4349c0(unaff_r7 + 0x10);
  iVar6 = *(int *)(unaff_r6 + 0x14);
  if (iVar6 == 0) {
    uVar1 = 0x2c6a35d8;
LAB_0c2338ea:
    uVar1 = FUN_0c0645e0(uVar1);
    FUN_0c068350(unaff_r7 + 0xc,0x40,0x2c64bb12,uVar1);
  }
  else {
    if (iVar6 == 0x7f) {
      uVar1 = 0x2c6a35e3;
      goto LAB_0c2338ea;
    }
    if (iVar6 == 0x100) {
      uVar1 = 0x2c6a35f3;
      goto LAB_0c2338ea;
    }
    if (iVar6 == 0x200) {
      uVar1 = 0x2c6a3601;
      goto LAB_0c2338ea;
    }
    func_0x0c4349c0(unaff_r7 + 0x10c);
    uVar1 = FUN_0c2381b4();
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    uVar8 = unaff_r5;
    do {
      uVar9 = unaff_r5 & 0xff;
      unaff_r5 = unaff_r5 + 1;
      if ((*(int *)(unaff_r6 + 0x14) >> uVar9 & 1U) != 0) {
        if (*(int *)(unaff_r7 + 4) < 2) {
          iVar6 = 0x2c696d84;
        }
        else {
          iVar6 = 0x2c694f94;
        }
        uVar1 = FUN_0c0645e0(*(undefined4 *)(iVar6 + (unaff_r5 % 7) * 4));
        FUN_0c068350(uVar8 * 0x1e + unaff_r7 + 0x10c,0x1e,0x2c64bb12,uVar1);
        uVar8 = uVar8 + 1;
      }
    } while (unaff_r5 != 7);
    iVar6 = unaff_r7 + 0x10c;
    for (uVar9 = 0; uVar8 != uVar9; uVar9 = uVar9 + 1) {
      FUN_0c0665b6(unaff_r7 + 0xc,iVar6);
      iVar6 = iVar6 + 0x1e;
    }
  }
  if (unaff_r8 != 0) {
    vibrate_custom_timer_cb();
  }
  uVar1 = FUN_0c1deba0();
  if (*(char *)(unaff_r6 + 8) == '\0') {
    uVar3 = 0x2c6a3511;
  }
  else {
    uVar3 = 0x2c6a34ed;
  }
  ingore_call_or_msg(uVar1,uVar3);
  FUN_0c1bafe2(uVar1,1,0xe3,0x25);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c2aea5d,7,2);
  uVar1 = FUN_0c2374ec(*(undefined1 *)(unaff_r6 + 4));
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  FUN_0c2374b8(*(undefined1 *)(unaff_r6 + 4));
  check_support_language();
  if (iRam200cb8ec < 2) goto LAB_0c23381e;
  puVar2 = (undefined4 *)FUN_0c23c2a0();
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  if ((int)puVar2[0xf] < 0) {
    return;
  }
  uVar1 = FUN_0c1debbc();
  uVar3 = FUN_0c2f3b20(0x200c9c9c);
  FUN_0c1c305a(uVar1,uVar3,0);
  FUN_0c1c308a(uVar1,1,0);
  FUN_0c1c303a(uVar1,0xff000000,0);
  FUN_0c1baf58(uVar1,0x89,0x25);
  FUN_0c1bafe2(uVar1,1,0x14,0x78);
  uVar3 = FUN_0c1deba0();
  if (*(char *)(puVar2 + 2) == '\0') {
    uVar4 = 0x2c6a3511;
  }
  else {
    uVar4 = 0x2c6a34ed;
  }
  ingore_call_or_msg(uVar3,uVar4);
  FUN_0c1bafe2(uVar3,1,0xe3,0x86);
  FUN_0c1bba44(uVar3,2);
  close_sync_timer(uVar3,&UNK_0c2aea5d,7,3);
  iVar6 = FUN_0c1debbc();
  uVar8 = 0;
  get_connect_state(iVar6,3);
  FUN_0c2eee14(iVar6,0x200ca518,0x99,0);
  FUN_0c1c308a(iVar6,1,0);
  FUN_0c1c303a(iVar6,0xff000000,0);
  FUN_0c1baf58(iVar6,0xcc,0x1d);
  FUN_0c1bafe2(iVar6,1,0x14,0x9e);
  *(undefined4 *)(unaff_r7 + 0x8c) = 0;
  func_0x0c4349c0(unaff_r7 + 0x90,0,0x7c);
  iVar7 = puVar2[5];
  if (iVar7 == 0) {
    uVar3 = 0x2c6a35d8;
LAB_0c233a5c:
    uVar3 = FUN_0c0645e0(uVar3);
    FUN_0c068350(unaff_r7 + 0x8c,0x40,0x2c64bb12,uVar3);
  }
  else {
    if (iVar7 == 0x7f) {
      uVar3 = 0x2c6a35e3;
      goto LAB_0c233a5c;
    }
    if (iVar7 == 0x100) {
      uVar3 = 0x2c6a35f3;
      goto LAB_0c233a5c;
    }
    if (iVar7 == 0x200) {
      uVar3 = 0x2c6a3601;
      goto LAB_0c233a5c;
    }
    func_0x0c4349c0(unaff_r7 + 0x10c,0,0xd2);
    uVar3 = FUN_0c2381b4();
    iVar7 = 0;
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    do {
      uVar9 = uVar8 & 0xff;
      uVar8 = uVar8 + 1;
      if (((int)puVar2[5] >> uVar9 & 1U) != 0) {
        if (*(int *)(unaff_r7 + 4) < 2) {
          iVar5 = 0x2c696d84;
        }
        else {
          iVar5 = 0x2c694f94;
        }
        uVar3 = FUN_0c0645e0(*(undefined4 *)(iVar5 + (uVar8 % 7) * 4));
        FUN_0c068350(iVar7 * 0x1e + unaff_r7 + 0x10c,0x1e,0x2c64bb12,uVar3);
        iVar7 = iVar7 + 1;
      }
    } while (uVar8 != 7);
    iVar5 = unaff_r7 + 0x10c;
    for (iVar10 = 0; iVar7 != iVar10; iVar10 = iVar10 + 1) {
      FUN_0c0665b6(unaff_r7 + 0x8c,iVar5);
      iVar5 = iVar5 + 0x1e;
    }
  }
  if (iVar6 != 0) {
    vibrate_custom_timer_cb(iVar6,unaff_r7 + 0x8c);
  }
  uVar3 = FUN_0c2374ec(*(undefined1 *)(puVar2 + 1));
  *(undefined4 *)(unaff_r7 + 4) = uVar3;
  uVar3 = FUN_0c2374b8(*(undefined1 *)(puVar2 + 1));
  check_support_language(uVar1,*(undefined4 *)(unaff_r7 + 4),uVar3,*puVar2);
LAB_0c23381e:
  FUN_0c1f0008();
  return;
}


