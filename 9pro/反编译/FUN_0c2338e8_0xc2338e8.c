// FUN_0c2338e8 @ 0xc2338e8  (thumb)

void FUN_0c2338e8(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar10;
  
  uVar2 = FUN_0c0645e0(0x2c6a35d8);
  FUN_0c068350(unaff_r7 + 0xc,0x40,0x2c64bb12,uVar2);
  if (unaff_r8 != 0) {
    vibrate_custom_timer_cb();
  }
  uVar2 = FUN_0c1deba0();
  if (*(char *)(unaff_r6 + 8) == '\0') {
    uVar5 = 0x2c6a3511;
  }
  else {
    uVar5 = 0x2c6a34ed;
  }
  ingore_call_or_msg(uVar2,uVar5);
  FUN_0c1bafe2(uVar2,1,0xe3,0x25);
  FUN_0c1bba44(uVar2,2);
  close_sync_timer(uVar2,&UNK_0c2aea5d,7,2);
  uVar2 = FUN_0c2374ec(*(undefined1 *)(unaff_r6 + 4));
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  FUN_0c2374b8(*(undefined1 *)(unaff_r6 + 4));
  check_support_language();
  if (iRam200cb8ec < 2) goto LAB_0c23381e;
  puVar3 = (undefined4 *)FUN_0c23c2a0();
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  if ((int)puVar3[0xf] < 0) {
    return;
  }
  uVar2 = FUN_0c1debbc();
  uVar5 = FUN_0c2f3b20(0x200c9c9c);
  FUN_0c1c305a(uVar2,uVar5,0);
  FUN_0c1c308a(uVar2,1,0);
  FUN_0c1c303a(uVar2,0xff000000,0);
  FUN_0c1baf58(uVar2,0x89,0x25);
  FUN_0c1bafe2(uVar2,1,0x14,0x78);
  uVar5 = FUN_0c1deba0();
  if (*(char *)(puVar3 + 2) == '\0') {
    uVar6 = 0x2c6a3511;
  }
  else {
    uVar6 = 0x2c6a34ed;
  }
  ingore_call_or_msg(uVar5,uVar6);
  FUN_0c1bafe2(uVar5,1,0xe3,0x86);
  FUN_0c1bba44(uVar5,2);
  close_sync_timer(uVar5,&UNK_0c2aea5d,7,3);
  iVar4 = FUN_0c1debbc();
  uVar9 = 0;
  get_connect_state(iVar4,3);
  FUN_0c2eee14(iVar4,0x200ca518,0x99,0);
  FUN_0c1c308a(iVar4,1,0);
  FUN_0c1c303a(iVar4,0xff000000,0);
  FUN_0c1baf58(iVar4,0xcc,0x1d);
  FUN_0c1bafe2(iVar4,1,0x14,0x9e);
  *(undefined4 *)(unaff_r7 + 0x8c) = 0;
  func_0x0c4349c0(unaff_r7 + 0x90,0,0x7c);
  iVar8 = puVar3[5];
  if (iVar8 == 0) {
    uVar5 = 0x2c6a35d8;
LAB_0c233a5c:
    uVar5 = FUN_0c0645e0(uVar5);
    FUN_0c068350(unaff_r7 + 0x8c,0x40,0x2c64bb12,uVar5);
  }
  else {
    if (iVar8 == 0x7f) {
      uVar5 = 0x2c6a35e3;
      goto LAB_0c233a5c;
    }
    if (iVar8 == 0x100) {
      uVar5 = 0x2c6a35f3;
      goto LAB_0c233a5c;
    }
    if (iVar8 == 0x200) {
      uVar5 = 0x2c6a3601;
      goto LAB_0c233a5c;
    }
    func_0x0c4349c0(unaff_r7 + 0x10c,0,0xd2);
    uVar5 = FUN_0c2381b4();
    iVar8 = 0;
    *(undefined4 *)(unaff_r7 + 4) = uVar5;
    do {
      uVar1 = uVar9 & 0xff;
      uVar9 = uVar9 + 1;
      if (((int)puVar3[5] >> uVar1 & 1U) != 0) {
        if (*(int *)(unaff_r7 + 4) < 2) {
          iVar7 = 0x2c696d84;
        }
        else {
          iVar7 = 0x2c694f94;
        }
        uVar5 = FUN_0c0645e0(*(undefined4 *)(iVar7 + (uVar9 % 7) * 4));
        FUN_0c068350(iVar8 * 0x1e + unaff_r7 + 0x10c,0x1e,0x2c64bb12,uVar5);
        iVar8 = iVar8 + 1;
      }
    } while (uVar9 != 7);
    iVar7 = unaff_r7 + 0x10c;
    for (iVar10 = 0; iVar8 != iVar10; iVar10 = iVar10 + 1) {
      FUN_0c0665b6(unaff_r7 + 0x8c,iVar7);
      iVar7 = iVar7 + 0x1e;
    }
  }
  if (iVar4 != 0) {
    vibrate_custom_timer_cb(iVar4,unaff_r7 + 0x8c);
  }
  uVar5 = FUN_0c2374ec(*(undefined1 *)(puVar3 + 1));
  *(undefined4 *)(unaff_r7 + 4) = uVar5;
  uVar5 = FUN_0c2374b8(*(undefined1 *)(puVar3 + 1));
  check_support_language(uVar2,*(undefined4 *)(unaff_r7 + 4),uVar5,*puVar3);
LAB_0c23381e:
  FUN_0c1f0008();
  return;
}


