// cache_data_save @ 0xc10b52c  (thumb)

void cache_data_save(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c100bf6(param_1,param_3,0x2c62b00f,0x2c5e42d2);
  iVar2 = func_0x0c0667a4(iVar1,0x2d);
  if (iVar2 != 0) {
    uVar3 = timer_screen_release(param_1,iVar1,iVar2 - iVar1);
    uVar3 = tail_add_content(param_1,0x2c64c283,uVar3);
    iVar1 = on_destroy(param_1,param_2,uVar3);
    if (iVar1 != 2) {
      return;
    }
    iVar1 = iVar2 + 1;
  }
  uVar3 = tail_add_content(param_1,0x2c64c283,iVar1);
  on_destroy(param_1,param_2,uVar3);
  return;
}


