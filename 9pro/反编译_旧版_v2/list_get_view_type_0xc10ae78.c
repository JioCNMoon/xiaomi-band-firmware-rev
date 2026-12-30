// list_get_view_type @ 0xc10ae78  (thumb)

undefined4 list_get_view_type(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iStack_8c;
  undefined4 *puStack_88;
  undefined1 auStack_84 [104];
  undefined4 uStack_1c;
  
  iVar1 = on_create(param_1,&iStack_8c);
  uVar2 = calculate_whether_have_fes(param_1,iStack_8c + 2);
  iVar5 = iStack_8c + 1;
  iVar3 = FUN_0c0ffea4(param_1);
  if (iVar3 == 6) {
    FUN_0c0ffe22();
    if (*(char *)(*(int *)(param_1 + 0xc) + -8) == 'F') {
      uVar2 = cross_view_force_show_watchface
                        (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + -0x10) + 0xc),uVar2,0);
    }
    else {
      uVar2 = 0;
    }
    update_bar_color(param_1,uVar2);
  }
  else {
    uVar4 = calculate_whether_have_fes(param_1,iVar5);
    iVar3 = func_0x0c0f7e52(iVar1,uVar4,auStack_84);
    if (iVar3 == 0) {
      uVar2 = on_destroy(param_1,iStack_8c + 1,0x2c64c229);
      return uVar2;
    }
    parse_uorb(param_1,iVar1,1);
    puStack_88 = (undefined4 *)0x0;
    iVar3 = func_0x0c0f7e7c(iVar1,uStack_1c,uVar2,&puStack_88);
    if (iVar3 != 0) {
      puVar6 = *(undefined4 **)(iVar1 + 0xc);
      uVar2 = puStack_88[1];
      *puVar6 = *puStack_88;
      puVar6[1] = uVar2;
      *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(puStack_88 + 2);
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 0x10;
      FUN_0c0ffc58(iVar1,param_1,1);
      update_bar_color(param_1,iVar3);
      FUN_0c0ffd9e(param_1,0xfffffffe,1);
      return 2;
    }
    FUN_0c106ea8(param_1);
  }
  return 1;
}


