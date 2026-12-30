// FUN_0c108178 @ 0xc108178  (thumb)

undefined4 FUN_0c108178(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    FUN_0c124180(0x2cb265b0,0x29a,0,param_4,param_4);
  }
  else {
    iVar1 = report_screen_on_count_power_event(0x208);
    if (iVar1 != 0) {
      func_0x0c4c8db0(iVar1,iVar2,0x208);
      *(int *)(param_2 + 0x14) = iVar1;
      return 0;
    }
  }
  FUN_0c130d20(3,0x2cb248d4,0x2ccbf840);
  return 0xfffffff4;
}


