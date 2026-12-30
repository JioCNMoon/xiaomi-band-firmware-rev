// FUN_0c300fb0 @ 0xc300fb0  (thumb)

void FUN_0c300fb0(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  
  FUN_0c129b1c(0x20104754);
  iVar1 = iRam20104740;
  if (cRam20104730 != '\0') {
    for (; iVar1 != 0x2010473c; iVar1 = *(int *)(iVar1 + 4)) {
      if (param_1 == *(int *)(iVar1 + 0xc)) {
        if (param_2 != (int *)0x0) {
          if (*(ushort *)(iVar1 + 0x14) == 0) {
            *param_3 = (uint)*(ushort *)(iVar1 + 0x48);
            iVar1 = report_screen_on_count_power_event();
            *param_2 = iVar1;
            FUN_0c144f08(0x20104754);
            return;
          }
          *param_3 = (uint)*(ushort *)(iVar1 + 0x48) - (uint)*(ushort *)(iVar1 + 0x14);
          *param_2 = *(int *)(iVar1 + 0x18) + (uint)*(ushort *)(iVar1 + 0x14);
          FUN_0c144f08(0x20104754);
          return;
        }
        goto LAB_0c301026;
      }
    }
    iVar1 = FUN_0c3042a4(4);
    if (iVar1 != 0) {
      FUN_0c130d20(4,0x2cb5683c,param_1);
    }
  }
LAB_0c301026:
  *param_3 = 0;
  FUN_0c144f08(0x20104754);
  return;
}


