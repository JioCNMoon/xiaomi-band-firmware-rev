// FUN_0c185910 @ 0xc185910  (thumb)

int FUN_0c185910(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 != 0) {
    piVar2 = (int *)(*(int *)(param_2 + 8) + iVar4 * 4);
    do {
      piVar2 = piVar2 + -1;
      if (*piVar2 != 0) {
        if (param_3 != 0) {
          uVar5 = iVar4 + 1;
          if (10000 < uVar5) {
            return -0x10;
          }
          uVar6 = param_1[1];
          if (uVar6 < uVar5) {
            iVar1 = async_complete_screen_state_change(uVar5,4);
            if (iVar1 == 0) {
              return -0x10;
            }
            iVar3 = param_1[2];
            if (iVar3 != 0) {
              iVar7 = uVar6 << 2;
              func_0x0c4c8db0(iVar1,iVar3,iVar7);
              FUN_0c1996f0(iVar3,iVar7);
              aod_alarm_cb(param_1[2]);
            }
            param_1[1] = uVar5;
            param_1[2] = iVar1;
          }
          iVar1 = FUN_0c184814(param_1,param_2);
          if (iVar1 == 0) {
            FUN_0c187b38(param_1[2],param_1[1],*(undefined4 *)(param_2 + 8),iVar4,param_3 + -1);
            return 0;
          }
          return iVar1;
        }
        break;
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (param_1[1] == 0) {
    iVar4 = async_complete_screen_state_change(1,4);
    if (iVar4 == 0) {
      return -0x10;
    }
    if (param_1[2] != 0) {
      FUN_0c1996f0(param_1[2],0);
      aod_alarm_cb(param_1[2]);
    }
    iVar1 = 4;
    param_1[1] = 1;
    param_1[2] = iVar4;
  }
  else {
    iVar4 = param_1[2];
    iVar1 = param_1[1] << 2;
  }
  func_0x0c4c8980(iVar4,0,iVar1);
  *(undefined4 *)param_1[2] = 0;
  *param_1 = 1;
  return 0;
}


