// text_align @ 0xc7df4e0  (FUN_0c3a2658)

undefined8 text_align(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  add_style(0x2013cea4);
  func_0x0c850394(0x200ea7f8,8);
  func_0x0c7d6c38(param_1,uRam2013cea4,0x200ea878,0x200ea7f8,8);
  uVar2 = get_child(param_1,uRam2013cea4);
  puVar1 = (undefined4 *)func_0x0c138fcc(1,0x1b8);
  *(undefined8 *)(puVar1 + 0x2c) = 0x300000000;
  *(undefined8 *)(puVar1 + 0x5e) = 0x300000000;
  *puVar1 = param_1;
  *(undefined1 *)(puVar1 + 0x2e) = 0;
  *(undefined1 *)(puVar1 + 0x60) = 0;
  puVar1[2] = puVar1;
  puVar1[0x34] = puVar1;
  set_flex_flow((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  return uVar2;
}


