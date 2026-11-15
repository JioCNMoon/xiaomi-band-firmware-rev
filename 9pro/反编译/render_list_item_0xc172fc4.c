// render_list_item @ 0xc172fc4  (thumb)

void render_list_item(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 extraout_r1;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_3 + 0x28);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c14c1a0(param_1,param_2,*puVar1,puVar1[1]);
    func_0x0c14c1a0(param_1,extraout_r1,puVar1[2],puVar1[3]);
    func_0x0c14ad54(param_1,puVar1);
  }
  return;
}


