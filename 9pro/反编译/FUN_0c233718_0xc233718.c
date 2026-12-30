// FUN_0c233718 @ 0xc233718  (thumb)

void FUN_0c233718(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 unaff_r4;
  uint uVar9;
  undefined1 *puVar10;
  int unaff_r6;
  undefined1 *unaff_r7;
  undefined1 auStack_208 [484];
  undefined4 uStack_24;
  undefined *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  *param_3 = param_4;
  param_3[1] = unaff_r6;
  param_3[2] = unaff_r7;
  if (param_3 == (undefined4 *)0xfffffff4) {
    iStack_1c = unaff_r6 + 1;
    uStack_18 = 0x46482189;
    puStack_20 = &UNK_0c233c92;
    uStack_24 = uRam00000064;
    unaff_r4 = FUN_0c1f08c0(param_2);
    iVar2 = interconnect_state_clear();
    unaff_r7 = auStack_208;
    if (iVar2 != 0) {
      FUN_0c1c2cf2(unaff_r4);
      unaff_r7 = auStack_208;
    }
  }
  uVar3 = FUN_0c1deba0(unaff_r4);
  FUN_0c1baf58(uVar3,0x150,0xd2);
  if (iRam200cb8ec == 0) {
    ingore_call_or_msg(uVar3,0x2c6a3536);
    FUN_0c1efff6(uVar3);
    uVar3 = FUN_0c1deba0(unaff_r4);
    ingore_call_or_msg(uVar3,0x2c6a3590);
    FUN_0c1baf58(uVar3,0x50);
    FUN_0c1bafe2(uVar3,1,0x80,0x2f);
    uVar3 = FUN_0c1debbc(unaff_r4);
    get_connect_state(uVar3,3);
    FUN_0c2eee14(uVar3,0x200ca518,0x99,0);
    FUN_0c1c308a(uVar3,2,0);
    FUN_0c1c303a(uVar3,0xff000000,0);
    FUN_0c1baf58(uVar3,0x120,0x1d);
    uVar4 = FUN_0c0645e0(0x2c6a35b7);
    vibrate_custom_timer_cb(uVar3,uVar4);
    FUN_0c1bafe2(uVar3,2,0,0x81);
    goto LAB_0c23381e;
  }
  ingore_call_or_msg(uVar3,0x2c6a360f);
  FUN_0c1efff6(uVar3);
  puVar5 = (undefined4 *)FUN_0c23b678();
  if (puVar5 == (undefined4 *)0x0) {
    return;
  }
  uVar3 = FUN_0c1debbc(unaff_r4);
  uVar4 = FUN_0c2f3b20(0x200c9c9c);
  FUN_0c1c305a(uVar3,uVar4,0);
  FUN_0c1c308a(uVar3,1,0);
  FUN_0c1c303a(uVar3,0xff000000,0);
  FUN_0c1baf58(uVar3,0x89,0x25);
  FUN_0c1bafe2(uVar3,1,0x14,0x17);
  iVar2 = FUN_0c1debbc(unaff_r4);
  uVar9 = 0;
  get_connect_state(iVar2,3);
  FUN_0c2eee14(iVar2,0x200ca518,0x99,0);
  FUN_0c1c308a(iVar2,1,0);
  FUN_0c1c303a(iVar2,0xff000000,0);
  FUN_0c1baf58(iVar2,0xcc,0x1d);
  FUN_0c1bafe2(iVar2,1,0x14,0x3d);
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  func_0x0c4349c0(unaff_r7 + 0x10,0,0x7c);
  iVar8 = puVar5[5];
  if (iVar8 == 0) {
    uVar4 = 0x2c6a35d8;
LAB_0c2338ea:
    uVar4 = FUN_0c0645e0(uVar4);
    FUN_0c068350(unaff_r7 + 0xc,0x40,0x2c64bb12,uVar4);
  }
  else {
    if (iVar8 == 0x7f) {
      uVar4 = 0x2c6a35e3;
      goto LAB_0c2338ea;
    }
    if (iVar8 == 0x100) {
      uVar4 = 0x2c6a35f3;
      goto LAB_0c2338ea;
    }
    if (iVar8 == 0x200) {
      uVar4 = 0x2c6a3601;
      goto LAB_0c2338ea;
    }
    func_0x0c4349c0(unaff_r7 + 0x10c,0,0xd2);
    uVar4 = FUN_0c2381b4();
    iVar8 = 0;
    *(undefined4 *)(unaff_r7 + 4) = uVar4;
    do {
      uVar1 = uVar9 & 0xff;
      uVar9 = uVar9 + 1;
      if (((int)puVar5[5] >> uVar1 & 1U) != 0) {
        if (*(int *)(unaff_r7 + 4) < 2) {
          iVar7 = 0x2c696d84;
        }
        else {
          iVar7 = 0x2c694f94;
        }
        uVar4 = FUN_0c0645e0(*(undefined4 *)(iVar7 + (uVar9 % 7) * 4));
        FUN_0c068350(unaff_r7 + iVar8 * 0x1e + 0x10c,0x1e,0x2c64bb12,uVar4);
        iVar8 = iVar8 + 1;
      }
    } while (uVar9 != 7);
    puVar10 = unaff_r7 + 0x10c;
    for (iVar7 = 0; iVar8 != iVar7; iVar7 = iVar7 + 1) {
      FUN_0c0665b6(unaff_r7 + 0xc,puVar10);
      puVar10 = puVar10 + 0x1e;
    }
  }
  if (iVar2 != 0) {
    vibrate_custom_timer_cb(iVar2,unaff_r7 + 0xc);
  }
  uVar4 = FUN_0c1deba0(unaff_r4);
  if (*(char *)(puVar5 + 2) == '\0') {
    uVar6 = 0x2c6a3511;
  }
  else {
    uVar6 = 0x2c6a34ed;
  }
  ingore_call_or_msg(uVar4,uVar6);
  FUN_0c1bafe2(uVar4,1,0xe3,0x25);
  FUN_0c1bba44(uVar4,2);
  close_sync_timer(uVar4,&UNK_0c2aea5d,7,2);
  uVar4 = FUN_0c2374ec(*(undefined1 *)(puVar5 + 1));
  *(undefined4 *)(unaff_r7 + 4) = uVar4;
  uVar4 = FUN_0c2374b8(*(undefined1 *)(puVar5 + 1));
  check_support_language(uVar3,*(undefined4 *)(unaff_r7 + 4),uVar4,*puVar5);
  if (iRam200cb8ec < 2) goto LAB_0c23381e;
  puVar5 = (undefined4 *)FUN_0c23c2a0();
  if (puVar5 == (undefined4 *)0x0) {
    return;
  }
  if ((int)puVar5[0xf] < 0) {
    return;
  }
  uVar3 = FUN_0c1debbc(unaff_r4);
  uVar4 = FUN_0c2f3b20(0x200c9c9c);
  FUN_0c1c305a(uVar3,uVar4,0);
  FUN_0c1c308a(uVar3,1,0);
  FUN_0c1c303a(uVar3,0xff000000,0);
  FUN_0c1baf58(uVar3,0x89,0x25);
  FUN_0c1bafe2(uVar3,1,0x14,0x78);
  uVar4 = FUN_0c1deba0(unaff_r4);
  if (*(char *)(puVar5 + 2) == '\0') {
    uVar6 = 0x2c6a3511;
  }
  else {
    uVar6 = 0x2c6a34ed;
  }
  ingore_call_or_msg(uVar4,uVar6);
  FUN_0c1bafe2(uVar4,1,0xe3,0x86);
  FUN_0c1bba44(uVar4,2);
  close_sync_timer(uVar4,&UNK_0c2aea5d,7,3);
  iVar2 = FUN_0c1debbc(unaff_r4);
  uVar9 = 0;
  get_connect_state(iVar2,3);
  FUN_0c2eee14(iVar2,0x200ca518,0x99,0);
  FUN_0c1c308a(iVar2,1,0);
  FUN_0c1c303a(iVar2,0xff000000,0);
  FUN_0c1baf58(iVar2,0xcc,0x1d);
  FUN_0c1bafe2(iVar2,1,0x14,0x9e);
  *(undefined4 *)(unaff_r7 + 0x8c) = 0;
  func_0x0c4349c0(unaff_r7 + 0x90,0,0x7c);
  iVar8 = puVar5[5];
  if (iVar8 == 0) {
    uVar4 = 0x2c6a35d8;
LAB_0c233a5c:
    uVar4 = FUN_0c0645e0(uVar4);
    FUN_0c068350(unaff_r7 + 0x8c,0x40,0x2c64bb12,uVar4);
  }
  else {
    if (iVar8 == 0x7f) {
      uVar4 = 0x2c6a35e3;
      goto LAB_0c233a5c;
    }
    if (iVar8 == 0x100) {
      uVar4 = 0x2c6a35f3;
      goto LAB_0c233a5c;
    }
    if (iVar8 == 0x200) {
      uVar4 = 0x2c6a3601;
      goto LAB_0c233a5c;
    }
    func_0x0c4349c0(unaff_r7 + 0x10c,0,0xd2);
    uVar4 = FUN_0c2381b4();
    iVar8 = 0;
    *(undefined4 *)(unaff_r7 + 4) = uVar4;
    do {
      uVar1 = uVar9 & 0xff;
      uVar9 = uVar9 + 1;
      if (((int)puVar5[5] >> uVar1 & 1U) != 0) {
        if (*(int *)(unaff_r7 + 4) < 2) {
          iVar7 = 0x2c696d84;
        }
        else {
          iVar7 = 0x2c694f94;
        }
        uVar4 = FUN_0c0645e0(*(undefined4 *)(iVar7 + (uVar9 % 7) * 4));
        FUN_0c068350(unaff_r7 + iVar8 * 0x1e + 0x10c,0x1e,0x2c64bb12,uVar4);
        iVar8 = iVar8 + 1;
      }
    } while (uVar9 != 7);
    puVar10 = unaff_r7 + 0x10c;
    for (iVar7 = 0; iVar8 != iVar7; iVar7 = iVar7 + 1) {
      FUN_0c0665b6(unaff_r7 + 0x8c,puVar10);
      puVar10 = puVar10 + 0x1e;
    }
  }
  if (iVar2 != 0) {
    vibrate_custom_timer_cb(iVar2,unaff_r7 + 0x8c);
  }
  uVar4 = FUN_0c2374ec(*(undefined1 *)(puVar5 + 1));
  *(undefined4 *)(unaff_r7 + 4) = uVar4;
  uVar4 = FUN_0c2374b8(*(undefined1 *)(puVar5 + 1));
  check_support_language(uVar3,*(undefined4 *)(unaff_r7 + 4),uVar4,*puVar5);
LAB_0c23381e:
  FUN_0c1f0008(unaff_r4);
  return;
}


