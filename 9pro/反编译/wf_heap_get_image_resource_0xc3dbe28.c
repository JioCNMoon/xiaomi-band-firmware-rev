// wf_heap_get_image_resource @ 0xc3dbe28  (thumb)

undefined4 wf_heap_get_image_resource(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c754ce9,0x2c69dc67,0x2c75855c);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_0c3dbdf4(*param_1);
  }
  return uVar1;
}


