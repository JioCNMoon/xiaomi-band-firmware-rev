// FUN_0c109d8a @ 0xc109d8a  (thumb)

undefined4 FUN_0c109d8a(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = new_draw_detail_time(param_1,3,1,0);
  FUN_0c0ffec8(param_1,1,7);
  FUN_0c10541c(param_1,2);
  FUN_0c0ffd16(param_1,2);
  iVar2 = sort_list_change(param_1,1,uVar1);
  if (iVar2 == 0) {
    FUN_0c106ea8(param_1);
  }
  return 1;
}


