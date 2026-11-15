//  @ 0xc10b5e0  (thumb)

undefined4 FUN_0c10b5e0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_0c0fff94(param_1,1,0);
  iVar2 = func_0x0c0667a4(iVar1,0x2e);
  if (iVar2 == 0) {
    return 0;
  }
  timer_screen_release(param_1,iVar1,iVar2 - iVar1);
  uVar3 = FUN_0c0fff38(param_1,0xffffffff,0);
  iVar2 = func_0x0c44e880(param_1,uVar3,0x2c64c28e);
  if (iVar2 != 0) {
    iVar4 = cache_data_save(param_1,iVar2,iVar1);
    if (iVar4 == 0) {
      update_bar_color(param_1);
      return 2;
    }
    if (iVar4 != 2) {
      uVar3 = func_0x0c10619c(param_1);
      return uVar3;
    }
    tail_add_content(param_1,0x2c64c294,iVar1,iVar2);
  }
  return 1;
}


