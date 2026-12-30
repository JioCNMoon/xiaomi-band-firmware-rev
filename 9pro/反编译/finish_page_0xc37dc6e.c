// finish_page @ 0xc37dc6e  (thumb)

undefined4 finish_page(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar1 = update_temperature_unit();
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
    }
    uVar1 = FUN_0c1bf09c(uVar1);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    FUN_0c37db40();
    FUN_0c1bba44(*(undefined4 *)(param_1 + 0x14),0x4000);
    FUN_0c1baf58(*(undefined4 *)(param_1 + 0x14),100);
    uVar1 = *(undefined4 *)(param_1 + 0x254);
    FUN_0c1c2f3a(*(undefined4 *)(param_1 + 0x14),uVar1,0);
    uVar1 = FUN_0c1c9738(*(undefined4 *)(param_1 + 0x14),100,*(undefined4 *)(param_1 + 0x250),uVar1)
    ;
    *(undefined4 *)(param_1 + 600) = uVar1;
    FUN_0c1bba44(uVar1,0x4000);
    remove_app_from_list(*(undefined4 *)(param_1 + 600));
    uVar1 = FUN_0c382d38(param_1);
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}


