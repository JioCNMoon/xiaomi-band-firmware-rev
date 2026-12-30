// set_offset @ 0xc3c288c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int set_offset(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_0c1bc880();
  iVar4 = (int)*(short *)(param_1 + 0x2d6);
  iVar5 = param_2 - iVar4 * (param_2 / iVar4);
  iVar6 = *(int *)(param_1 + 0x2d0);
  iVar4 = FUN_0c1bef90(0x2c68db18,param_1,param_2 / iVar4,iVar4,param_4);
  pag_main_anim_state_changed_cb();
  FUN_0c1bbaba(iVar4,0x10);
  *(byte *)(iVar4 + 0x40) = *(byte *)(iVar4 + 0x40) & 0xfe | *(byte *)(param_1 + 0x2df) & 1;
  FUN_0c1bbaba(iVar4,4);
  FUN_0c1bbaba(iVar4,2);
  iVar1 = FUN_0c1ba7f6(param_1,0);
  FUN_0c1baf58(*(undefined4 *)(iVar4 + 0x38),
               (int)(short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14)),
               (int)*(short *)(iVar1 + 8));
  close_sync_timer(iVar4,_set_text_static,0x2b,0);
  uVar2 = FUN_0c1bef90(0x2c6834b0,*(undefined4 *)(iVar4 + 0x38));
  pag_main_anim_state_changed_cb();
  vibrate_custom_timer_cb(uVar2,*(undefined4 *)(iVar6 + iVar5 * 8));
  uVar3 = FUN_0c1d1dec(param_1,0);
  FUN_0c1c303a(uVar2,uVar3,0);
  FUN_0c1c305a(uVar2,iVar1,0);
  FUN_0c1bafe2(uVar2,9,0);
  FUN_0c1bc880(iVar4);
  *(int *)(iVar4 + 0x10) = iVar6 + iVar5 * 8;
  onClicked(iVar4,1);
  pop_cqueue(iVar4);
  return iVar4;
}


