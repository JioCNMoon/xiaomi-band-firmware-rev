// FUN_0c109bf8 @ 0xc109bf8  (thumb)

int FUN_0c109bf8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 *puVar2;
  int iVar3;
  int unaff_r8;
  undefined4 *unaff_r9;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (((iVar1 == 0) || (iVar1 = *(int *)(param_2 + 0x14), iVar1 != 0)) ||
     (iVar1 = *(int *)(param_2 + 0x10), iVar1 == 0)) {
    FUN_0c124180(0x2cb26ae4,0x2a1,0,iVar1,param_4);
LAB_0c109c96:
    FUN_0c130d20(3,0x2cb26b04,0x2ccbfb94,unaff_r4);
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x18);
    if (iVar3 == 0) {
      FUN_0c124180(0x2cb26ae4,0x2aa,0,iVar1,param_4);
    }
    else {
      unaff_r8 = iVar3 + 0xc;
      iVar1 = FUN_0c126a80(unaff_r8);
      if (iVar1 < 0) {
        return iVar1;
      }
      unaff_r4 = Fxf(iVar3);
      if (unaff_r4 < 0) goto LAB_0c109c96;
      puVar2 = *(undefined4 **)(param_1 + 0x14);
      iVar1 = func_0x0c4c85b0((int)puVar2 + 0x19);
      unaff_r9 = (undefined4 *)report_screen_on_count_power_event(iVar1 + 0x1c);
      if (unaff_r9 == (undefined4 *)0x0) {
        FUN_0c130d20(3,0x2cb26cb8,0x2ccbfb94);
        unaff_r4 = -0xc;
        goto LAB_0c109c7e;
      }
      *unaff_r9 = *puVar2;
      unaff_r9[2] = puVar2[2];
      *(undefined1 *)(unaff_r9 + 6) = *(undefined1 *)(puVar2 + 6);
      func_0x0c4c8db0((int)unaff_r9 + 0x19,(int)puVar2 + 0x19,iVar1 + 1);
      unaff_r4 = bes_io_detach(iVar3,unaff_r9);
      if (-1 < unaff_r4) {
        *(undefined4 **)(param_2 + 0x14) = unaff_r9;
        *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
        goto LAB_0c109c7e;
      }
    }
    aod_alarm_cb(unaff_r9);
    FUN_0c130d20(3,0x2cb26ce4,0x2ccbfb94,unaff_r4);
  }
LAB_0c109c7e:
  FUN_0c126ba0(unaff_r8);
  return unaff_r4;
}


