// FUN_0ca72978 @ 0xca72978  (thumb)

int FUN_0ca72978(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar3 = *(int *)(param_2 + 4);
  if (iVar3 != 0) {
    piVar2 = (int *)(*(int *)(param_2 + 8) + iVar3 * 4);
    do {
      piVar2 = piVar2 + -1;
      if (*piVar2 != 0) {
        if (param_3 != 0) {
          uVar4 = iVar3 + 1;
          if (10000 < uVar4) {
            return -0x10;
          }
          uVar5 = param_1[1];
          if (uVar5 < uVar4) {
            iVar1 = ps_record_2(uVar4,4);
            if (iVar1 == 0) {
              return -0x10;
            }
            if (param_1[2] != 0) {
              func_0x0cbbb388(iVar1,param_1[2],uVar5 << 2);
              FUN_0ca87d4c(param_1[2],param_1[1] << 2);
              FUN_0ca57f88(param_1[2]);
            }
            param_1[1] = uVar4;
            param_1[2] = iVar1;
          }
          iVar1 = FUN_0ca718a4(param_1,param_2);
          if (iVar1 == 0) {
            FUN_0ca74ad0(param_1[2],param_1[1],*(undefined4 *)(param_2 + 8),iVar3,param_3 + -1);
            return 0;
          }
          return iVar1;
        }
        break;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (param_1[1] == 0) {
    iVar3 = ps_record_2(1,4);
    if (iVar3 == 0) {
      return -0x10;
    }
    if (param_1[2] != 0) {
      FUN_0ca87d4c(param_1[2],0);
      FUN_0ca57f88(param_1[2]);
    }
    iVar1 = 4;
    param_1[1] = 1;
    param_1[2] = iVar3;
  }
  else {
    iVar3 = param_1[2];
    iVar1 = param_1[1] << 2;
  }
  func_0x0cbbb510(iVar3,0,iVar1);
  *(undefined4 *)param_1[2] = 0;
  *param_1 = 1;
  return 0;
}


