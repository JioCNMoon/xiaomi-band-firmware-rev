//  @ 0xc1d361c  (thumb)

void FUN_0c1d361c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0x10107e4;
  *(undefined4 *)(param_2 + 0x2c) = 0x10107e4;
  *(undefined2 *)(param_2 + 0x34) = 0;
  func_0x0c066740(param_2 + 0x118,0xa8,param_3,0x10107e4,param_4);
  uVar4 = 0;
  piVar1 = (int *)(param_2 + 0x34);
  uVar5 = 0;
  do {
    uVar3 = uVar5 + 1;
    if (uVar5 == 0) {
LAB_0c1d365c:
      iVar7 = *(int *)(uVar5 * 4 + 0x2c682f14);
    }
    else {
      iVar7 = 0x2c62929c;
      if ((uVar3 & 7) != 0) {
        if ((uVar5 & 0xff) < 7) goto LAB_0c1d365c;
        iVar7 = uVar4 + 0x46;
        *(undefined1 *)(param_2 + iVar7 * 4) = 0x78;
        uVar4 = uVar4 + 1 & 0xff;
        iVar7 = param_2 + iVar7 * 4;
      }
    }
    piVar1 = piVar1 + 1;
    *piVar1 = iVar7;
    uVar5 = uVar3;
    if (uVar3 == 0x38) {
      *(undefined4 *)(param_2 + 0x114) = 0x2c62996e;
      uVar2 = FUN_0c1bef90(0x2c683350,param_2);
      pag_main_anim_state_changed_cb();
      *(undefined4 *)(param_2 + 0x24) = uVar2;
      func_0x0c1d94bc(uVar2,param_2 + 0x38);
      iVar7 = *(int *)(param_2 + 0x24);
      for (uVar6 = 0; uVar6 < *(ushort *)(iVar7 + 0x30); uVar6 = uVar6 + 1) {
        func_0x0c1ddce4(iVar7,uVar6,0x110);
      }
      close_sync_timer(*(undefined4 *)(param_2 + 0x24),&UNK_0c250645,0x1b,0);
      nfc_cjson_data_dump(*(undefined4 *)(param_2 + 0x24),0x2064);
      compass_test(param_2,1);
      FUN_0c1c971c(*(undefined4 *)(param_2 + 0x24),1);
      FUN_0c1d2624(param_2,*(undefined2 *)(param_2 + 0x2c),(int)*(char *)(param_2 + 0x2e));
      FUN_0c1d2598(param_2);
      FUN_0c1bba44(*(undefined4 *)(param_2 + 0x24),0x4000);
      return;
    }
  } while( true );
}


