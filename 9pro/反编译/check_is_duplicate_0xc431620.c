// check_is_duplicate @ 0xc431620  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void check_is_duplicate(undefined4 param_1)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  piVar2 = (int *)FUN_0c1c073c(param_1,0);
  if ((piVar2 == (int *)0x0) || (*piVar2 != 0x2c6b7108)) {
    uVar3 = FUN_0c3bdbdc(param_1);
    FUN_0c1baf42(uVar3,0);
    FUN_0c3bdbf8(uVar3,0x200addb8);
    FUN_0c3be6bc(uVar3,1);
    FUN_0c1baf58(uVar3,0x150,0x1e0);
    FUN_0c1f0074(uVar3,0);
    FUN_0c1c2eea(uVar3,0x44,0);
    FUN_0c1c2efa(uVar3,0x20,0);
    FUN_0c434f50(uVar3,0x14);
    is_group_def(uVar3);
    iVar4 = FUN_0c1c073c(param_1,1);
    if (iVar4 == 0) {
      uVar3 = FUN_0c1bf09c(param_1);
      FUN_0c2f3a00();
      FUN_0c1baf58(uVar3,0x150,0x38);
      FUN_0c1bbaba(uVar3,0x10);
      FUN_0c1bba44(uVar3,2);
      close_sync_timer(uVar3,_sports_list_render_view,7,0);
      FUN_0c1bafe2(uVar3,2,0,0);
      uVar5 = FUN_0c1deba0(uVar3);
      ingore_call_or_msg(uVar5,_FUN_0c431854);
      FUN_0c1bafe2(uVar5,7,10,0);
      uVar6 = FUN_0c1debbc(uVar3);
      FUN_0c1b913a(uVar6,0xa4);
      FUN_0c434f78(uVar6,0x2c);
      get_connect_state(uVar6,3);
      uVar7 = FUN_0c2f3b20(0x200ba28c);
      FUN_0c1c305a(uVar6,uVar7,0);
      iVar4 = FUN_0c25867c(*puRam200cd6ec);
      if (iVar4 != 0) {
        vibrate_custom_timer_cb(uVar6,iVar4);
      }
      FUN_0c1bafe2(uVar6,7,0x2a,0);
      uVar3 = FUN_0c1debbc(uVar3);
      FUN_0c1b913a(uVar3,0x6a);
      FUN_0c434f78(uVar3,0x2c);
      get_connect_state(uVar3,3);
      uVar7 = FUN_0c2f3b20(0x200ba28c);
      FUN_0c1c305a(uVar3,uVar7,0);
      FUN_0c1c308a(uVar3,3,0);
      uVar1 = *(ushort *)(puRam200cd6ec + 100);
      uVar7 = FUN_0c0645fa(0x2c6b0f4d,0x2c6b0f3b);
      check_support_language(uVar3,uVar7,uVar1 / 0x3c);
      FUN_0c1bafe2(uVar3,8,0xfffffff0,0);
      iVar8 = FUN_0c2e6c74();
      if (iVar8 != 0) {
        ingore_call_or_msg(uVar5,0x2c76cc58);
        FUN_0c44f130(uVar5,0xff);
        uVar7 = async_cb();
        FUN_0c44f140(uVar5,uVar7);
        if (iVar4 != 0) {
          check_support_language(uVar6,0x2c68410e,iVar4);
        }
        FUN_0c1bafe2(uVar5,8,0xfffffff6,0);
        FUN_0c1bafe2(uVar6,8,0xffffffd6,0);
        FUN_0c1bafe2(uVar3,7,0x10,0);
        FUN_0c1c308a(uVar3,1,0);
      }
    }
  }
  else {
    FUN_0c06b0e8(6,0x2c76cc3a,0x2c6bf31a,0x2c76d8c7);
    is_group_def(piVar2);
  }
  return;
}


