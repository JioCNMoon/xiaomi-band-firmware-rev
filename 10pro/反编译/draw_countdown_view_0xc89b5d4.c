// draw_countdown_view @ 0xc89b5d4  (thumb)

undefined4 draw_countdown_view(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int aiStack_30 [4];
  int *piStack_20;
  
  iVar1 = *(int *)(param_3 + 8);
  iVar2 = *(int *)(param_3 + 0x10);
  piStack_20 = (int *)0x0;
  piStack_20 = (int *)FUN_0c689664(0x18);
  if (piStack_20 != (int *)0x0) {
    *(ulonglong *)(piStack_20 + 4) = CONCAT44(param_2,param_1);
    piStack_20[2] = iVar2;
    *piStack_20 = 0x2cdb2818;
  }
  FUN_0c88e374(iVar1 + 0x4c,aiStack_30);
  if (piStack_20 != aiStack_30) {
    if (piStack_20 != (int *)0x0) {
      (**(code **)(*piStack_20 + 0x14))();
    }
    return 0;
  }
  (**(code **)(aiStack_30[0] + 0x10))();
  return 0;
}


