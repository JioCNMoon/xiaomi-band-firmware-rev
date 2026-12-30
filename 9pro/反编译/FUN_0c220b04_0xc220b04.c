// FUN_0c220b04 @ 0xc220b04  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c220b04(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  int iVar9;
  undefined4 *puVar10;
  int unaff_r11;
  int in_r12;
  
  uVar5 = unaff_r5[1];
  uVar6 = unaff_r5[2];
  uVar7 = unaff_r5[3];
  *unaff_r4 = *unaff_r5;
  unaff_r4[1] = uVar5;
  unaff_r4[2] = uVar6;
  unaff_r4[3] = uVar7;
  uVar5 = unaff_r5[5];
  uVar3 = *(undefined2 *)(in_r12 + 0x58);
  uVar1 = *(undefined1 *)(in_r12 + 0x5a);
  unaff_r4[4] = unaff_r5[4];
  unaff_r4[5] = uVar5;
  *(undefined1 *)(unaff_r7 + 0x16) = uVar1;
  *(undefined2 *)(unaff_r7 + 0x14) = uVar3;
  uVar5 = FUN_0c1bf09c();
  FUN_0c1ba638();
  FUN_0c1baf58(uVar5,0x2064,0x27d1);
  FUN_0c434f50(uVar5,0);
  compass_test(uVar5,4);
  iVar9 = 0;
  FUN_0c1c96dc(uVar5,2,2);
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2c69e8c4;
  puVar10 = (undefined4 *)(unaff_r7 + 0x18);
  do {
    uVar8 = *puVar10;
    *(undefined4 *)(unaff_r7 + 4) = puVar10[1];
    uVar6 = **(undefined4 **)(unaff_r7 + 0xc);
    *(undefined4 **)(unaff_r7 + 0xc) = *(undefined4 **)(unaff_r7 + 0xc) + 1;
    uVar6 = FUN_0c0645e0(uVar6);
    iVar4 = FUN_0c1bf09c(uVar5);
    FUN_0c1ba638();
    FUN_0c1baf58(iVar4,0x70,0xb1);
    FUN_0c1bba44(iVar4,0x80000);
    uVar7 = FUN_0c1bf09c(iVar4);
    FUN_0c1ba638();
    FUN_0c1baf58(uVar7,0x2064,0x80);
    FUN_0c1c2f7a(uVar7,*(undefined4 *)(unaff_r7 + 4),0);
    FUN_0c1c2f7a(uVar7,uVar8,1);
    FUN_0c1bafe2(uVar7,2,0);
    FUN_0c1bba44(uVar7,2);
    close_sync_timer(uVar7,&UNK_0c29f8bd,4,iVar4);
    uVar7 = FUN_0c1debbc(iVar4);
    vibrate_custom_timer_cb(uVar7,uVar6);
    FUN_0c2eee14(uVar7,0x200c9c9c,0xff,0);
    get_connect_state(uVar7,3);
    FUN_0c1c308a(uVar7,2,0);
    FUN_0c1c303a(uVar7,0xffffffff,0);
    FUN_0c1c303a(uVar7,0xff0d84ff,1);
    FUN_0c1b913a(uVar7,0x70);
    FUN_0c1bafe2(uVar7,5,0);
    *(uint *)(iVar4 + 0x10) = (uint)*(byte *)(iVar9 + unaff_r7 + 0x14);
    puVar2 = (undefined1 *)(unaff_r7 + 0x10 + iVar9);
    iVar9 = iVar9 + 1;
    FUN_0c21f880(iVar4,*puVar2);
    puVar10 = puVar10 + 2;
  } while (iVar9 != 3);
  FUN_0c1efff6(uVar5);
  puVar10 = _FUN_0c220cb8;
  uVar6 = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 **)(unaff_r11 + 0x38) = _FUN_0c220cb8;
  *puVar10 = uVar6;
  puVar10[1] = 0x2c69c54e;
  puVar10[2] = uVar5;
  return;
}


