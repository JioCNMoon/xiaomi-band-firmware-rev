// event_track_scroll_show_destroy @ 0xc89b55c  (FUN_0c3a2658)

undefined4
event_track_scroll_show_destroy
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int aiStack_38 [4];
  int *piStack_28;
  
  iVar1 = *(int *)(param_5 + 8);
  iVar2 = *(int *)(param_5 + 0x10);
  piStack_28 = (int *)0x0;
  piStack_28 = (int *)func_0x0c689664(0x20);
  if (piStack_28 != (int *)0x0) {
    *(ulonglong *)(piStack_28 + 4) = CONCAT44(param_2,param_1);
    *(ulonglong *)(piStack_28 + 6) = CONCAT44(param_4,param_3);
    piStack_28[2] = iVar2;
    *piStack_28 = 0x2cdb27f4;
  }
  func_0x0c88e374(iVar1 + 0x4c,aiStack_38);
  if (piStack_28 != aiStack_38) {
    if (piStack_28 != (int *)0x0) {
      (**(code **)(*piStack_28 + 0x14))();
    }
    return 0;
  }
  (**(code **)(aiStack_38[0] + 0x10))();
  return 0;
}


