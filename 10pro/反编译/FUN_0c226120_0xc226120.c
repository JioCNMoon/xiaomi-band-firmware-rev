// FUN_0c226120 @ 0xc226120  (thumb)

int FUN_0c226120(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    return -0x16;
  }
  if ((param_1 != 0) && (param_3 != 0)) {
    iVar1 = report_screen_on_count_power_event(0x14);
    *param_2 = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = param_1;
      iVar1 = FUN_0c2db604(iVar1,param_3,4);
      if (iVar1 == 0) {
        iVar2 = *param_2;
        *(int *)(iVar2 + 8) = iVar2 + 8;
        *(int *)(iVar2 + 0xc) = iVar2 + 8;
        *(undefined4 *)(*param_2 + 0x10) = 0;
      }
      return iVar1;
    }
    return -0xc;
  }
  return -0x16;
}


