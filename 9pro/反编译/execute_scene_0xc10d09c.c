// execute_scene @ 0xc10d09c  (thumb)

undefined4 execute_scene(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c0ffea4(param_1,1,param_3,param_4,param_4);
  iVar2 = param_1;
  if (iVar1 != -1) {
    iVar2 = fetch_scene_list();
  }
  on_signal(param_1,(*(uint *)(iVar2 + 0x60) & 0xffff0000) == 0);
  return 1;
}


