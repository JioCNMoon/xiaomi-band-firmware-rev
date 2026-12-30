// FUN_0c1f0710 @ 0xc1f0710  (thumb)

undefined4 FUN_0c1f0710(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  do {
    if (*(char *)(iVar5 * 8 + 0x200c900c) == '\0') {
      iVar6 = iVar5 * 8;
      if (*(int *)(iVar5 * 8 + 0x200c9010) == 0) {
        iVar1 = support_dark_mode(0x150,0xd2,4);
        *(int *)(iVar5 * 8 + 0x200c9010) = iVar1;
        if (iVar1 == 0) {
          uVar4 = 0x2c689af2;
          goto LAB_0c1f074c;
        }
      }
      iVar1 = FUN_0c3c8688(param_1);
      if (iVar1 != 0) {
        iVar2 = FUN_0c3cf448(iVar1,0x150,0xd2,*(undefined4 *)(iVar6 + 0x200c9010),4);
        if (iVar2 == 0) {
          FUN_0c06b0e8(4,0x2c689b36,0x2c689ae5,0x2c68cc90);
          FUN_0c1c2784(iVar1);
          return param_1;
        }
        *(undefined1 *)(iVar5 * 8 + 0x200c900c) = 1;
        render_categories_list_item(param_1,0);
        FUN_0c1bbaba(param_1,0x10);
        FUN_0c1efff6(iVar1);
        render_categories_list_item(iVar1,0);
        FUN_0c1bbaba(iVar1,0x10);
        FUN_0c1bba44(iVar1,2);
        close_sync_timer(iVar1,&UNK_0c27090d,0x23,iVar6 + 0x200c900c);
        iVar5 = FUN_0c3c86d4(iVar1);
        render_categories_list_item(iVar5,0);
        FUN_0c1bbaba(iVar5,0x10);
        *(int *)(iVar5 + 0x10) = iVar1;
        uVar4 = *(undefined4 *)(iVar1 + 0x50);
        iVar2 = interconnect_control_cmd(iVar5);
        if (iVar2 == 0) {
          FUN_0c06b0e8(4,0x2c689b59,0x2c689ae5,0x2c68cc90);
        }
        else {
          iVar3 = FUN_0c2ebdf0(uVar4);
          *(int *)(iVar3 + 4) = iVar2;
          FUN_0c1b9c90(uVar4,iVar3);
        }
        uVar4 = FUN_0c1bf09c(iVar5);
        FUN_0c2f3a00();
        FUN_0c1baf58(uVar4,0x146,0xd2);
        FUN_0c1efff6(uVar4);
        render_categories_list_item(uVar4,0);
        FUN_0c1bbaba(uVar4,0x10);
        FUN_0c1bba44(uVar4,2);
        close_sync_timer(uVar4,&UNK_0c26f651,0,param_1);
        FUN_0c3c86a4(iVar1);
        FUN_0c06b0e8(3,0x2c689b7a,0x2c689ae5,0x2c68cc90,*(undefined4 *)(iVar6 + 0x200c9010));
        return uVar4;
      }
      uVar4 = 0x2c689b18;
      goto LAB_0c1f074c;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 9);
  uVar4 = 0x2c689ba6;
LAB_0c1f074c:
  FUN_0c06b0e8(4,uVar4,0x2c689ae5,0x2c68cc90);
  return param_1;
}


