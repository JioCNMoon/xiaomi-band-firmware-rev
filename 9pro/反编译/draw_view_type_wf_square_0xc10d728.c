// draw_view_type_wf_square @ 0xc10d728  (thumb)

undefined4
draw_view_type_wf_square
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = fetch_scene_list();
  iVar2 = FUN_0c10d6e8(param_1,uVar1);
  update_bar_color(param_1,*(undefined4 *)(iVar2 * 4 + 0x2c64fe68),param_3,0x2c64fe68,param_4);
  return 1;
}


