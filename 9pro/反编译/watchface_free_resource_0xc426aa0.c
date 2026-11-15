// watchface_free_resource @ 0xc426aa0  (thumb)

void watchface_free_resource(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)func_0x0c31a32e(param_1,0,0,5,0);
  *puVar1 = 10;
  puVar1[1] = (char)((uint)param_2 >> 0x18);
  puVar1[2] = (char)((uint)param_2 >> 0x10);
  puVar1[3] = (char)((uint)param_2 >> 8);
  puVar1[4] = (char)param_2;
  return;
}


