// FUN_0c0f00b8 @ 0xc0f00b8  (thumb)

int FUN_0c0f00b8(int param_1,int param_2,int *param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  int unaff_r4;
  undefined4 in_cr2;
  undefined8 uVar6;
  int aiStack_54 [2];
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  if ((param_1 == 0) && (param_3 == (int *)0x0)) {
    uVar6 = FUN_0c124180(0x2cb254c8,0x4a);
    iVar4 = (int)((ulonglong)uVar6 >> 0x20);
    uVar3 = (undefined4)uVar6;
    coprocessor_store(0xc,in_cr2,unaff_r4 + -0x32c);
    uVar1 = (undefined1)unaff_r4;
    *(undefined1 *)((int)param_3 + unaff_r4) = uVar1;
    *(undefined1 *)(param_2 + param_4) = uVar1;
    auStack_38[unaff_r4] = uVar1;
    *(char *)(iVar4 + param_4) = (char)uVar6;
    if (param_3 == (int *)0x0) {
      iVar4 = -0x16;
    }
    else {
      iVar2 = FUN_0c0f00b8(uVar3,iVar4,aiStack_54);
      if (iVar2 < 0) {
        iVar4 = FUN_0c0f033c(uVar3,iVar4,param_3);
        return iVar4;
      }
      if (((code *)**(undefined4 **)(aiStack_54[0] + 0x10) == (code *)0x0) ||
         (iVar4 = (*(code *)**(undefined4 **)(aiStack_54[0] + 0x10))(), -1 < iVar4)) {
        iVar4 = 0;
        *param_3 = aiStack_54[0];
      }
      else {
        FUN_0c130d20(3,0x2cb25570,0x2ccbed18,uVar3);
        FUN_0c0fa7e4(aiStack_54[0]);
      }
    }
    return iVar4;
  }
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  iStack_34 = param_1;
  iVar2 = FUN_0c0fa06c(&iStack_34);
  iVar4 = iStack_30;
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb254f4,0x2ccbed04,param_1);
    iVar2 = -2;
  }
  else {
    uVar5 = *(ushort *)(iStack_30 + 0xe) & 0xf;
    if (uVar5 == 2) {
      iVar2 = *(int *)(iStack_30 + 0x10);
      if (((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) &&
         ((*(int *)(iVar2 + 0xc) != 0 || (param_2 << 0x1f < 0)))) {
        *param_3 = iStack_30;
        if (iStack_20 != 0) {
          aod_alarm_cb();
        }
        return 0;
      }
      FUN_0c130d20(3,0x2cb2553c,0x2ccbed04,param_1);
      iVar2 = -0xd;
    }
    else {
      if (uVar5 != 7) {
        FUN_0c130d20(3,0x2cb25514,0x2ccbed04,param_1);
      }
      iVar2 = -0xf;
    }
    FUN_0c0fa7e4(iVar4);
  }
  if (iStack_20 != 0) {
    aod_alarm_cb();
  }
  return iVar2;
}


