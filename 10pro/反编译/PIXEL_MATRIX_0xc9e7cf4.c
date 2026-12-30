// PIXEL_MATRIX @ 0xc9e7cf4  (thumb)

undefined4 PIXEL_MATRIX(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = func_0x0ca00d50();
  FUN_0c609f5c(param_1,uVar1);
  FUN_0c60a2a8(param_1,0xfff0b9d8);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (0 < iVar2) {
    return 1;
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  puVar3 = (undefined4 *)draw_detail_description(param_1,8,1);
  *(undefined2 *)(puVar3 + 1) = 1;
  *puVar3 = uVar1;
  burial_point_page_view_event(param_1,0xfff0b9d8,0x2ccb95fc);
  create_messura(param_1,0xfffffffe);
  FUN_0c609f5c(param_1,uVar1);
  FUN_0c609338(param_1,0xfffffffe);
  FUN_0c60a8d8(param_1,0xfff0b9d8);
  return 1;
}


