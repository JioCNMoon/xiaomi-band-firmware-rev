// handle_start_sport_by_tv @ 0xc161294  (thumb)

undefined4 handle_start_sport_by_tv(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = *param_1;
  if ((param_3 == 0x4f) || (param_3 == 0x3c)) {
    uVar3 = 0x2c66264d;
LAB_0c1612ae:
    uVar3 = common_ecb(param_1,uVar3);
  }
  else {
    iVar1 = param_1[0x10];
    if (param_3 != 0x16) {
      for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0x140); iVar2 = iVar2 + 1) {
        if (*(int *)(*(int *)(iVar1 + 0x148) + iVar2 * 8 + 4) == param_3) {
          uVar3 = 0x2c662664;
          goto LAB_0c1612ae;
        }
      }
    }
    iVar1 = handle_sport_stop(uVar3,iVar1,param_4 == 0x7f,0,*(undefined4 *)(param_2 + 0x38),param_3,
                              1,1,0);
    if ((-1 < iVar1) &&
       (iVar2 = FUN_0c14e462(uVar3,param_2 + 0x34,0xc,param_2 + 0x3c,*(int *)(param_2 + 0x38) + 1),
       iVar2 == 0)) {
      iVar4 = *(int *)(param_2 + 0x34);
      iVar2 = *(int *)(param_2 + 0x38);
      *(int *)(param_2 + 0x38) = iVar2 + 1;
      iVar2 = iVar2 * 0xc;
      uVar3 = FUN_0c14ae6c(uVar3,param_4);
      *(undefined4 *)(iVar4 + iVar2 + 4) = uVar3;
      *(int *)(iVar4 + iVar2) = iVar1;
      return 0;
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


