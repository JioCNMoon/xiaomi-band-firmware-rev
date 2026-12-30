// FUN_0c88b958 @ 0xc88b958  (thumb)

undefined4 FUN_0c88b958(int param_1)

{
  int iStack_28;
  int iStack_24;
  int *piStack_18;
  
  piStack_18 = &iStack_28;
  iStack_28 = 0x2cdb1d44;
  iStack_24 = param_1;
  FUN_0c88e374(*(int *)(param_1 + 4) + 0x4c,&iStack_28);
  if (piStack_18 == &iStack_28) {
    (**(code **)(iStack_28 + 0x10))();
  }
  else if (piStack_18 != (int *)0x0) {
    (**(code **)(*piStack_18 + 0x14))();
  }
  FUN_0c8a9cf8(*(undefined4 *)(param_1 + 4));
  return *(undefined4 *)(param_1 + 0x268);
}


