// FUN_0c109e48 @ 0xc109e48  (thumb)

int FUN_0c109e48(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined1 auStack_34 [4];
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    unaff_r8 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
    unaff_r5 = param_1;
    if (unaff_r8 == 0) goto LAB_0c109ede;
    unaff_r10 = unaff_r8 + 0xc;
    iVar1 = FUN_0c126a80(unaff_r10);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = Fxf(unaff_r8);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb26b04,0x2ccbfb70,iVar1);
      goto LAB_0c109eb4;
    }
    if ((param_3 & 3) != 1) {
      FUN_0c130d20(3,0x2cb248b0,0x2ccbfb70);
      iVar1 = -0xd;
      goto LAB_0c109eb4;
    }
    iVar1 = FUN_0c10a70c(unaff_r8,auStack_34,param_2);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb26d60,0x2ccbfb70,param_2,iVar1);
      goto LAB_0c109eb4;
    }
    if ((uStack_30 & 7) == 1) {
      FUN_0c130d20(3,0x2cb26da4,0x2ccbfb70,param_2);
      iVar1 = -0x15;
      goto LAB_0c109eb4;
    }
    unaff_r9 = param_2;
    if ((uStack_30 & 7) != 2) {
      FUN_0c130d20(3,0x2cb26dc4,0x2ccbfb70,param_2);
      iVar1 = -6;
      goto LAB_0c109eb4;
    }
  }
  else {
    FUN_0c124180(0x2cb26ae4,0xb0,0);
LAB_0c109ede:
    FUN_0c124180(0x2cb26ae4,0xb8,unaff_r8);
  }
  iVar1 = func_0x0c4c85b0(unaff_r9);
  iVar2 = screen_init(iVar1 + 0x1c);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb26cb8,0x2ccbfb70);
    iVar1 = -0xc;
  }
  else {
    *(byte *)(iVar2 + 0x18) = (byte)uStack_30 & 0xf;
    *(undefined4 *)(iVar2 + 8) = uStack_2c;
    func_0x0c4c8db0(iVar2 + 0x19,unaff_r9,iVar1 + 1);
    iVar1 = FUN_0c10abe8(unaff_r8,auStack_34,iVar2);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb26de8,0x2ccbfb70,iVar1);
      aod_alarm_cb(iVar2);
    }
    else {
      iVar1 = bes_io_detach(unaff_r8,iVar2);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cb26ce4,0x2ccbfb70,iVar1);
        aod_alarm_cb(iVar2);
      }
      else {
        *(int *)(unaff_r5 + 0x14) = iVar2;
        *(int *)(unaff_r8 + 0x20) = *(int *)(unaff_r8 + 0x20) + 1;
      }
    }
  }
LAB_0c109eb4:
  FUN_0c126ba0(unaff_r10);
  return iVar1;
}


