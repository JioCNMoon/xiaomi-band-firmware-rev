// FUN_0c225e00 @ 0xc225e00  (thumb)

int FUN_0c225e00(int *param_1,uint *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_28;
  int iStack_24;
  
  *param_3 = 0;
  iVar1 = FUN_0c2dc2d8(*param_1,&uStack_28);
  if (iVar1 == 0) {
    FUN_0c2dc3c4(uStack_28);
    uVar2 = 0;
    while( true ) {
      iVar1 = FUN_0c2dc3dc(uStack_28);
      if (iVar1 == 0) break;
      if (*param_2 <= uVar2) {
        iVar1 = FUN_0c2dc41c(uStack_28,0,&iStack_24);
        if (iVar1 != 0) goto LAB_0c225e1e;
        iVar1 = report_screen_on_count_power_event(iStack_24 + 1);
        *param_3 = iVar1;
        if (iVar1 == 0) {
          iVar1 = -0xc;
          goto LAB_0c225e1e;
        }
        iVar1 = FUN_0c2dc41c(uStack_28,iVar1,&iStack_24);
        *(undefined1 *)(*param_3 + iStack_24) = 0;
        uVar2 = uVar2 + 1;
        if (iVar1 != 0) goto LAB_0c225e1e;
        break;
      }
      FUN_0c2dc3f4(uStack_28);
      uVar2 = uVar2 + 1;
    }
    if ((int)*param_2 < (int)uVar2) {
      *param_2 = uVar2 - 1;
      FUN_0c2dc344(*param_1,uStack_28);
      return 0;
    }
    iVar1 = -0x16;
  }
LAB_0c225e1e:
  aod_alarm_cb(*param_3);
  if (*param_1 != 0) {
    FUN_0c2dc344(*param_1,uStack_28);
  }
  return iVar1;
}


