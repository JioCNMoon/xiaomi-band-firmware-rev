// locale_onCreate @ 0xc88b490  (FUN_0c3a2658)

undefined4 locale_onCreate(int param_1,undefined4 param_2)

{
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  
  piStack_18 = &iStack_28;
  iStack_28 = 0x2cdb1eac;
  uStack_24 = *(undefined4 *)(param_1 + 0x25c);
  uStack_20 = param_2;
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


