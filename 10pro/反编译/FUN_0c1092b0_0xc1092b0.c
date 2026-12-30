// FUN_0c1092b0 @ 0xc1092b0  (thumb)

undefined4 FUN_0c1092b0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    FUN_0c124180(0x2ccbfa80,0x103,0,param_4,param_4);
  }
  else {
    iVar1 = report_screen_on_count_power_event(0x88);
    if (iVar1 != 0) {
      func_0x0c4c8db0(iVar1,iVar2,0x88);
      *(int *)(param_2 + 0x14) = iVar1;
      return 0;
    }
  }
  FUN_0c130d20(3,0x2ccbfaac,0x2ccbfa48);
  return 0xfffffff4;
}


