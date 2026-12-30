// FUN_0c88e1c4 @ 0xc88e1c4  (FUN_0c3a2658)

void FUN_0c88e1c4(int param_1,int param_2)

{
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_20;
  
  if ((*(char *)(param_1 + 0x264) != '\0') && (*(char *)(param_2 + 0x264) != '\0')) {
    uStack_2c = *(undefined4 *)(param_1 + 0x25c);
    uStack_28 = *(undefined4 *)(param_2 + 0x25c);
    iStack_30 = 0x2cdb1cd8;
    piStack_20 = &iStack_30;
    func_0x0c88e374(*(int *)(param_1 + 4) + 0x4c,&iStack_30);
    if (piStack_20 == &iStack_30) {
      (**(code **)(iStack_30 + 0x10))();
    }
    else if (piStack_20 != (int *)0x0) {
      (**(code **)(*piStack_20 + 0x14))();
    }
  }
  func_0x0c8c8fe4(param_1,param_2);
  return;
}


