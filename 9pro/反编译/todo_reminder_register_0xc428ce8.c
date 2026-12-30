// todo_reminder_register @ 0xc428ce8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 todo_reminder_register(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  short sVar5;
  int unaff_r8;
  
  FUN_0c1baf58(param_1,0x134);
  FUN_0c1c308a();
  FUN_0c1bafe2();
  render_categories_list_item();
  iVar2 = FUN_0c1debbc();
  FUN_0c2eee14(iVar2,0x200c90b0,0xff,0);
  FUN_0c1baf58(iVar2,0x2064,0x27d1);
  vibrate_custom_timer_cb(iVar2,unaff_r8 + 8);
  FUN_0c1bafe2(iVar2,2,0);
  FUN_0c1bc880(iVar2);
  sVar5 = *(short *)(iVar2 + 0x1a);
  if (*(short *)(unaff_r4 + 0x1a) <= *(short *)(iVar2 + 0x1a)) {
    sVar5 = *(short *)(unaff_r4 + 0x1a);
  }
  iVar2 = FUN_0c2f3b20(0x200c9c9c);
  sVar1 = *(short *)(iVar2 + 8);
  uVar3 = FUN_0c1debbc();
  FUN_0c2eee14(uVar3,0x200c9c9c,0xff,0);
  FUN_0c1c303a(uVar3,_FUN_0c428dc4,0);
  uVar4 = FUN_0c0645e0(0x2c6e3d4e);
  vibrate_custom_timer_cb(uVar3,uVar4);
  FUN_0c1baf58(uVar3,0x134,(int)sVar1);
  FUN_0c1bafe2(uVar3,2,0,(int)(short)(sVar5 + 2));
  get_connect_state(uVar3,3);
  return uVar3;
}


