// FUN_0c149730 @ 0xc149730  (thumb)

int FUN_0c149730(byte param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  uint uVar5;
  uint uVar6;
  undefined4 unaff_r7;
  undefined4 uVar7;
  int in_lr;
  undefined4 uStack_3c;
  uint auStack_34 [2];
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_4;
  
  iVar2 = iRam200b24d4;
  uVar6 = (uint)param_1;
  if ((*(uint *)(iRam200b24d4 + 0x40) & 3) != 2) {
    FUN_0c142b38(iRam200b24d4);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  uVar5 = *(uint *)(iVar2 + 0x40) | 0x100;
  *(uint *)(iVar2 + 0x40) = uVar5;
  FUN_0c1492d4(iVar2,uVar6);
  FUN_0c0dffb8(uVar6);
  uStack_2c = 0xd4;
  if (param_3 != (int *)0x0) {
    param_3 = (int *)*param_3;
  }
  uStack_28 = uVar6;
  if (uVar5 == 0) {
    iVar2 = FUN_0c145ccc(0,auStack_34);
    if (iVar2 < 0) {
      return iVar2;
    }
    uStack_3c = 0x800;
    uVar7 = 0;
    uVar6 = auStack_34[0];
  }
  else {
    uStack_3c = *(undefined4 *)(uVar5 + 0xc);
    uVar6 = (uint)*(byte *)(uVar5 + 1);
    uVar7 = *(undefined4 *)(uVar5 + 0x10);
  }
  iStack_4 = in_lr;
  if (in_lr == 0) {
    iStack_4 = FUN_0c142364();
  }
  iVar2 = screen_init(0x4e8);
  if (iVar2 == 0) {
    iVar3 = -0xc;
  }
  else {
    *(undefined4 *)(iVar2 + 0x40) = 0x8000;
    iVar3 = FUN_0c148c8c(iVar2,0xb,uVar6,uVar7,uStack_3c,extraout_r1,unaff_r7,iStack_4,param_3);
    if (iVar3 < 0) {
      aod_alarm_cb(iVar2);
      return iVar3;
    }
    iVar3 = *(int *)(iVar2 + 0x2c);
    if ((uVar5 == 0) || (iVar4 = FUN_0c1494c0(iVar3,uVar5), -1 < iVar4)) {
      FUN_0c149170(iVar2);
      if (iVar3 == 0) {
        iVar3 = -1;
      }
    }
    else {
      FUN_0c148d90(iVar2);
      iVar3 = iVar4;
    }
  }
  return iVar3;
}


