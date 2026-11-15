// sp_count_down_del_timer @ 0xc89b760  (FUN_0c3a2658)

undefined4
sp_count_down_del_timer
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  undefined4 in_s8;
  undefined4 in_s9;
  undefined4 in_s10;
  undefined4 in_s11;
  int aiStack_58 [4];
  int *piStack_48;
  
  iVar1 = *(int *)(param_9 + 8);
  iVar2 = *(int *)(param_9 + 0x10);
  piStack_48 = (int *)0x0;
  piStack_48 = (int *)func_0x0c689664(0x40);
  if (piStack_48 != (int *)0x0) {
    *(ulonglong *)(piStack_48 + 4) = CONCAT44(param_2,param_1);
    *(ulonglong *)(piStack_48 + 6) = CONCAT44(param_4,param_3);
    *(ulonglong *)(piStack_48 + 8) = CONCAT44(param_6,param_5);
    *(ulonglong *)(piStack_48 + 10) = CONCAT44(param_8,param_7);
    *(ulonglong *)(piStack_48 + 0xc) = CONCAT44(in_s9,in_s8);
    *(ulonglong *)(piStack_48 + 0xe) = CONCAT44(in_s11,in_s10);
    piStack_48[2] = iVar2;
    *piStack_48 = 0x2cdb2884;
  }
  func_0x0c88e374(iVar1 + 0x4c,aiStack_58);
  if (piStack_48 != aiStack_58) {
    if (piStack_48 != (int *)0x0) {
      (**(code **)(*piStack_48 + 0x14))();
    }
    return 0;
  }
  (**(code **)(aiStack_58[0] + 0x10))();
  return 0;
}


