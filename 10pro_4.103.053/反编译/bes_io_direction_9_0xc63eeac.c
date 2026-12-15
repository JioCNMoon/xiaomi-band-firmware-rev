// bes_io_direction_9 @ 0xc63eeac  (thumb)

undefined4 bes_io_direction_9(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((iRam201067c0 == 0) || (*(int *)(iRam201067c0 + 0x30) == 0)) {
    return 0;
  }
  if (*(undefined4 **)(iRam201067c0 + 0x34) == (undefined4 *)0x0) {
    if (*param_2 != 0x1000004) {
      return 0;
    }
    iVar1 = FUN_0c54c948(0x2cc520c8,1);
    if (-1 < iVar1 << 0x1e) {
      return 0;
    }
  }
  else {
    iVar1 = func_0x0c596428(**(undefined4 **)(iRam201067c0 + 0x34));
    if (*param_2 != 0x1000004) {
      if (*param_2 != 0x2000004) {
        return 0;
      }
      if (iVar1 == 1) {
        func_0x0c596a48(*(undefined4 *)(iRam201067c0 + 0xc),7,0);
        (**(code **)(*(int *)(iRam201067c0 + 0x30) + 0x20))(*(int *)(iRam201067c0 + 0x30),3,0x10);
        return 1;
      }
      return 0;
    }
    iVar2 = FUN_0c54c948(0x2cc520c8,1);
    if (-1 < iVar2 << 0x1e) {
      return 0;
    }
    if (iVar1 == 1) {
      (**(code **)(*(int *)(iRam201067c0 + 0x30) + 0x10))();
      goto LAB_0c63eefc;
    }
    if (iVar1 == 2) {
      if (*(undefined4 **)(iRam201067c0 + 0x40) == (undefined4 *)0x0) {
        return 0;
      }
      iVar1 = func_0x0c596428(**(undefined4 **)(iRam201067c0 + 0x40));
      if (iVar1 != 0) {
        return 0;
      }
    }
  }
  (**(code **)(*(int *)(iRam201067c0 + 0x30) + 0xc))();
LAB_0c63eefc:
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_18 = 0x2cbe1408;
  uStack_1c = 0;
  uStack_14 = 0;
  FUN_0c8fb0e8(&uStack_24);
  (**(code **)(*(int *)(iRam201067c0 + 0x30) + 0x20))(*(int *)(iRam201067c0 + 0x30),1,9);
  return 1;
}


