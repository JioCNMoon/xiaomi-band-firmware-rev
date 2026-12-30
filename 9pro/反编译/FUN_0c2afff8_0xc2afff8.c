// FUN_0c2afff8 @ 0xc2afff8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2afff8(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puStack_38;
  uint *puStack_34;
  undefined4 auStack_2c [2];
  
  uVar2 = _FUN_0c2b025c;
  if (param_1 != 0) {
    iRam200cf2b8 = FUN_0c071170(0x50);
    if (iRam200cf2b8 != 0) {
      FUN_0c066740(iRam200cf2b8,0x50);
      uVar2 = FUN_0c0645e0(0x2c6d3ef9);
      iVar4 = iRam200cf2b8;
      uVar2 = FUN_0c2a5720(param_1,0x2c6d3e92,uVar2);
      iVar3 = 0;
      sVar6 = 0x62;
      *(undefined4 *)(iVar4 + 8) = uVar2;
      auStack_2c[0] = 0;
      FUN_0c2ac9ac(auStack_2c);
      puStack_34 = (uint *)0x2c6d28c0;
      puStack_38 = auStack_2c;
      do {
        iVar4 = iRam200cf2b8;
        iVar7 = iVar3 + 4;
        uVar2 = FUN_0c1debbc(*(undefined4 *)(iRam200cf2b8 + 8));
        iVar8 = iRam200cf2b8;
        *(undefined4 *)(iVar4 + iVar7 * 4) = uVar2;
        FUN_0c1b913a(*(undefined4 *)(iVar8 + iVar7 * 4),0xd2);
        get_connect_state(*(undefined4 *)(iRam200cf2b8 + iVar7 * 4),3);
        uVar9 = *(undefined4 *)(iRam200cf2b8 + iVar7 * 4);
        uVar2 = FUN_0c2f3b20(0x200c9c9c);
        FUN_0c1c305a(uVar9,uVar2,0);
        FUN_0c1c308a(*(undefined4 *)(iRam200cf2b8 + iVar7 * 4),1,0);
        FUN_0c1baf42(*(undefined4 *)(iRam200cf2b8 + iVar7 * 4),0x10,(int)sVar6);
        iVar4 = iRam200cf2b8;
        iVar8 = iVar3 + 8;
        uVar2 = FUN_0c1debbc(*(undefined4 *)(iRam200cf2b8 + 8));
        *(undefined4 *)(iVar4 + iVar8 * 4) = uVar2;
        FUN_0c2eee14(*(undefined4 *)(iRam200cf2b8 + iVar8 * 4),0x200c9c9c,0xff,0);
        FUN_0c1c308a(*(undefined4 *)(iRam200cf2b8 + iVar8 * 4),1,0);
        FUN_0c1bafe2(*(undefined4 *)(iRam200cf2b8 + iVar8 * 4),3,0xfffffff0,(int)sVar6);
        uVar1 = *(undefined1 *)puStack_38;
        check_support_language(*(undefined4 *)(iRam200cf2b8 + iVar8 * 4),0x2c6d3ebc,uVar1);
        iVar4 = iRam200cf2b8;
        uVar2 = FUN_0c1bef90(0x2c69e898,*(undefined4 *)(iRam200cf2b8 + 8));
        iVar8 = iVar3 + 0xc;
        pag_main_anim_state_changed_cb();
        *(undefined4 *)(iVar4 + iVar8 * 4) = uVar2;
        FUN_0c1baf58(*(undefined4 *)(iRam200cf2b8 + iVar8 * 4),0x128,0x14);
        outline_pad(*(undefined4 *)(iRam200cf2b8 + iVar8 * 4),0,100);
        iVar3 = iVar3 + 1;
        *(undefined1 *)(*(int *)(iRam200cf2b8 + iVar8 * 4) + 0x38) = 0;
        FUN_0c1bb38a();
        *(undefined1 *)(*(int *)(iRam200cf2b8 + iVar8 * 4) + 0x39) = 0;
        FUN_0c1bb38a();
        *(uint *)(*(int *)(iRam200cf2b8 + iVar8 * 4) + 0x24) = *puStack_34 | 0xff000000;
        FUN_0c1bb38a();
        shadow_ofs_y(*(undefined4 *)(iRam200cf2b8 + iVar8 * 4),uVar1);
        FUN_0c1c2f3a(*(undefined4 *)(iRam200cf2b8 + iVar8 * 4),0xff373737,0);
        FUN_0c1c309a(*(undefined4 *)(iRam200cf2b8 + iVar8 * 4),5,0);
        FUN_0c1baf42(*(undefined4 *)(iRam200cf2b8 + iVar8 * 4),0x10,(int)(short)(sVar6 + 0x29));
        sVar6 = sVar6 + 0x4d;
        puStack_38 = (undefined4 *)((int)puStack_38 + 1);
        puStack_34 = puStack_34 + 1;
      } while (iVar3 != 4);
      iVar4 = 0;
      puVar5 = auStack_2c;
      do {
        iVar3 = iVar4 + 1;
        FUN_0c06b0e8(6,0x2c6d3ec1,0x2c6d2b51,0x2c6d4f59,iVar4,*(undefined1 *)puVar5);
        iVar4 = iVar3;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (iVar3 != 4);
      uVar9 = *(undefined4 *)(iRam200cf2b8 + 0x10);
      uVar2 = FUN_0c0645e0(0x2c6d3ee0);
      vibrate_custom_timer_cb(uVar9,uVar2);
      uVar9 = *(undefined4 *)(iRam200cf2b8 + 0x14);
      uVar2 = FUN_0c0645e0(0x2c6d3ef4);
      vibrate_custom_timer_cb(uVar9,uVar2);
      uVar9 = *(undefined4 *)(iRam200cf2b8 + 0x18);
      uVar2 = FUN_0c0645e0(0x2c6d3f07);
      vibrate_custom_timer_cb(uVar9,uVar2);
      uVar9 = *(undefined4 *)(iRam200cf2b8 + 0x1c);
      uVar2 = FUN_0c0645e0(0x2c6d3f1e);
      vibrate_custom_timer_cb(uVar9,uVar2);
      return;
    }
    iRam200cf2b8 = 0;
    uVar2 = 0x2c6d3e71;
  }
  FUN_0c06b0e8(3,uVar2,0x2c6d2b51,0x2c6d4f59);
  return;
}


