// FUN_0c28aaf0 @ 0xc28aaf0  (thumb)

void FUN_0c28aaf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uRam200cea48 = FUN_0c3be6a0(param_2);
  uRam200cea10 = FUN_0c3be6a0(param_2);
  FUN_0c1c2efa(param_2,0x6e,0,0x200cea10,param_4);
  uVar1 = FUN_0c1bf09c(param_2);
  FUN_0c2f3a00();
  FUN_0c1baf58(uVar1,0x150,0x1e0);
  FUN_0c1bbaba(uVar1,0x200);
  render_categories_list_item(uVar1,0);
  FUN_0c1bafe2(uVar1,2,0);
  uVar2 = FUN_0c1deba0(uVar1);
  iVar3 = FUN_0c1deba0(uVar1);
  iVar4 = FUN_0c1deba0(uVar1);
  *(undefined4 *)(iVar4 + 0x10) = uVar2;
  FUN_0c1bba44(iVar4,2);
  FUN_0c1bbaba(uVar2,0x4000);
  FUN_0c1bbaba(iVar3,0x4000);
  FUN_0c1bbaba(iVar4,0x4000);
  close_sync_timer(iVar4,&UNK_0c30c40d,0,iVar3);
  FUN_0c28aa40(iVar3,iVar4);
  uVar1 = FUN_0c1debbc(uVar1);
  *(undefined4 *)(iVar3 + 0x10) = uVar1;
  FUN_0c2eee14(uVar1,0x200c9cac,0x99,0);
  uVar2 = FUN_0c0645e0(0x2c6c4042);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1bafe2(uVar1,2,0,0x1b0);
  uRam200ce990 = param_2;
  return;
}


