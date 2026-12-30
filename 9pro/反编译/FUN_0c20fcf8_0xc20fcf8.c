// FUN_0c20fcf8 @ 0xc20fcf8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c20fcf8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  int iVar9;
  undefined4 unaff_r8;
  int unaff_r9;
  
  while( true ) {
    FUN_0c1f1e9c(param_1,param_2,param_3,param_4);
    FUN_0c1efff6(unaff_r8);
    iVar8 = (int)unaff_r6 >> 1;
    uVar7 = unaff_r6 & 1;
    unaff_r6 = unaff_r6 + 1;
    FUN_0c1bafe2(unaff_r5,0,uVar7 * 0x96 + 0x13,(int)(short)((short)iVar8 * 0x4c + 0x39));
    unaff_r9 = unaff_r9 + 0x10;
    if (unaff_r6 == 4) break;
    unaff_r5 = lv_led();
    FUN_0c1c309a(unaff_r5,0x28,0);
    FUN_0c434f20(unaff_r5);
    uVar2 = async_cb();
    FUN_0c1c2f3a(unaff_r5,uVar2,0);
    FUN_0c1baf58(unaff_r5,0x8a,0x40);
    close_sync_timer(unaff_r5,&UNK_0c294701,7,unaff_r9);
    param_1 = FUN_0c1f0224(unaff_r5);
    uVar2 = FUN_0c2f3b20(0x200ca4f8);
    FUN_0c1f1e9c(param_1,uVar2,0xff277af7,0x2c7af0ac);
    param_2 = FUN_0c2f3b20(_FUN_0c20fd48);
    param_3 = FUN_0c1c13a8();
    param_4 = FUN_0c0645fa(0x2c697ab0,0x2c697a9d,unaff_r6);
    unaff_r8 = param_1;
  }
  puVar1 = (undefined4 *)FUN_0c06e718(0x200cac00);
  uVar2 = FUN_0c1debbc();
  FUN_0c2eee14(uVar2,0x200cab94,0xff,0);
  check_support_language(uVar2,_FUN_0c20fd5c,puVar1[1],*puVar1);
  uVar3 = FUN_0c1c13a8();
  FUN_0c1c303a(uVar2,uVar3,0);
  FUN_0c1bafe2(uVar2,2,0,0x36);
  FUN_0c1bba44(uVar2,1);
  uVar2 = FUN_0c20f6e8();
  FUN_0c1bafe2(uVar2,6,0xffffffed,0xfffffff3);
  FUN_0c1bba44(uVar2,1);
  uVar3 = FUN_0c20f6e8();
  FUN_0c1bafe2(uVar3,4,0x13,0xfffffff3);
  FUN_0c1bba44(uVar3,1);
  close_sync_timer(uVar2,&UNK_0c2948bd,7);
  close_sync_timer(uVar3,&UNK_0c292e69,7);
  uVar2 = FUN_0c1c073c();
  uVar3 = FUN_0c1c073c();
  uVar4 = FUN_0c1c073c();
  uVar5 = FUN_0c1c073c();
  uVar6 = FUN_0c0645e0(0x2c6976b0);
  vibrate_custom_timer_cb(uVar2,uVar6);
  iVar8 = iRam200cac04;
  if (cRam200cac14 == '\0') {
    FUN_0c45fe04(0x200cac88);
    if (iRam200cac88 == 0 && iRam200cac8c == 0) {
      iRam200cac88 = 300;
      iRam200cac8c = 0;
    }
    iVar8 = iRam200cac8c;
    iVar9 = 2;
    *unaff_r7 = iRam200cac88;
    unaff_r7[1] = iVar8;
    do {
      uVar2 = FUN_0c1c073c();
      iVar9 = iVar9 + 1;
      FUN_0c1bbaba(uVar2,1);
    } while (iVar9 != 6);
    FUN_0c1bba44(uVar3,1);
    FUN_0c1bba44(uVar5,1);
    FUN_0c1bba44(uVar4,1);
  }
  else {
    *unaff_r7 = iRam200cac00;
    unaff_r7[1] = iVar8;
  }
  if (cRam200cac14 == '\x01') {
    FUN_0c3bda96(uVar4,0x2c697a77);
    iVar8 = 2;
    do {
      uVar2 = FUN_0c1c073c();
      iVar8 = iVar8 + 1;
      FUN_0c1bba44(uVar2,1);
    } while (iVar8 != 6);
    FUN_0c1bbaba(uVar3,1);
    FUN_0c1bbaba(uVar5,1);
    FUN_0c1bbaba(uVar4,1);
  }
  else {
    FUN_0c3bda96(uVar4,_FUN_0c20fd88);
  }
  iVar8 = FUN_0c06e718();
  check_support_language(uVar3,0x2c657cad,*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 4));
  FUN_0c1f0008();
  return;
}


