// notify_disk_space_insufficient @ 0xc88b3f8  (FUN_0c3a2658)

undefined4 notify_disk_space_insufficient(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  int *piStack_18;
  
  piStack_18 = &iStack_28;
  uStack_24 = *(undefined4 *)(param_1 + 0x25c);
  iStack_28 = 0x2cdb1e40;
  uStack_20 = param_2;
  uStack_1c = param_3;
  func_0x0c88e374(*(int *)(param_1 + 4) + 0x4c,&iStack_28);
  if (piStack_18 != &iStack_28) {
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
    return 0;
  }
  (**(code **)(iStack_28 + 0x10))();
  return 0;
}


