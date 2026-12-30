// FUN_0c0c8d64 @ 0xc0c8d64  (thumb)

int FUN_0c0c8d64(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iStack_14;
  
  *param_2 = param_4;
  puVar1 = (undefined4 *)lv_chart_get_point_pos_by_id(param_1,4,&iStack_14);
  if (iStack_14 == 0) {
    *puVar1 = param_1;
    *param_2 = puVar1;
  }
  return iStack_14;
}


