// list_create_view @ 0xc10b594  (thumb)

undefined4 list_create_view(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0c0fff94(param_1,1,0);
  iVar2 = func_0x0c44e880(param_1,uVar1,0x2c64c28e);
  if (iVar2 == 0) {
    uVar1 = 1;
  }
  else {
    iVar3 = cache_data_save(param_1,iVar2,uVar1);
    if (iVar3 == 0) {
      update_bar_color(param_1);
      uVar1 = 2;
    }
    else {
      uVar1 = func_0x0c10619c(param_1,iVar2);
    }
  }
  return uVar1;
}


