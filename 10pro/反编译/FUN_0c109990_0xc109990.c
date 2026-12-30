// FUN_0c109990 @ 0xc109990  (thumb)

int FUN_0c109990(int param_1,undefined4 param_2,int *param_3)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  int unaff_r10;
  undefined1 auStack_34 [4];
  uint uStack_30;
  undefined4 uStack_28;
  
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x18), iVar1 == 0)) {
    FUN_0c124180(0x2cb26ae4,0x32d,0);
LAB_0c109a34:
    FUN_0c130d20(3,0x2cb26b04,0x2ccbfba0,unaff_r4);
  }
  else {
    unaff_r5 = screen_init(0x10);
    if (unaff_r5 == 0) {
      return -0xc;
    }
    unaff_r10 = iVar1 + 0xc;
    unaff_r4 = FUN_0c126a80(unaff_r10);
    if (unaff_r4 < 0) goto LAB_0c1099fc;
    unaff_r4 = Fxf(iVar1);
    if (unaff_r4 < 0) goto LAB_0c109a34;
    unaff_r4 = FUN_0c10a70c(iVar1,auStack_34,param_2);
    if (unaff_r4 < 0) {
      FUN_0c130d20(3,0x2cb26b74,0x2ccbfba0,param_2,unaff_r4);
    }
    else {
      if ((uStack_30 & 7) == 1) {
        *(undefined4 *)(unaff_r5 + 8) = uStack_28;
        *(undefined4 *)(unaff_r5 + 0xc) = uStack_28;
        *param_3 = unaff_r5;
        FUN_0c126ba0(unaff_r10);
        return 0;
      }
      FUN_0c130d20(3,0x2cb26ba4,0x2ccbfba0,param_2);
      unaff_r4 = -0x14;
    }
  }
  FUN_0c126ba0(unaff_r10);
LAB_0c1099fc:
  aod_alarm_cb(unaff_r5);
  return unaff_r4;
}


