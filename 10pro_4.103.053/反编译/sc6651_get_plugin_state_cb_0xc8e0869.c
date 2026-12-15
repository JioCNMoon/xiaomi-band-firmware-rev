// sc6651_get_plugin_state_cb @ 0xc8e0869  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc6651_get_plugin_state_cb(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  
  func_0x0c8e076c();
  puVar1 = (undefined2 *)func_0x0c5970f0();
  func_0x0c19e704(param_1,0,3);
  func_0x0c19e0f0(param_1,extraout_r1,*puVar1,0);
  func_0x0c19ea14(param_1,0xfffffffe,_DAT_0c8e08cc);
  func_0x0c19e0f0(param_1,extraout_r1_00,(int)*(char *)(puVar1 + 1),
                  (int)*(char *)(puVar1 + 1) >> 0x1f);
  func_0x0c19ea14(param_1,0xfffffffe,_DAT_0c8e08d0);
  func_0x0c19e0f0(param_1,extraout_r1_01,(int)*(char *)((int)puVar1 + 3),
                  (int)*(char *)((int)puVar1 + 3) >> 0x1f);
  func_0x0c19ea14(param_1,0xfffffffe,_DAT_0c8e08d4);
  return 1;
}


