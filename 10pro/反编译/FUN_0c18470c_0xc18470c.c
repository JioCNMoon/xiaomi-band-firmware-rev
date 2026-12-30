// FUN_0c18470c @ 0xc18470c  (thumb)

undefined4 FUN_0c18470c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 < 0x2711) {
    uVar3 = *(uint *)(param_1 + 4);
    if (uVar3 < param_2) {
      iVar2 = async_complete_screen_state_change(param_2,4,param_3,10000,param_4);
      if (iVar2 == 0) goto LAB_0c18475e;
      iVar5 = *(int *)(param_1 + 8);
      if (iVar5 != 0) {
        iVar4 = uVar3 << 2;
        func_0x0c4c8db0(iVar2,iVar5,iVar4);
        FUN_0c1996f0(iVar5,iVar4);
        aod_alarm_cb(*(undefined4 *)(param_1 + 8));
      }
      *(uint *)(param_1 + 4) = param_2;
      *(int *)(param_1 + 8) = iVar2;
    }
    uVar1 = 0;
  }
  else {
LAB_0c18475e:
    uVar1 = 0xfffffff0;
  }
  return uVar1;
}


