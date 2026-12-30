// FUN_0c149770 @ 0xc149770  (thumb)

int FUN_0c149770(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
                int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uStack_34;
  uint auStack_2c [2];
  
  if (param_3 != (int *)0x0) {
    param_3 = (int *)*param_3;
  }
  if (param_4 == 0) {
    iVar1 = FUN_0c145ccc(0,auStack_2c);
    if (iVar1 < 0) {
      return iVar1;
    }
    uStack_34 = 0x800;
    uVar5 = 0;
    uVar4 = auStack_2c[0];
  }
  else {
    uStack_34 = *(undefined4 *)(param_4 + 0xc);
    uVar4 = (uint)*(byte *)(param_4 + 1);
    uVar5 = *(undefined4 *)(param_4 + 0x10);
  }
  if (param_6 == 0) {
    param_6 = FUN_0c142364();
  }
  iVar1 = screen_init(0x4e8);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    *(undefined4 *)(iVar1 + 0x40) = 0x8000;
    iVar2 = FUN_0c148c8c(iVar1,param_1,uVar4,uVar5,uStack_34,param_2,param_5,param_6,param_3);
    if (iVar2 < 0) {
      aod_alarm_cb(iVar1);
      return iVar2;
    }
    iVar2 = *(int *)(iVar1 + 0x2c);
    if ((param_4 == 0) || (iVar3 = FUN_0c1494c0(iVar2,param_4), -1 < iVar3)) {
      FUN_0c149170(iVar1);
      if (iVar2 == 0) {
        iVar2 = -1;
      }
    }
    else {
      FUN_0c148d90(iVar1);
      iVar2 = iVar3;
    }
  }
  return iVar2;
}


