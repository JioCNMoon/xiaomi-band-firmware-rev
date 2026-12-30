// FUN_0c385f0c @ 0xc385f0c  (thumb)

int FUN_0c385f0c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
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
    render_categories_list_item(*(undefined4 *)(param_1 + 0x14),3);
    FUN_0c1bba44(*(undefined4 *)(param_1 + 0x14),0x4000);
    iVar2 = FUN_0c382d38(param_1);
    if (iVar2 == 0) {
      FUN_0c1bba44(*(undefined4 *)(param_1 + 0x14),0x10);
    }
  }
  else {
    iVar2 = 3;
  }
  return iVar2;
}


