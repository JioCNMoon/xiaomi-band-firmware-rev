// on_resume @ 0xc1a0650  (thumb)

undefined4 on_resume(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  func_0x0c06b0e8(6,0x2c6767ba,0x2c675111);
  uVar2 = func_0x0c441070(0x2c63c580);
  *(undefined4 *)(param_1 + 8) = uVar2;
  logo_anim_cb(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x10) = 8;
  uVar2 = func_0x0c181344();
  uVar1 = func_0x0c18135c(uVar2,0x18);
  *(undefined1 *)(param_1 + 0x19) = uVar1;
  return 0;
}


