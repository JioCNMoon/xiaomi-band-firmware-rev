// lb_content @ 0xc33b734  (thumb)

undefined4 lb_content(int param_1)

{
  int iVar1;
  undefined1 auStack_28 [20];
  
  wrist_list(0);
  FUN_0c12a8bc(auStack_28,0x10,0x2cb2e5ac,uRam20106e68);
  iRam20106e7c = report_screen_on_count_power_event(0x7f80);
  if (iRam20106e7c == 0) {
    FUN_0c130d20(3,0x2cb66b48,0x2cd06384,0x2cd06384,0x4ce);
    YUV_TILED_INPUT(0x393981d7,0x2cb64cb8,0x2cb6600c,auStack_28,0x2cb64cb4,1,0,0xfffffff4);
  }
  if (param_1 == 0) {
    iVar1 = lb_title(0x2cb66b84);
  }
  else {
    iVar1 = lb_title(0x2cb66b68);
  }
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb66ba8,0x2cd06384);
    YUV_TILED_INPUT(0x393981d7,0x2cb64cb8,0x2cb6600c,auStack_28,0x2cb64cb4,1,0,0xfffffffe);
  }
  else {
    iVar1 = (**(code **)(iRam20106e3c + 0x90))();
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb66bc8,0x2cd06384);
      YUV_TILED_INPUT(0x393981d7,0x2cb64cb8,0x2cb6600c,auStack_28,0x2cb64cb4,1,0,0xffffffea);
    }
    else {
      if (param_1 == 1) {
        FUN_0c130d20(5,0x2cb66bec,0x2cd06384);
      }
      else {
        iVar1 = (**(code **)(iRam20106e3c + 0x8c))();
        if (iVar1 != 0) {
          FUN_0c130d20(7,0x2cb66c18,0x2cd06384);
          goto LAB_0c33b846;
        }
      }
      FUN_0c130d20(7,0x2cb66c54,0x2cd06384,1,*(undefined4 *)(iRam20106e3c + 0x48));
      iVar1 = (**(code **)(iRam20106e3c + 0x88))();
      if (iVar1 == 0) {
        FUN_0c130d20(7,0x2cb66cac,0x2cd06384);
        (**(code **)(iRam20106e3c + 0xa8))(0x28,0);
        iVar1 = (**(code **)(iRam20106e3c + 0xb0))();
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2cb663c8,0x2cd06384);
          (**(code **)(iRam20106e3c + 0xa8))(0x28,0);
        }
        wrist_list(1);
        return 0;
      }
      FUN_0c130d20(5,0x2cb66c88,0x2cd06384);
    }
  }
LAB_0c33b846:
  (**(code **)(iRam20106e3c + 0xa8))(0x28,1);
  FUN_0c0ee804(0x28);
  wrist_list(1);
  return 0xffffffff;
}


