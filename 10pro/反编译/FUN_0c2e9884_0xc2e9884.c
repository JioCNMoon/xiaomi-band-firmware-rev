// FUN_0c2e9884 @ 0xc2e9884  (FUN_0c3a2658)

void FUN_0c2e9884(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar2 = func_0x0c3042a4(3);
    if (iVar2 != 0) {
      func_0x0c130d20(3,0x2cb528c4,0x2ccfe748);
      return;
    }
  }
  else {
    if (*(code **)(iVar2 + 4) == (code *)0x0) {
      uVar1 = report_screen_on_count_power_event(*(undefined2 *)(iVar2 + 8));
      *param_3 = uVar1;
      param_3[1] = (uint)*(ushort *)(iVar2 + 8);
      return;
    }
    (**(code **)(iVar2 + 4))(param_1,param_3,param_3 + 1);
  }
  return;
}


