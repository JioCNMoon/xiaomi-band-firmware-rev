// miwear_lua_run @ 0xc38eff8  (thumb)

undefined4 * miwear_lua_run(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c4916d8(0x38);
  *puVar1 = 0x2c74493c;
  puVar1[2] = *(undefined4 *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  puVar1[4] = *(undefined4 *)(param_1 + 0x10);
  puVar1[5] = uVar2;
  puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  renderer_hide_slot(puVar1 + 7,param_1 + 0x1c);
  renderer_hide_slot(puVar1 + 10,param_1 + 0x28);
  return puVar1;
}


