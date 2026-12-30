// FUN_0c184764 @ 0xc184764  (thumb)

undefined4 FUN_0c184764(int param_1,uint param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_2 < 0x2711) {
    uVar4 = *(uint *)(param_1 + 4);
    if (param_2 < uVar4) {
      iVar2 = uVar4 - 1;
      if (iVar2 != 0) {
        param_3 = (int *)(*(int *)(param_1 + 8) + uVar4 * 4);
        do {
          param_3 = param_3 + -1;
          if (*param_3 != 0) {
            uVar3 = iVar2 + 1;
            goto LAB_0c184796;
          }
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      uVar3 = 1;
LAB_0c184796:
      if (uVar3 < param_2) {
        uVar3 = param_2;
      }
      iVar2 = async_complete_screen_state_change(uVar3,4,param_3,iVar2,param_4);
      if (iVar2 == 0) goto LAB_0c18480c;
      iVar5 = *(int *)(param_1 + 8);
      if (iVar5 != 0) {
        func_0x0c4c8db0(iVar2,iVar5,uVar3 << 2);
        FUN_0c1996f0(iVar5,uVar4 << 2);
        aod_alarm_cb(*(undefined4 *)(param_1 + 8));
      }
      *(uint *)(param_1 + 4) = uVar3;
      *(int *)(param_1 + 8) = iVar2;
    }
    else if (uVar4 < param_2) {
      iVar2 = async_complete_screen_state_change(param_2,4,param_3,10000,param_4);
      if (iVar2 == 0) goto LAB_0c18480c;
      iVar5 = *(int *)(param_1 + 8);
      if (iVar5 != 0) {
        func_0x0c4c8db0(iVar2,iVar5,uVar4 << 2);
        FUN_0c1996f0(iVar5,uVar4 << 2);
        aod_alarm_cb(*(undefined4 *)(param_1 + 8));
      }
      *(uint *)(param_1 + 4) = param_2;
      *(int *)(param_1 + 8) = iVar2;
    }
    uVar1 = 0;
  }
  else {
LAB_0c18480c:
    uVar1 = 0xfffffff0;
  }
  return uVar1;
}


