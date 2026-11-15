// display_on_wrist_tilt_uorb @ 0xc89b06c  (FUN_0c3a2658)

undefined4
display_on_wrist_tilt_uorb
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int aiStack_48 [4];
  int *piStack_38;
  
  iVar1 = *(int *)(param_9 + 8);
  iVar2 = *(int *)(param_9 + 0x10);
  piStack_38 = (int *)0x0;
  piStack_38 = (int *)func_0x0c689664(0x30);
  if (piStack_38 != (int *)0x0) {
    *(ulonglong *)(piStack_38 + 4) = CONCAT44(param_2,param_1);
    *(ulonglong *)(piStack_38 + 6) = CONCAT44(param_4,param_3);
    *(ulonglong *)(piStack_38 + 8) = CONCAT44(param_6,param_5);
    *(ulonglong *)(piStack_38 + 10) = CONCAT44(param_8,param_7);
    piStack_38[2] = iVar2;
    *piStack_38 = 0x2cdb2668;
  }
  func_0x0c88e374(iVar1 + 0x4c,aiStack_48);
  if (piStack_38 != aiStack_48) {
    if (piStack_38 != (int *)0x0) {
      (**(code **)(*piStack_38 + 0x14))();
    }
    return 0;
  }
  (**(code **)(aiStack_48[0] + 0x10))();
  return 0;
}


