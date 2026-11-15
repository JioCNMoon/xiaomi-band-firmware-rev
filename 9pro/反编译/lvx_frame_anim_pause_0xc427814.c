// lvx_frame_anim_pause @ 0xc427814  (thumb)

undefined4 lvx_frame_anim_pause(byte param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c3413b4();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (param_2 == 0) {
      uRam200d54ec = uRam200d54ec & ~(1 << (uint)param_1);
    }
    else {
      uRam200d54ec = uRam200d54ec | 1 << (uint)param_1;
    }
    FUN_0c417d64(0x2c6fc2d9);
    widget_read_data();
    func_0x0c06b0e8(7,0x2c76b8bc);
    uVar2 = 0;
  }
  return uVar2;
}


