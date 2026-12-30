// FUN_0c17eb40 @ 0xc17eb40  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c17eb40(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 *puVar5;
  undefined4 *unaff_r9;
  int iVar6;
  undefined4 uStack_40;
  undefined1 auStack_3c [24];
  
  iVar6 = *param_1;
  if (&uStack_40 < *(undefined4 **)(*(int *)(iVar6 + 0x18) + 0x78)) {
    FUN_0c1509d8(iVar6);
    return 0xffffffff;
  }
  if ((int)param_4 + 0xbU < 0x12) {
    puVar5 = param_4;
    if ((undefined4 *)0x7 < param_4) {
      if ((undefined4 *)0xfffffff8 < param_4) {
        switch(param_4) {
        case (undefined4 *)0xfffffff9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case (undefined4 *)0xfffffffa:
        case (undefined4 *)0xfffffffb:
        case (undefined4 *)0xfffffffc:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case (undefined4 *)0xfffffffd:
          FUN_0c1c304a(*param_4,0xff);
          FUN_0c1fb184(*param_4);
          watch_sport_swim_outdoor(*param_4,param_1,0xe,param_3,iVar6);
          FUN_0c1bba44(*param_4,2);
          close_sync_timer(*param_4,&UNK_0c27b09d,7,param_3);
          procfs_opendir(*unaff_r9);
          uRam200c9d48 = FUN_0c1da288(&UNK_0c27e529,60000,param_3);
          uVar2 = FUN_0c06b0e8(4,0x2c648f93,0x2c68a8b2,0x2c69110b);
          return uVar2;
        case (undefined4 *)0xfffffffe:
          FUN_0c1baf58();
          FUN_0c1f0074(param_1,param_3,param_3);
          FUN_0c1bafe2(param_1,9,param_3,param_3);
          FUN_0c1c2f4a(param_1,param_3,param_3);
          render_categories_list_item(param_1,param_3);
          FUN_0c1c2faa(param_1,param_3,param_3);
          FUN_0c1c309a(param_1,param_3,param_3);
          FUN_0c1bbaba(param_1,0x10);
          iVar1 = FUN_0c1deba0(param_1);
          FUN_0c1bbaba(iVar1,0x10);
          render_categories_list_item(iVar1,param_3);
          if (iVar1 != 0) {
            ingore_call_or_msg(iVar1,iVar6);
            pl_PL(iVar1,900);
          }
          FUN_0c1bafe2(iVar1,9,0);
          FUN_0c1f0074(iVar1,0);
          FUN_0c1c2faa(iVar1,0);
          FUN_0c1c309a(iVar1,0);
          FUN_0c1c2784(param_4);
          if (iRam200c9e80 != 0) {
            outline_width();
            iRam200c9e80 = 0;
          }
          iRam200c9e80 = FUN_0c3bb6f4(param_1,5);
          if (iRam200c9e80 == 0) {
            uVar3 = 0x2c69039b;
            uVar2 = 3;
          }
          else {
            iVar1 = FUN_0c1deba0();
            iRam200c9aa8 = iVar1;
            FUN_0c1bbaba(iVar1,0x10);
            render_categories_list_item(iVar1,0);
            if (iVar1 != 0) {
              ingore_call_or_msg(iVar1,iRam200c9e80);
              FUN_0c1efff6(iVar1);
            }
            FUN_0c1bba44(iVar1,2);
            close_sync_timer(iVar1,&UNK_0c27e95d,7,0);
            FUN_0c1c2784(param_1);
            outline_width(iVar6);
            uRam200c9b84 = FUN_0c1debbc();
            FUN_0c1baf58(uRam200c9b84,0x13e,0x27d1);
            uVar2 = uRam200c9b84;
            uVar3 = FUN_0c2f3b20(0x200c9c9c);
            FUN_0c1c305a(uVar2,uVar3,0);
            FUN_0c1c308a(uRam200c9b84,2,0);
            FUN_0c1c304a(uRam200c9b84,0xff,0);
            unique_blkdev(uRam200c9b84);
            watch_sport_swim_outdoor(uRam200c9b84,iVar1,0xe,0,0xf);
            FUN_0c1bba44(uRam200c9b84,2);
            close_sync_timer(uRam200c9b84,&UNK_0c27b111,7,0);
            if (iRam200c9a4c != 0) {
              FUN_0c1d8698();
            }
            iRam200c9a4c = FUN_0c1da288(&UNK_0c27e9dd,60000,0);
            uVar2 = 4;
            uVar3 = 0x2c68f2d8;
          }
          uVar2 = FUN_0c06b0e8(uVar2,uVar3,0x2c68a8b2,0x2c691142);
          return uVar2;
        case (undefined4 *)0xffffffff:
          FUN_0c1c2f3a(param_4,param_1);
          FUN_0c1c2f4a(param_4,0xff,param_3);
          FUN_0c1c2faa(param_4,param_3,param_3);
          FUN_0c1baf58(param_4,0x114);
          FUN_0c1c309a(param_4,0x1e,param_3);
          FUN_0c1bafe2(param_4,2,param_3,0x62);
          uVar2 = async_cb();
          uVar3 = FUN_0c1c13a8();
          uVar3 = FUN_0c1c9738(param_4,0xf5,uVar3,uVar2);
          FUN_0c435086(uVar3,0xff);
          FUN_0c1bafe2(uVar3,9,param_3,param_3);
          FUN_0c1ca570(uVar3,auStack_3c,uStack_40);
          FUN_0c1c2f9a(uVar3,uVar2,param_3);
          FUN_0c1c2faa(uVar3,param_3,param_3);
          uVar2 = FUN_0c1debbc(param_4);
          uVar3 = async_cb();
          FUN_0c1c303a(uVar2,uVar3,param_3);
          FUN_0c2eee14(uVar2,0x200c9c9c,0xff,param_3);
          FUN_0c1c304a(uVar2,0xff,param_3);
          FUN_0c1bafe2(uVar2,9,param_3,param_3);
          get_connect_state(uVar2,param_3);
          FUN_0c1b913a(uVar2,0x140);
          FUN_0c1c308a(uVar2,2,param_3);
          uVar3 = FUN_0c0645e0(0x2c68f1f3);
          vibrate_custom_timer_cb(uVar2,uVar3);
          FUN_0c1bba44(uVar2,2);
          close_sync_timer(uVar2,&UNK_0c27bdb9,7,param_3);
          FUN_0c1bafe2(uVar2,2,param_3,0x19f);
          uVar2 = close_sync_timer(param_4,&UNK_0c27f1b9,7,param_3);
          iRam200c9a7c = param_3;
          return uVar2;
        }
      }
      goto LAB_0c17eb90;
    }
  }
  else {
    puVar5 = (undefined4 *)0x7;
  }
  switch(puVar5) {
  case (undefined4 *)0x0:
    load_slot_position_from_file(param_1 + 1,5);
    FUN_0c14bbce(param_1 + 1,param_3 >> 0x1f ^ param_3 << 1);
    return 0;
  case (undefined4 *)0x1:
    uVar4 = param_3 + 3U & 0xff;
    break;
  case (undefined4 *)0x2:
    uVar4 = 1;
    break;
  case (undefined4 *)0x3:
    uVar4 = 2;
    break;
  default:
LAB_0c17eb90:
    FUN_0c14da0e(*param_1,0x2c663601,puVar5);
    return 0xffffffff;
  case (undefined4 *)0x7:
    load_slot_position_from_file(param_1 + 1,6);
    FUN_0c16a54c(param_1,extraout_r1,param_3,param_4 + 0x1ffe0003);
    return 0;
  }
  load_slot_position_from_file(param_1 + 1,uVar4);
  return 0;
}


