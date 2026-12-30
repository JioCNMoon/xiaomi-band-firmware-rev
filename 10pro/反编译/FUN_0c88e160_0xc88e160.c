// FUN_0c88e160 @ 0xc88e160  (thumb)

void FUN_0c88e160(int param_1,int param_2,int param_3)

{
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  
  piStack_20 = &iStack_30;
  uStack_2c = *(undefined4 *)(param_1 + 0x25c);
  if (param_3 == 0) {
    uStack_24 = 0;
  }
  else {
    uStack_24 = *(undefined4 *)(param_3 + 0x25c);
  }
  uStack_28 = *(undefined4 *)(param_2 + 0x25c);
  iStack_30 = 0x2cdb1cb4;
  FUN_0c88e374(*(int *)(param_1 + 4) + 0x4c,&iStack_30);
  if (piStack_20 == &iStack_30) {
    (**(code **)(iStack_30 + 0x10))();
  }
  else if (piStack_20 != (int *)0x0) {
    (**(code **)(*piStack_20 + 0x14))();
  }
  FUN_0c8c93fc(param_1,param_2,param_3);
  return;
}


